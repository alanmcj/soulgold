#!/usr/bin/env python3
"""bps.py — inspecionar, aplicar, verificar e criar patches BPS (formato do byuu).

    bps.py info   patch.bps
    bps.py check  patch.bps                      # CRC do próprio patch + cabeçalho
    bps.py check  patch.bps --base ROM --out ROM # aplica e confere o CRC32 do alvo
    bps.py apply  patch.bps baseROM [outROM]
    bps.py create baseROM alvoROM patch.bps
    bps.py selftest                              # validação interna do formato

Ações (bps_spec.md do Flips): 0 = SourceRead (copia da fonte no offset atual,
sem operando), 1 = TargetRead (dados literais), 2 = SourceCopy (offset com
sinal), 3 = TargetCopy (offset com sinal, relativo ao próprio resultado).

Ordem do rodapé: checksum da source, do target e do próprio patch — este
último é o CRC de todos os bytes anteriores a ele, isto é, inclui os outros
dois checksums.

Sem dependências externas. `tools/flips` (`make -C tools/flips`, clona Flips do
GitHub) é a referência cruzada: patch criado por um é lido pelo outro.

O inteiro variável do BPS acumula 7 bits por byte vezes potência de 128 e, a
cada continuação, soma a próxima potência ao acumulador — daí o `- 1` na
escrita. Números de offset são com sinal (zigzag: -n → 2n-1, +n → 2n).
"""

import argparse
import os
import random
import struct
import sys
import zlib
from pathlib import Path

TRAILER = 12


# ------------------------------------------------------------------ varints
def read_natural(buf, pos):
    data = 0
    shift = 1
    while True:
        byte = buf[pos]
        pos += 1
        data += (byte & 0x7F) * shift
        if byte & 0x80:
            return data, pos
        shift <<= 7
        data += shift


def write_natural(value):
    if value < 0:
        raise ValueError("use write_signed para negativos")
    out = bytearray()
    while value >= 128:
        out.append(value & 0x7F)
        value = (value >> 7) - 1
    out.append(value | 0x80)
    return bytes(out)


def write_signed(value):
    """sign-magnitude: bit 0 = negativo, resto = abs(value)."""
    return write_natural((abs(value) << 1) | (1 if value < 0 else 0))


def read_signed(buf, pos):
    raw, pos = read_natural(buf, pos)
    value = raw >> 1
    return (-value if raw & 1 else value), pos


def crc(data):
    return zlib.crc32(data) & 0xFFFFFFFF


# ------------------------------------------------------------------ comando
class Writer:
    """Emite comandos com a mesma semântica de ponteiros do Flips.

    SourceRead (ação 0) lê a fonte na posição *do resultado* e não mexe no
    cursor da fonte; SourceCopy (ação 2) usa delta sobre esse cursor. Por isso
    o cursor só avança em SourceCopy.
    """

    def __init__(self):
        self.body = bytearray()
        self.source_cursor = 0
        self.target_offset = 0

    def data(self, raw):
        """TargetRead: bytes literais dentro do patch."""
        self.body += write_natural(((len(raw) - 1) << 2) | 1)
        self.body += raw
        self.target_offset += len(raw)

    def from_source(self, offset, length):
        if offset == self.target_offset:
            self.body += write_natural(((length - 1) << 2) | 0)
            self.target_offset += length
            return
        self.body += write_natural(((length - 1) << 2) | 2)
        self.body += write_signed(offset - self.source_cursor)
        self.source_cursor = offset + length
        self.target_offset += length


def parse_header(patch):
    if patch[:4] != b"BPS1":
        raise ValueError(f"não é BPS (magic {patch[:4]!r})")
    pos = 4
    source_size, pos = read_natural(patch, pos)
    target_size, pos = read_natural(patch, pos)
    metadata_size, pos = read_natural(patch, pos)
    crc_source, crc_target, crc_patch = struct.unpack("<III", patch[-TRAILER:])
    return dict(source_size=source_size, target_size=target_size,
                metadata_size=metadata_size, crc_patch=crc_patch,
                crc_target=crc_target, crc_source=crc_source,
                body_start=pos, body_end=len(patch) - TRAILER)


