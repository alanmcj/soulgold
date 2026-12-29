#!/usr/bin/env python3
"""Reescreve blocos de mensagem de um scripts.inc a partir do rotulo.

Uso:
    from repl_blocks import replace_blocks
    replace_blocks('data/maps/LakeOfRage/scripts.inc', {
        'LakeOfRage_Text_LanceIntro1': [
            'Você veio aqui por causa dos',
            'boatos?\\p',
            'Você é {PLAYER}? Sou o Lance,',
            'um treinador como você.$',
        ],
    })

Cada item da lista é uma linha visual. O terminador \\n é acrescentado quando a
linha não termina em \\p, \\l ou $. Avisa (mas aplica) linhas com mais de 38
caracteres visíveis, que é o limite seguro da caixa de diálogo.
"""
import re

MARKERS = ('\\p', '\\l', '$')
WIDTH = 38


def _render(lines, indent):
    out = []
    for line in lines:
        if line.endswith(MARKERS):
            body = line
        else:
            body = line + '\\n'
        out.append('%s.string "%s"' % (indent, body))
    return out


def replace_blocks(path, mapping, apply=True, width=WIDTH):
    src = open(path, encoding='utf-8').read()
    lines = src.split('\n')
    warnings = []
    missing = []
    out = []
    i = 0
    while i < len(lines):
        line = lines[i]
        out.append(line)
        label = line.strip()
        if label.endswith(':') and label[:-1] in mapping:
            name = label[:-1]
            pts = mapping[name]
            indent_m = re.match(r'^(\s*)\.string', lines[i + 1] if i + 1 < len(lines) else '')
            indent = indent_m.group(1) if indent_m else '\t'
            i += 1
            while i < len(lines) and re.match(r'^\s*\.string\s', lines[i]):
                i += 1
            out.extend(_render(pts, indent))
            for pl in pts:
                vis = re.sub(r'\\[nlp]|\$', '', pl)
                if len(vis) > width:
                    warnings.append((name, len(vis), pl))
            continue
        i += 1
    for name in mapping:
        if name + ':' not in src:
            missing.append(name)
    if apply:
        open(path, 'w', encoding='utf-8').write('\n'.join(out))
    return warnings, missing
