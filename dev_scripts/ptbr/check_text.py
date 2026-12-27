#!/usr/bin/env python3
"""Checagem de qualidade dos .inc traduzidos em PT-BR.

Uso:
    dev_scripts/ptbr/check_text.py                        # todo data/text
    dev_scripts/ptbr/check_text.py data/text/tv.inc ...    # arquivos específicos
    dev_scripts/ptbr/check_text.py --target-px 216 --top 15
    dev_scripts/ptbr/check_text.py --baseline /tmp/en      # compara com o original EN

O baseline pode vir de um diretório (--baseline DIR) ou direto do Git
(--baseline-ref REF), o que evita snapshot desatualizado — os rótulos do
VS Seeker, por exemplo, mudaram de conjunto depois da cópia em /tmp.

Verifica, por arquivo:
  * nenhuma linha de .string acima da caixa (224 px = 28 tiles); acima do alvo
    (216 px) é aviso, não erro;
  * todo caractere existe no charmap.txt (senão o ROM desenha lixo);
  * labels sem duplicata;
  * opcionalmente, contra um baseline em inglês: mesma lista de labels, mesma
    quantidade de .string por bloco e o mesmo multiset de códigos de controle
    (\\n, \\l, \\p, $ e tags {…}).

Exemplos:
    dev_scripts/ptbr/check_text.py --quiet --top 15
    dev_scripts/ptbr/check_text.py --baseline-ref 8a77cc11 data/text/trainers.inc
"""

import argparse
import glob
import re
import sys
from collections import Counter
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import widths as W

CODE_RE = re.compile(r'"((?:[^"\\]|\\.)*)"')
LABEL_RE = re.compile(r"^(\w+)::?(?!:)")
CTRL_RE = re.compile(r"\\[a-zA-Z_0-9]+|\$|\{[^{}]*\}")


def parse(path):
    """(label -> lista de .string, lista de labels na ordem em que aparecem)."""
    return parse_text(Path(path).read_text(encoding="utf-8", errors="ignore"))


def parse_text(text):
    blocks, order, cur = {}, [], None
    for line in text.split("\n"):
        m = LABEL_RE.match(line)
        if m:
            cur = m.group(1)
            order.append(cur)
            blocks.setdefault(cur, [])
            continue
        if cur is not None:
            blocks[cur].extend(CODE_RE.findall(line))
    return blocks, order


def codes(block):
    return [c for s in block for c in CTRL_RE.findall(s)]


def check(path, args):
    errors, warnings = [], []
    blocks, order = parse(path)

    dup = [l for l, n in Counter(order).items() if n > 1]
    if dup:
        errors.append(f"labels duplicados: {dup[:6]}")

    widest = []
    for label, block in blocks.items():
        for i, s in enumerate(block, 1):
            px, measured = W.line_px(s)
            widest.append((px, label, i, measured))
            if px > args.max_px:
                errors.append(f"{label} linha {i}: {px}px > {args.max_px}px — {measured!r}")
            elif px > args.target_px:
                warnings.append(f"{label} linha {i}: {px}px (alvo {args.target_px})")
            bad = W.unknown_chars(s)
            if bad:
                errors.append(f"{label} linha {i}: fora do charmap {sorted(bad)}")

    baseline_text = None
    if args.baseline:
        base = Path(args.baseline) / Path(path).name
        if base.exists():
            baseline_text = base.read_text(encoding="utf-8", errors="ignore")
    elif args.baseline_ref:
        import subprocess
        r = subprocess.run(["git", "show", f"{args.baseline_ref}:{path}"], capture_output=True, text=True)
        if r.returncode == 0:
            baseline_text = r.stdout
        else:
            errors.append(f"baseline indisponível: git show {args.baseline_ref}:{path} falhou "
                          "(clone raso? rode git fetch --unshallow ou use --baseline DIR)")
    if baseline_text is not None:
        if True:
            ob, obase_order = parse_text(baseline_text)
            if obase_order != order:
                only_new = [k for k in blocks if k not in ob][:5]
                only_old = [k for k in ob if k not in blocks][:5]
                errors.append(f"labels divergem do baseline (novos={only_new} faltando={only_old})")
            for label, block in blocks.items():
                if label not in ob:
                    continue
                if len(block) != len(ob[label]):
                    warnings.append(f"{label}: {len(block)} .string vs baseline {len(ob[label])}")
                if Counter(codes(block)) != Counter(codes(ob[label])):
                    warnings.append(f"{label}: códigos {Counter(codes(block))} != baseline {Counter(codes(ob[label]))}")
    else:
        if args.baseline:
            warnings.append(f"baseline ausente ({Path(args.baseline) / Path(path).name}); estrutura não conferida")

    return blocks, errors, warnings, sorted(widest, reverse=True)


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("files", nargs="*", default=None)
    ap.add_argument("--max-px", type=int, default=W.WINDOW_PX, help="teto absoluto da caixa (padrão %(default)s)")
    ap.add_argument("--target-px", type=int, default=W.TARGET_PX, help="alvo com folga (padrão %(default)s)")
    ap.add_argument("--baseline", help="diretório com os .inc originais (inglês) para comparar")
    ap.add_argument("--baseline-ref", metavar="REF", help="ref do Git com o original (ex.: 8a77cc11)")
    ap.add_argument("--top", type=int, default=0, help="mostra as N linhas mais largas do conjunto")
    ap.add_argument("--quiet", action="store_true", help="resume: só imprime arquivos com erro")
    ap.add_argument("--show-warnings", action="store_true", help="lista avisos linha a linha")
    args = ap.parse_args()

    files = args.files or sorted(glob.glob("data/text/*.inc"))

    if args.baseline_ref:
        import subprocess
        ok = subprocess.run(["git", "cat-file", "-e", args.baseline_ref + "^{commit}"],
                            capture_output=True).returncode == 0
        if not ok:
            print(f"erro: ref {args.baseline_ref!r} não existe neste clone (superficial?). "
                  f"Use --baseline DIR com .inc extraídos de outra forma.", file=sys.stderr)
            return 2
    if not files:
        print("nenhum arquivo para checar", file=sys.stderr)
        return 2

    all_lines, n_err = [], 0
    for path in files:
        blocks, errors, warnings, widest = check(path, args)
        all_lines.extend(widest)
        n_strings = sum(len(b) for b in blocks.values())
        status = "OK" if not errors else f"{len(errors)} ERRO(S)"
        if not (args.quiet and not errors):
            print(f"{Path(path).name:28} blocos={len(blocks):5} .string={n_strings:6} {status}"
                  + (f"  avisos={len(warnings)}" if warnings else ""))
        for e in errors:
            print(f"   !! {e}")
        if args.show_warnings:
            for w in warnings:
                print(f"   ~  {w}")
        n_err += len(errors)

    if args.top:
        print(f"\ntop {args.top} linhas mais largas:")
        for px, label, i, measured in sorted(all_lines, reverse=True)[: args.top]:
            print(f"   {px:4}px {label}#{i}: {measured[:70]!r}")

    print(f"\n{len(files)} arquivo(s), {n_err} erro(s)")
    return 1 if n_err else 0


if __name__ == "__main__":
    sys.exit(main())
