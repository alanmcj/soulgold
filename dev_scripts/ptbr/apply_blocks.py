"""Aplica um mapa {rotulo: texto} em um scripts.inc.

Cada rotulo (com ':' ou '::') tem seu bloco de .string substituido por uma linha
.string por linha visual, terminando em \\n, \\l, \\p ou $. Retorna avisos de largura.
"""
import re, sys

def split_lines(t):
    out, cur, i = [], '', 0
    while i < len(t):
        if t[i] == '\\' and i + 1 < len(t) and t[i+1] in 'nlp':
            cur += t[i:i+2]; out.append(cur); cur = ''; i += 2
        elif t[i] == '$':
            cur += '$'; out.append(cur); cur = ''; i += 1
        else:
            cur += t[i]; i += 1
    if cur:
        out.append(cur)
    return out

def visible(piece):
    return re.sub(r'\\[nlp]|\$', '', piece)

def apply(path, mapping, width=36, desc_width=30):
    mapping = {k.rstrip(':'): v for k, v in mapping.items()}
    lines = open(path, encoding='utf-8').read().split('\n')
    out, i, done, warns = [], 0, set(), []
    while i < len(lines):
        s = lines[i]
        m = re.match(r'^(\w+)::?\s*$', s)
        if m and m.group(1) in mapping and i + 1 < len(lines) and re.match(r'^\s*\.string', lines[i+1]):
            name = m.group(1)
            ind = re.match(r'^(\s*)', lines[i+1]).group(1)
            out.append(s)
            j = i + 1
            while j < len(lines) and re.match(r'^\s*\.string', lines[j]):
                j += 1
            pieces = [x.lstrip(' ') for x in split_lines(mapping[name])]
            for p in pieces:
                limit = desc_width if name.endswith('Desc') else width
                if len(visible(p)) > limit:
                    warns.append((name, len(visible(p)), p))
                out.append('%s.string "%s"' % (ind, p))
            done.add(name)
            i = j
            continue
        out.append(s)
        i += 1
    missing = sorted(set(mapping) - done)
    return '\n'.join(out), done, missing, warns

if __name__ == '__main__':
    path, mod, attr = sys.argv[1], sys.argv[2], sys.argv[3]
    mapping = getattr(__import__(mod), attr)
    text, done, missing, warns = apply(path, mapping)
    print('aplicados', len(done), 'ausentes', len(missing), 'avisos', len(warns))
    for w in warns[:40]: print('  WIDTH', w)
    for x in missing[:20]: print('  MISSING', x)
    if '--write' in sys.argv:
        open(path, 'w', encoding='utf-8').write(text)
        print('gravado')
