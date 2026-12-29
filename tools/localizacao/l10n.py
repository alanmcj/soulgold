#!/usr/bin/env python3
"""Ferramenta de localização PT-BR do SoulGold.

Subcomandos
-----------
apply <arquivo> <lote.json>
    Aplica um mapa {"texto em inglês": "texto em português"} em um arquivo C
    (``_("...")`` / ``COMPOUND_STRING("...")``) ou ``.inc`` (``.string "..."``).
    Só substitui o conteúdo entre aspas; todo o resto do arquivo permanece
    intacto. Valida placeholders ``{X}`` e caracteres de controle (\\n \\l \\p $).

check <arquivo>...
    Confere as linhas visíveis (> 38 caracteres), placeholders repetidos e
    caracteres proibidos (º ª) nos textos já traduzidos do arquivo.

inventario [--mapas] [--tudo]
    Mostra o progresso da localização (linhas em inglês x traduzidas) por
    arquivo e, com --mapas, na ordem de progressão do jogo.

Uso típico
----------
    python3 tools/localizacao/l10n.py apply src/battle_message.c \\
        tools/localizacao/lotes/lote11_batalha.json
    python3 tools/localizacao/l10n.py check src/battle_message.c
"""
import json
import os
import re
import sys

C_STR = re.compile(r'(_\(|COMPOUND_STRING\()"((?:[^"\\]|\\.)*)"')
INC_STR = re.compile(r'^(\s*\.string\s*)"((?:[^"\\]|\\.)*)"\s*$')
PLACEHOLDER = re.compile(r'\{[^{}]*\}')
CTRL = ('\\n', '\\l', '\\p', '$')
FORBIDDEN = 'ºª'


# {PKMN} é a ligadura "PKMN" do charmap: pode ser omitida na tradução.
DROPPABLE = {'{PKMN}'}


def placeholders(text):
    return sorted(p for p in PLACEHOLDER.findall(text) if p not in DROPPABLE)


def controls(text):
    return tuple(sorted((c, text.count(c)) for c in CTRL if c in text))


def controls_ok(en, pt):
    """\$ precisa fechar o texto igual; \\n e \\p podem ser acrescentados
    (o português costuma precisar de mais quebras de linha)."""
    if ('$' in en) != ('$' in pt):
        return False
    for c in ('\\n', '\\p'):
        if pt.count(c) < en.count(c):
            return False
    return True


def visible_len(text):
    vis = re.sub(r'\\[nlp]|\$', '', text)
    vis = PLACEHOLDER.sub('XXXXXXXX', vis)
    return len(vis)


def apply_map(path, mapping):
    with open(path, encoding='utf-8') as fh:
        original = fh.read()
    text = original
    applied = 0
    problems = []
    not_found = []
    swapped = []

    for en, pt in mapping.items():
        if placeholders(en) != placeholders(pt):
            if len(placeholders(en)) == len(placeholders(pt)):
                swapped.append((en, pt))
            else:
                problems.append(f'placeholders diferentes: {en!r} -> {pt!r}')
                continue
        if not controls_ok(en, pt):
            problems.append(f'controles diferentes: {en!r} -> {pt!r}')
            continue

        if path.endswith(('.inc', '.pory')):
            needle = f'.string "{en}"'
            repl = f'.string "{pt}"'
        else:
            needle = f'"{en}"'
            repl = f'"{pt}"'
        hits = text.count(needle)
        if hits == 0:
            not_found.append(en)
            continue
        text = text.replace(needle, repl)
        applied += hits

    if text == original:
        print('NADA ALTERADO')
    else:
        with open(path, 'w', encoding='utf-8') as fh:
            fh.write(text)
    print(f'{path}: {applied} substituição(ões) de {len(mapping)} do lote')
    for nf in not_found:
        print(f'  AVISO não encontrado: {nf!r}')
    for en, pt in swapped:
        print(f'  aviso placeholders trocados: {en!r} -> {pt!r}')
    for p in problems:
        print(f'  ERRO {p}')
    return 0 if not problems else 1


def iter_strings(path):
    with open(path, encoding='utf-8') as fh:
        for lineno, line in enumerate(fh, 1):
            if path.endswith('.inc'):
                m = INC_STR.match(line.rstrip('\n'))
                if m:
                    yield lineno, m.group(2)
            else:
                for m in C_STR.finditer(line):
                    yield lineno, m.group(2)


def check(paths):
    bad = 0
    for path in paths:
        for lineno, body in iter_strings(path):
            problems = []
            for seg in re.split(r'\\[nlp]', body):
                seg = PLACEHOLDER.sub('XXXXXXXX', seg)
                if len(seg) > 38:
                    problems.append(f'linha longa ({len(seg)}): {seg!r}')
            for ch in FORBIDDEN:
                if ch in body:
                    problems.append(f'caractere proibido {ch!r}')
            if problems:
                bad += 1
                print(f'{path}:{lineno}')
                for p in problems:
                    print(f'  - {p}')
    print(f'{bad} linha(s) com problema')
    return 1 if bad else 0


# ---------------------------------------------------------------- inventário
EN_WORDS = re.compile(
    r'\b(the|and|you|your|is|are|was|were|will|have|has|that|this|they|them|'
    r'with|from|not|but|when|what|which|who|how|here|there|does|did|could|'
    r'should|would|must|just|each|both|same|other|any|all|can|been|about|'
    r'after|before|into|over|under|until|while|where|why|my|me|its|of|to|in|'
    r'on|for|so|if|we|us|our|him|her|his|she|he|let|get|got|go|going|know|'
    r'think|want|need|look|see|come|back|now|then|too|very|yes|no|oh|hi|'
    r'hello|thanks|thank|sorry|please|hey|okay|bye)\b', re.I)
