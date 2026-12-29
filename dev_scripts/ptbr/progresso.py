#!/usr/bin/env python3
"""Mostra o andamento da tradução na ordem da progressão do jogo.

Lê dev_scripts/ptbr/progressao.txt e, para cada mapa, classifica:
  PT   - nenhum .string com palavra típica do inglês
  EN   - ainda tem texto em inglês (conta as linhas suspeitas)
  ?    - pasta não existe em data/maps

Uso:
  python3 dev_scripts/ptbr/progresso.py            # tabela completa
  python3 dev_scripts/ptbr/progresso.py --proximo 5  # próximos 5 pendentes

O primeiro EN da lista é o próximo lote. Mapas PT depois de um EN são
'fora de ordem': o jogador ainda vai ver inglês antes deles.
"""
import os, re, sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.abspath(os.path.join(HERE, '..', '..'))
LIST = os.path.join(HERE, 'progressao.txt')
# Palavras que quase nunca aparecem em português (e não são nomes próprios).
EN_WORDS = {
    'the', 'and', 'you', 'your', "you're", 'was', 'were', 'will', 'have', 'has',
    'had', 'that', 'this', 'they', 'with', 'from', 'not', 'what', 'there', 'just',
    'can', 'are', 'is', 'does', 'did', 'would', 'could', 'should', 'please',
    'hello', 'welcome', 'to', 'of', 'in', 'it', "it's", 'my', 'he', "he's", 'she',
    'be', 'all', 'up', 'out', 'go', 'get', 'want', 'let', 'here', 'come', 'know',
    'at', 'on', 'by', 'we', 'us', 'our', 'his', 'her', 'their', "i'm", "i've",
    "i'll", "don't", "can't", "won't", "isn't", "that's", 'oh', 'hi', 'wow', 'mom',
    'okay', 'ok', 'i',
}
# Nomes/itens que o projeto mantém em inglês (ver README do glossário). Removidos
# do texto antes da análise, para não virarem falso "inglês pendente".
NOMES_INGLESES = [
    'Lake of Rage', 'Mt. Silver', 'Artifact of Chaos', 'Kimono Girls',
    'Dance Theater', 'Rocket Arcade', 'Goldenrod Underground', 'Running Shoes',
    'S.S.Ticket', 'Shiny Stone', 'Mega Ring', 'Mega Stone', 'Mystery Egg',
    'Master Ball', 'Dexnav', 'Poké Ball', 'Poké Balls', 'Silk Scarf', 'Darkrai',
    'Cresselia', 'Togetic', 'Ecruteak', 'Olivine City', 'Route 27', 'Route 26',
    'Cherrygrove City', 'Violet City', 'New Bark Town', 'Battle Tower',
    'Kimono Girls', 'Pokégear', 'Pokédex', 'Running Shoes', 'Start',
]
STR = re.compile(r'^\s*\.string "(.*)"\s*$')
WORD = re.compile(r"[^\W\d_][\w'’]*", re.UNICODE)  # palavras com acento inteiras


def is_english(text):
    """True se a linha tem palavra inglesa típica (depois de tirar nomes próprios)."""
    for nome in NOMES_INGLESES:
        text = text.replace(nome, ' ')
    text = re.sub(r'\\[nlp]|\$|\{[^{}]*\}', ' ', text)
    for tok in WORD.findall(text):
        t = tok.replace('’', "'")
        if t in EN_WORDS and not (t == 'i' and tok != 'I'):
            return True
    return False


def en_lines(path):
    n = 0
    for raw in open(path, encoding='utf-8'):
        m = STR.match(raw.rstrip('\n'))
        if m and is_english(m.group(1)):
            n += 1
    return n


def main():
    limit = None
    if '--proximo' in sys.argv:
        limit = int(sys.argv[sys.argv.index('--proximo') + 1])
    maps = [l.strip() for l in open(LIST, encoding='utf-8')
            if l.strip() and not l.lstrip().startswith('#')]
    rows, first_en, pending = [], None, []
    for m in maps:
        path = os.path.join(ROOT, 'data', 'maps', m, 'scripts.inc')
        if not os.path.exists(path):
            rows.append(('?', m, 0)); continue
        n = en_lines(path)
        if n == 0:
            rows.append(('PT', m, 0))
        else:
            rows.append(('EN', m, n))
            pending.append(m)
            if first_en is None:
                first_en = m
    if limit is None:
        for st, m, n in rows:
            extra = '' if st != 'EN' else f'  ({n} linhas suspeitas)'
            if st == 'PT' and first_en and rows.index((st, m, n)) > [r[1] for r in rows].index(first_en):
                extra = '  (fora de ordem)'
            print(f'{st:2}  {m}{extra}')
        done = sum(1 for r in rows if r[0] == 'PT')
        print(f'\nConcluídos: {done}/{len(rows)}   Próximo lote: {first_en or "nenhum"}')
    else:
        for m in pending[:limit]:
            print(m)


if __name__ == '__main__':
    main()
