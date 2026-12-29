#!/usr/bin/env python3
"""Substitui spans _("...") / COMPOUND_STRING("...") (inclusive multilinha).

Uso:
    from repl_spans import replace
    applied, problems, missing = replace('src/battle_message.c', {en: pt})

Diferente de l10n.apply_map, entende literais C concatenados em varias linhas
(unescapa o corpo completo e regrava como literal unico).
"""
import re
import sys

sys.path.insert(0, 'tools/localizacao')
import l10n

SPAN_START = re.compile(r'(_\(|COMPOUND_STRING\()')


def spans(text):
    out = []
    for m in SPAN_START.finditer(text):
        i = m.end()
        parts = []
        ok = True
        end = i
        while True:
            if i >= len(text) or text[i] != '"':
                ok = False
                break
            i += 1
            buf = []
            while i < len(text) and text[i] != '"':
                c = text[i]
                if c == '\\' and i + 1 < len(text):
                    buf.append(c)
                    buf.append(text[i + 1])
                    i += 2
                else:
                    buf.append(c)
                    i += 1
            if i >= len(text):
                ok = False
                break
            i += 1
            parts.append(''.join(buf))
            end = i
            j = i
            while j < len(text) and text[j] in ' \t\n':
                j += 1
            if j < len(text) and text[j] == '"':
                i = j
                continue
            break
        if not ok:
            continue
        close = text.find(')', end)
        if close == -1:
            continue
        out.append((m.start(), close + 1, ''.join(parts), m.group(1)))
    return out


def replace(path, mapping, dry=False):
    text = open(path, encoding='utf-8').read()
    applied = 0
    problems = []
    used = set()
    pieces = []
    last = 0
    for start, end, body, prefix in spans(text):
        if body in mapping:
            pt = mapping[body]
            used.add(body)
            if l10n.placeholders(body) != l10n.placeholders(pt):
                problems.append('placeholders: %r' % body)
                continue
            if not l10n.controls_ok(body, pt):
                problems.append('controles: %r' % body)
                continue
            pieces.append(text[last:start])
            pieces.append('%s"%s")' % (prefix, pt))
            last = end
            applied += 1
    pieces.append(text[last:])
    if not dry:
        open(path, 'w', encoding='utf-8').write(''.join(pieces))
    missing = [k for k in mapping if k not in used]
    return applied, problems, missing