PT_MARK = re.compile(
    r'[ãõáéíóúâêôçà]|\b(você|não|para|com|que|seu|sua|está|aqui|muito|mas|'
    r'uma|dos|das|pelo|pela|é|são|tem|vai|olá|obrigad\w*|tchau|então|isso|'
    r'ele|ela|nós|meu|minha|fazer|pode|quero|estou|também|depois|agora|'
    r'onde|como|porque|sim|golpe|Pokémon)\b', re.I)

# Ordem de progressão do jogo (capítulos 1..12) — mapas principais.
PROGRESSAO = [
    ('cap 1 — New Bark Town', ['NewBarkTown', 'NewBarkTown_PlayersHouse_1F',
     'NewBarkTown_PlayersHouse_2F', 'NewBarkTown_ElmsLab',
     'NewBarkTown_RivalsHouse', 'Route29', 'CherrygroveCity']),
    ('cap 2 — Cherrygrove / Rota 30', ['Route30', 'Route30_MrPokemonsHouse',
     'Route31', 'Route31_VioletGate', 'Route36_RuinsOfAlph_Gate']),
    ('cap 3-4 — Violet City', ['VioletCity', 'VioletCity_Gym', 'SproutTower_1F',
     'SproutTower_2F', 'SproutTower_3F', 'SproutTower_Basement',
     'VioletCity_Mart', 'VioletCity_PokemonCenter', 'VioletCity_House1',
     'VioletCity_House2', 'VioletCity_TrainerSchool']),
    ('cap 5 — Union Cave / Rota 33', ['Route32', 'Route32_PokemonCenter',
     'UnionCave_1F', 'UnionCave_B1F', 'UnionCave_B2F', 'Route33']),
    ('cap 6 — Azalea Town', ['AzaleaTown', 'AzaleaTown_Gym', 'AzaleaTown_Mart',
     'AzaleaTown_PokemonCenter', 'AzaleaTown_KurtsHouse', 'AzaleaTown_House1',
     'AzaleaTown_House2', 'SlowpokeWell_1F', 'SlowpokeWell_B1F']),
    ('cap 7 — Ilex Forest / Rota 34', ['IlexForest', 'Route34', 'Route34_DayCare']),
    ('cap 8 — Goldenrod City', ['GoldenrodCity', 'GoldenrodCity_Gym',
     'GoldenrodCity_Mart', 'GoldenrodCity_PokemonCenter',
     'GoldenrodCity_DepartmentStore_1F', 'GoldenrodCity_DepartmentStore_2F',
     'GoldenrodCity_DepartmentStore_3F', 'GoldenrodCity_DepartmentStore_4F',
     'GoldenrodCity_DepartmentStore_5F', 'GoldenrodCity_House1',
     'GoldenrodCity_RadioTower_1F', 'GoldenrodCity_RadioTower_2F',
     'GoldenrodCity_RadioTower_3F', 'GoldenrodCity_RadioTower_4F',
     'GoldenrodCity_RadioTower_5F', 'GoldenrodCity_BikeShop',
     'GoldenrodCity_GameCorner', 'Route35', 'Route36', 'NationalPark']),
]


def count_strings(path):
    en = pt = 0
    for _, body in iter_strings(path):
        vis = re.sub(r'\\[nlp]|\$', '', body)
        vis = PLACEHOLDER.sub('', vis).strip()
        if not vis:
            continue
        if PT_MARK.search(vis):
            pt += 1
        elif EN_WORDS.search(vis):
            en += 1
        else:
            pt += 1  # nomes próprios / sem marcas
    return en, pt


def inventario(show_maps=False, show_all=False):
    rows = []
    for f in sorted(os.listdir('data/maps')):
        p = f'data/maps/{f}/scripts.inc'
        if os.path.exists(p):
            en, pt = count_strings(p)
            rows.append((en, pt, f))

    if show_maps:
        for chapter, maps in PROGRESSAO:
            print(f'\n{chapter}')
            for m in maps:
                p = f'data/maps/{m}/scripts.inc'
                if not os.path.exists(p):
                    print(f'  {m:38s} (arquivo ausente)')
                    continue
                en, pt = count_strings(p)
                bar = 'OK  ' if en == 0 else ('PARCIAL' if pt else 'INGLÊS')
                print(f'  {m:38s} EN={en:4d} PT={pt:4d}  {bar}')

    tot_en = sum(r[0] for r in rows)
    tot_pt = sum(r[1] for r in rows)
    pct = 100 * tot_pt / max(1, tot_pt + tot_en)
    print(f'\nMapas: {len(rows)} arquivos — linhas traduzidas: {tot_pt}, '
          f'em inglês: {tot_en} ({pct:.1f}% concluído)')

    if show_all:
        for en, pt, name in sorted(rows, reverse=True)[:40]:
            print(f'  EN={en:4d} PT={pt:4d}  {name}')

    for extra in ('src/strings.c', 'src/battle_message.c',
                  'src/data/moves_info.h', 'src/data/text/follower_messages.h',
                  'src/data/items.h', 'src/data/abilities.h'):
        if os.path.exists(extra):
            en, pt = count_strings(extra)
            print(f'{extra:44s} EN={en:5d} PT={pt:5d}')


def main():
    args = sys.argv[1:]
    if not args:
        print(__doc__)
        return 1
    cmd = args[0]
    if cmd == 'apply':
        with open(args[2], encoding='utf-8') as fh:
            mapping = json.load(fh)
        return apply_map(args[1], mapping)
    if cmd == 'check':
        return check(args[1:])
    if cmd == 'inventario':
        inventario('--mapas' in args, '--tudo' in args)
        return 0
    print(__doc__)
    return 1


if __name__ == '__main__':
    sys.exit(main())
