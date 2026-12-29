#!/usr/bin/env python3
"""Teste de integridade da localização PT-BR do projeto soulgold.

Testa TODOS os arquivos data/maps/*/scripts.inc que possuem blocos .string,
comparando a versão localizada (working tree) contra a versão original em
inglês recuperada do git history (pai do primeiro commit de tradução do arquivo).

Checagens por arquivo:
  1. ESTRUTURAL  - blocos .string: contagem de linhas, controles (\n \l \p $),
                   placeholders {X}, caracteres proibidos (º ª), linha <= 38 vis.
  2. CODO-INTACT - o diff contra o original em inglês, excluindo linhas .string,
                   deve ser vazio (nenhuma linha de código alterada).
  3. SWEEP       - busca por palavras-função inglesas em linhas PT (suspeitas,
                   para revisão manual; não falha o teste).

Uso: python3 test_localizacao.py [--maps-dir data/maps] [--verbose]
"""
import sys, os, re, subprocess, glob

BAD = set('ºª')
CTRL = ('\\n', '\\l', '\\p', '$')
EN_WORDS = re.compile(
    r'\b(the|and|you|your|was|were|will|have|has|had|that|this|they|them|with|'
    r'from|not|but|when|what|which|who|how|here|there|does|did|could|should|'
    r'would|must|only|just|such|each|both|same|other|any|all|can|are|been|'
    r'being|about|after|before|into|over|under|until|while|where|why|shall)\b',
    re.I)
# termos legítimos que contêm palavras da lista ou são próprios do inglês
LEGIT = re.compile(
    r'pokémon|pokemon|game boy|level|will-o-wisp|pokegear|berry|herb|'
    r'smoochum|treecko|torchic|mudkip|togepi|meowth|clefairy|ditto|cyndaquil|'
    r'chikorita|totodile|devon|wonder|greta|noland|spencer|brandon|anabel|'
    r'tucker|lucy|strike|strike|hold|first|critical|faint|flinch|infatuation|'
    r'accuracy|gradually|lowered|stat|stats|mat|desk|poster|cushion|doll|'
    r'large|print|place it', re.I)

LABEL_RE = re.compile(r'^([A-Za-z_0-9_]+)::?\s*$')
STR_RE = re.compile(r'^(\t|    )?\.string "(.*)"$')


def parse_blocks(text):
    """Return {label: [raw .string lines]} for all text blocks in a file."""
    blocks = {}
    cur = None
    for raw in text.split('\n'):
        m = LABEL_RE.match(raw)
        if m:
            cur = m.group(1)
            blocks.setdefault(cur, [])
            continue
        if cur is not None and STR_RE.match(raw):
            blocks[cur].append(raw)
        elif raw.strip() == '':
            cur = None
    return blocks


def controls(line):
    m = STR_RE.match(line)
    if not m:
        return None
    body = m.group(2)
    ctrls = []
    for c in CTRL:
        ctrls.extend([c] * body.count(c))
    return tuple(ctrls)


def placeholders(line):
    m = STR_RE.match(line)
    if not m:
        return []
    return re.findall(r'\{[^{}]+\}', m.group(2))


def visible_len(line):
    m = STR_RE.match(line)
    if not m:
        return 0
    body = m.group(2)
    vis = re.sub(r'\\[nlp]|\$', '', body)
    # {CLEAR_TO x}/{LEFT_ARROW} etc. are zero-width layout codes
    vis = re.sub(r'\{[^{}]+\}', '', vis)
    # nomes de variáveis (ex.: {PLAYER}) contam como ~8 colunas; setas são layout
    return len(vis) + 8 * len([x for x in re.findall(r'\{[A-Za-z_0-9_]+\}', body)
                               if 'ARROW' not in x])


def en_ref_for(path):
    """Parent of the oldest commit whose subject is a translation commit."""
    out = subprocess.run(
        ['git', 'log', '--reverse', '--format=%H %s', '--', path],
        capture_output=True, text=True).stdout
    for line in out.splitlines():
        line = line.strip()
        if not line:
            continue
        h, _, subj = line.partition(' ')
        if re.search(r'traduzir|tradução', subj, re.I):
            p = subprocess.run(['git', 'rev-parse', h + '^'],
                               capture_output=True, text=True)
            if p.returncode == 0:
                return p.stdout.strip()
    return None


