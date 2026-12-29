#!/usr/bin/env python3
"""release_assets.py — poda os assets da release rolável `pt-br-latest`.

Cada rodada do workflow publica arquivos com o SHA no nome
(`pt-br-build-<sha>.bps`, `pt-br-retail-<sha>.bps`, `pt-br-<sha>.gba`) e uma
cópia com nome estável (`*-latest.*`), que é o link divulgado. Sem poda a
release acumulou 43 assets, vários deles patches vazios de 29 bytes — daí a
confusão de não saber qual baixar.

Regra: por família, manter os N mais recentes (por `createdAt`) e apagar o
resto. Os `*-latest.*` e o `checksums.txt` nunca são tocados.

    python3 dev_scripts/ptbr/release_assets.py                 # poda a release
    python3 dev_scripts/ptbr/release_assets.py --dry-run       # só lista
    python3 dev_scripts/ptbr/release_assets.py --from-tsv tsv  # testa a lógica

O TSV é o formato de `gh release view <tag> --json assets -q
'.assets[] | [.name, .createdAt] | @tsv'`. Requer `gh` autenticado (GH_TOKEN).
"""

import argparse
import subprocess
import sys

FAMILIAS = ("pt-br-build-", "pt-br-retail-", "pt-br-")
INTOCAVEIS = ("checksums.txt",)


def familia_de(nome):
    """Família do asset, ou None se não entrar na poda."""
    if nome in INTOCAVEIS or "-latest." in nome:
        return None
    for fam in FAMILIAS:
        if nome.startswith(fam):
            return fam
    return None


def selecionar(linhas, manter):
    """Devolve (a_apagar, resumo) a partir de [(nome, createdAt)]."""
    por_familia = {}
    for nome, criado in linhas:
        fam = familia_de(nome)
        if fam is None:
            continue
        por_familia.setdefault(fam, []).append((criado, nome))

    apagar, resumo = [], {}
    for fam, itens in sorted(por_familia.items()):
        # createdAt no formato ISO-8601: ordena lexicograficamente; empate
        # desempata pelo nome, para o resultado ser determinístico.
        itens.sort(reverse=True)
        resumo[fam] = [n for _, n in itens[:manter]]
        apagar += [n for _, n in itens[manter:]]
    return apagar, resumo


def listar_assets(tag):
    saida = subprocess.run(
        ["gh", "release", "view", tag, "--json", "assets",
         "-q", '.assets[] | [.name, .createdAt] | @tsv'],
        capture_output=True, text=True, check=True,
    ).stdout
    linhas = []
    for linha in saida.splitlines():
        nome, _, criado = linha.partition("\t")
        if nome:
            linhas.append((nome, criado))
    return linhas


def apagar_asset(tag, nome):
    return subprocess.run(
        ["gh", "release", "delete-asset", tag, nome, "--yes"],
        capture_output=True, text=True,
    )


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__,
                                formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--tag", default="pt-br-latest")
    p.add_argument("--keep", type=int, default=3,
                   help="quantos assets recentes manter por família (padrão: 3)")
    p.add_argument("--dry-run", action="store_true", help="não apaga nada")
    p.add_argument("--from-tsv", metavar="ARQUIVO",
                   help="lê 'nome<TAB>createdAt' do arquivo em vez de chamar o gh")
    args = p.parse_args(argv)

    if args.from_tsv:
        linhas = []
        with open(args.from_tsv, encoding="utf-8") as f:
            for linha in f:
                nome, _, criado = linha.rstrip("\n").partition("\t")
                if nome:
                    linhas.append((nome, criado))
    else:
        linhas = listar_assets(args.tag)

    apagar, resumo = selecionar(linhas, args.keep)
    for fam, mantidos in resumo.items():
        print(f"{fam}: mantendo {len(mantidos)} -> {', '.join(mantidos) or '-'}")

    if not apagar:
        print(f"nada para apagar ({len(linhas)} assets na release {args.tag})")
        return 0

    falhas = 0
    for nome in sorted(apagar):
        if args.dry_run or args.from_tsv:
            print(f"[dry-run] apagaria {nome}")
            continue
        r = apagar_asset(args.tag, nome)
        if r.returncode == 0:
            print(f"apagado {nome}")
        else:
            falhas += 1
            print(f"falha ao apagar {nome}: {(r.stderr or r.stdout).strip()}",
                  file=sys.stderr)
    print(f"{len(apagar)} asset(s) antigo(s) removido(s), {falhas} falha(s)")
    return 0 if falhas == 0 else 1


if __name__ == "__main__":
    sys.exit(main())
