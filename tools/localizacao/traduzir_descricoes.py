#!/usr/bin/env python3
"""Traduz as descrições de golpes/aptidões/itens que usam COMPOUND_STRING(...).

Uso:
    python3 tools/localizacao/traduzir_descricoes.py <arquivo.h> <lote.json>

O JSON mapeia o texto original (com \\n) para o texto em português (com \\n).
O script localiza o bloco ``.description = COMPOUND_STRING(...)`` cujo texto
concatenado é igual à chave e reescreve o bloco com as linhas em português,
mantendo a mesma indentação e o mesmo estilo de aspas.
"""
import json
import re
import sys

BLOCK = re.compile(r'COMPOUND_STRING\(\s*((?:"(?:[^"\\]|\\.)*"\s*)+)\)')
LINES = re.compile(r'"((?:[^"\\]|\\.)*)"')
MAX_LINE = 34


def render(pt, indent):
    """Monta o texto C com uma linha de código por linha visual."""
    parts = pt.split('\\n')
    out = []
    for i, part in enumerate(parts):
        last = i == len(parts) - 1
        suffix = '' if last else '\\n'
        out.append(f'{indent}"{part}{suffix}"')
    # junta tudo em um único statement
    body = ('\n').join(out)
    return 'COMPOUND_STRING(\n' + body + ')'


def main():
    path, lot = sys.argv[1], sys.argv[2]
    with open(lot, encoding='utf-8') as fh:
        mapping = json.load(fh)
    src = open(path, encoding='utf-8').read()

    applied, missing, too_long = 0, set(mapping), []
    out = []
    pos = 0
    for m in BLOCK.finditer(src):
        joined = ''.join(LINES.findall(m.group(1)))
        if joined not in mapping:
            continue
        pt = mapping[joined]
        line_start = src.rfind('\n', 0, m.start()) + 1
        indent = src[line_start:m.start()]
        indent = indent if indent.strip() == '' else '            '
        indent = ' ' * len(indent)
        for part in pt.split('\\n'):
            if len(part) > MAX_LINE:
                too_long.append((joined, part))
        out.append(src[pos:m.start()])
        out.append(render(pt, indent))
        pos = m.end()
        applied += 1
        missing.discard(joined)
    out.append(src[pos:])
    new = ''.join(out)

    with open(path, 'w', encoding='utf-8') as fh:
        fh.write(new)
    print(f'{path}: {applied} descrição(ões) traduzida(s)')
    for text in sorted(missing)[:20]:
        print(f'  AVISO não encontrado: {text!r}')
    for text, part in too_long:
        print(f'  AVISO linha longa ({len(part)}): {part!r}  [{text!r}]')
    return 0


if __name__ == '__main__':
    sys.exit(main())