# ------------------------------------------------------------------ comandos
def cmd_info(args):
    h = parse_header(Path(args.patch).read_bytes())
    print(f"patch              {os.path.getsize(args.patch):,} bytes  CRC32 {h['crc_patch']:08X}")
    print(f"source (base)      {h['source_size']:,} bytes  CRC32 {h['crc_source']:08X}")
    print(f"target (resultado) {h['target_size']:,} bytes  CRC32 {h['crc_target']:08X}")
    print(f"metadata           {h['metadata_size']} bytes")
    return 0


def apply_patch(patch, source):
    h = parse_header(patch)
    if h["crc_source"] != crc(source):
        raise ValueError(f"base errada: CRC32 {crc(source):08X}, patch espera "
                         f"{h['crc_source']:08X} (tamanho {len(source):,} vs "
                         f"{h['source_size']:,})")
    out = bytearray()
    source_cursor = 0
    target_cursor = 0
    pos, end = h["body_start"], h["body_end"]
    while pos < end:
        command, pos = read_natural(patch, pos)
        action = command & 3
        length = (command >> 2) + 1
        if len(out) + length > h["target_size"]:
            raise ValueError("patch escreveria além do tamanho do alvo")
        if action == 0:            # SourceRead: fonte na posição do resultado
            at = len(out)
            out += source[at:at + length]
        elif action == 1:          # TargetRead
            out += patch[pos:pos + length]
            pos += length
        elif action == 2:          # SourceCopy
            delta, pos = read_signed(patch, pos)
            source_cursor += delta
            if source_cursor < 0 or source_cursor + length > len(source):
                raise ValueError("SourceCopy fora da fonte")
            out += source[source_cursor:source_cursor + length]
            source_cursor += length
        else:                      # TargetCopy
            delta, pos = read_signed(patch, pos)
            target_cursor += delta
            if target_cursor < 0 or target_cursor >= len(out) \
                    or target_cursor + length > h["target_size"]:
                raise ValueError("TargetCopy fora do trecho já escrito")
            for k in range(length):
                out.append(out[target_cursor + k])
            target_cursor += length
    if pos != end:
        raise ValueError("sobraram bytes do patch após o último comando")
    if len(out) != h["target_size"]:
        raise ValueError(f"alvo gerado com {len(out):,} bytes, esperado {h['target_size']:,}")
    if crc(out) != h["crc_target"]:
        raise ValueError(f"CRC32 do alvo gerado {crc(out):08X} != esperado {h['crc_target']:08X}")
    return bytes(out)


def cmd_apply(args):
    try:
        result = apply_patch(Path(args.patch).read_bytes(), Path(args.base).read_bytes())
    except ValueError as exc:
        print(f"erro: {exc}", file=sys.stderr)
        return 1
    if args.out:
        Path(args.out).write_bytes(result)
    print(f"OK: {len(result):,} bytes, CRC32 {crc(result):08X}"
          + (f" -> {args.out}" if args.out else ""))
    return 0


def cmd_check(args):
    patch = Path(args.patch).read_bytes()
    h = parse_header(patch)
    actual = crc(patch[:-4])
    if actual != h["crc_patch"]:
        print(f"erro: CRC32 do patch {actual:08X} != gravado {h['crc_patch']:08X}",
              file=sys.stderr)
        return 1
    print(f"patch íntegro: CRC32 {actual:08X}, "
          f"source {h['source_size']:,}/{h['crc_source']:08X}, "
          f"target {h['target_size']:,}/{h['crc_target']:08X}")
    if args.base:
        return cmd_apply(argparse.Namespace(patch=args.patch, base=args.base, out=args.out))
    print("  (passe --base <rom> para aplicar e conferir o alvo)")
    return 0