def git_show(ref, path):
    p = subprocess.run(['git', 'show', f'{ref}:{path}'],
                       capture_output=True, text=True)
    return p.stdout if p.returncode == 0 else None


def strip_strings(text):
    """Remove .string lines and blank lines (blank lines are not code)."""
    return '\n'.join(l for l in text.split('\n')
                     if l.strip() and not STR_RE.match(l))


def main():
    verbose = '--verbose' in sys.argv
    maps_dir = 'data/maps'
    files = sorted(glob.glob(os.path.join(maps_dir, '*/scripts.inc')))
    total = passed = failed = skipped = 0
    failures = []
    suspects = []
    for f in files:
        pt_text = open(f).read()
        if '.string "' not in pt_text:
            continue
        total += 1
        ptb = parse_blocks(pt_text)
        if not ptb:
            continue
        en_ref = en_ref_for(f)
        if en_ref is None:
            skipped += 1
            if verbose:
                print(f'SKIP  {f}: nenhum commit de tradução encontrado')
            continue
        en_text = git_show(en_ref, f)
        if en_text is None:
            skipped += 1
            print(f'SKIP  {f}: original em inglês não encontrado ({en_ref})')
            continue
        enb = parse_blocks(en_text)
        issues = []
        # 1. estrutural
        if set(enb) != set(ptb):
            missing = sorted(set(enb) - set(ptb))
            extra = sorted(set(ptb) - set(enb))
            if missing:
                issues.append(f'blocos faltantes: {missing}')
            if extra:
                issues.append(f'blocos extras: {extra}')
        for lab in sorted(set(enb) & set(ptb)):
            e, p = enb[lab], ptb[lab]
            if len(e) != len(p):
                issues.append(f'{lab}: LINE COUNT {len(e)} vs {len(p)}')
            for idx, (el, pl) in enumerate(zip(e, p)):
                if controls(el) != controls(pl):
                    issues.append(f'{lab}[{idx}]: CONTROL MISMATCH')
                if placeholders(el) != placeholders(pl):
                    issues.append(f'{lab}[{idx}]: PLACEHOLDER MISMATCH')
                bad = sorted({c for c in pl if c in BAD})
                if bad:
                    issues.append(f'{lab}[{idx}]: BAD CHAR {bad}')
                lv = visible_len(pl)
                if lv > 38:
                    issues.append(f'{lab}[{idx}]: LINE TOO LONG ({lv})')
        # 2. code-intact
        if strip_strings(en_text) != strip_strings(pt_text):
            issues.append('CODE-INTACT: código alterado fora dos .string')
        # 3. sweep (suspeitos, não falha)
        for lab, lines in ptb.items():
            for ln in lines:
                m = STR_RE.match(ln)
                if m and EN_WORDS.search(m.group(2)) and not LEGIT.search(m.group(2)):
                    suspects.append(f'{f} :: {lab} :: {m.group(2)}')
        if issues:
            failed += 1
            failures.append((f, issues))
            print(f'FAIL  {f}')
            for i in issues:
                print(f'       - {i}')
        else:
            passed += 1
            if verbose:
                print(f'PASS  {f} ({len(ptb)} blocos)')
    print()
    print('=' * 60)
    print(f'Arquivos com .string testados: {total}')
    print(f'  PASS: {passed}   FAIL: {failed}   SKIP: {skipped}')
    if suspects:
        print(f'Suspeitas de inglês residual (revisar manualmente): {len(suspects)}')
        for s in suspects[:40]:
            print(f'  ? {s}')
        if len(suspects) > 40:
            print(f'  ... e mais {len(suspects) - 40}')
    if failures:
        print('RESULTADO: FALHOU')
        sys.exit(1)
    print('RESULTADO: TODOS OS ARQUIVOS LOCALIZADOS EM CONDIÇÕES')
    sys.exit(0)


if __name__ == '__main__':
    main()