def cmd_create(args):
    source = Path(args.base).read_bytes()
    target = Path(args.alvo).read_bytes()
    n = min(len(source), len(target))

    index = {}
    for i in range(len(source) - 3):
        index.setdefault(source[i:i + 4], i)

    same_at = bytearray(1 if source[i] == target[i] else 0 for i in range(n))
    w = Writer()
    literal = bytearray()
    i = 0

    def flush():
        start = 0
        while start < len(literal):
            chunk = bytes(literal[start:start + 0x4000])
            w.data(chunk)
            start += 0x4000
        del literal[:]

    while i < len(target):
        # 1) cópia do mesmo offset da fonte (caso dominante em patches de texto)
        if i < n and same_at[i]:
            length = 0
            while i + length < n and same_at[i + length] and length < 0x4000:
                length += 1
            if length >= 4:
                flush()
                w.from_source(i, length)
                i += length
                continue
        # 2) qualquer coincidência na fonte
        best = (0, 0)
        if i + 4 <= len(target):
            cand = index.get(target[i:i + 4])
            while cand is not None:
                length = 0
                while cand + length < len(source) and i + length < len(target) \
                        and target[i + length] == source[cand + length] and length < 0x4000:
                    length += 1
                if length > best[0]:
                    best = (length, cand)
                    if length >= 32:
                        break
                cand = index.get(target[i:i + 4], None)
                break  # índice guarda a 1a ocorrência; suficiente p/ este caso
        if best[0] >= 16:
            flush()
            w.from_source(best[1], best[0])
            i += best[0]
            continue
        literal.append(target[i])
        i += 1
    flush()

    patch = (b"BPS1" + write_natural(len(source)) + write_natural(len(target))
             + write_natural(0) + bytes(w.body))
    patch += struct.pack("<II", crc(source), crc(target))
    patch += struct.pack("<I", crc(patch))
    Path(args.saida).write_bytes(patch)
    print(f"{args.saida}: {len(patch):,} bytes "
          f"(source {len(source):,} CRC {crc(source):08X}, "
          f"target {len(target):,} CRC {crc(target):08X})")
    return 0


def cmd_selftest(args):
    rng = random.Random(20261226)
    for _ in range(20000):
        v = rng.choice([rng.randrange(0, 128), rng.randrange(0, 1 << 20),
                        rng.randrange(0, 1 << 40), rng.randrange(0, 1 << 60)])
        enc = write_natural(v)
        got, pos = read_natural(enc, 0)
        assert got == v and pos == len(enc), (v, got, enc.hex())
    for _ in range(20000):
        v = rng.randrange(-(1 << 40), 1 << 40)
        enc = write_signed(v)
        got, _ = read_signed(enc, 0)
        assert got == v, (v, got)
    print("varints: 40000 round-trips OK")

    src = bytes(rng.randrange(256) for _ in range(60000))
    tgt = bytearray(src)
    for _ in range(120):
        p = rng.randrange(len(tgt) - 30)
        tgt[p:p + 30] = bytes(rng.randrange(256) for _ in range(30))
    tgt[5000:5000] = b"PT-BR " * 700
    tgt += bytes(rng.randrange(256) for _ in range(1234))
    tgt = bytes(tgt)
    w = Writer()
    Path("/tmp/_bps_src").write_bytes(src)
    Path("/tmp/_bps_tgt").write_bytes(tgt)
    args2 = argparse.Namespace(base="/tmp/_bps_src", alvo="/tmp/_bps_tgt",
                               saida="/tmp/_bps.p")
    cmd_create(args2)
    result = apply_patch(Path("/tmp/_bps.p").read_bytes(), src)
    assert result == tgt, "round-trip do meu create/apply falhou"
    print("create→apply: OK")
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    for name, fn, fields in [
        ("info", cmd_info, ["patch"]),
        ("apply", cmd_apply, ["patch", "base", "out?"]),
        ("check", cmd_check, ["patch"]),
        ("create", cmd_create, ["base", "alvo", "saida"]),
        ("selftest", cmd_selftest, []),
    ]:
        p = sub.add_parser(name)
        for f in fields:
            optional = f.endswith("?")
            p.add_argument(f.rstrip("?"), nargs="?" if optional else None)
        if name == "check":
            p.add_argument("--base")
            p.add_argument("--out")
        p.set_defaults(fn=fn)
    args = ap.parse_args()
    return args.fn(args)


if __name__ == "__main__":
    sys.exit(main())
