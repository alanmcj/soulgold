#!/usr/bin/env python3
"""scan_en.py — lista blocos .inc com linhas ainda em inglês e gera esqueleto de spec.

    python3 scan_en.py ARQUIVO... [--spec DIR] [--widths]

Heurística: linha em inglês é a que contém palavra comum do inglês e nenhuma
palavra comum do português. Blocos com texto de nomes/batalha costumam ser
falsos positivos — revise antes de traduzir.

--spec DIR escreve DIR/<mapa>.txt no formato aceito por apply_spec.py
(`@@ Label` + `.string "..."`), com as linhas originais como comentário `#`.
"""
import re
import sys
from pathlib import Path

EN_WORDS = r"""the you your yours and for with from this that these those have has had
will are was were been being am not but our ours out get got gets getting see saw seen
now here there what who whom whose why how all any can could would should may might shall
said says say saying one two three its my mine me we us they them their his her it its
a an of in on to is be do does did if as at by more most much many new old good bad great
little small just still yet so too very please thank welcome hello hey yeah yes no never
always every each other another before after when where which while until about into over
under between among want wanted need needed take took taken make made know knew like look
looked let lets let's give gave given find found keep kept tell told call called come came
go going going's back way thing here's that's you're we're i'm don't didn't won't isn't
it's there's what's here are you""".split()
PT_WORDS = r"""de do da dos das em um uma para com sem sob sobre entre você vocês está estão
não sim é são era eram foi foi esse essa isto aquilo meu minha teu tua seu sua nossos
vosso muito pouco já também aqui ali então porque pois qual quais quando onde quem como
todo toda todos todas outro outra mesma mesmo nosso nossa ter haver fazer poder ir ver
dar ficar saber dizer chamar vir achar querer precisar diga fale diga-me""".split()

RE_EN = re.compile(r"\b(" + r"|".join(re.escape(w) for w in set(EN_WORDS)) + r")\b", re.I)
RE_PT = re.compile(r"\b(" + r"|".join(re.escape(w) for w in set(PT_WORDS)) + r")\b", re.I)
ACCENT = re.compile(r"[áàâãéêíóôõúüçÁÀÂÃÉÊÍÓÔÕÚÜÇŌ]")

LABEL = re.compile(r"^(\w+)::?(?!:)")
STRING = re.compile(r'^(\t*)\.string "(.*)"$')


def is_english(text):
    if ACCENT.search(text):
        return False
    return bool(RE_EN.search(text)) and not RE_PT.search(text)


def blocks(lines):
    cur, pend = None, []
    for i, line in enumerate(lines):
        m = LABEL.match(line)
        if m:
            if pend:
                yield cur, pend
            cur, pend = m.group(1), []
            continue
        s = STRING.match(line)
        if s and cur is not None:
            pend.append((i, s.group(1), s.group(2)))
    if pend:
        yield cur, pend


def main(argv):
    files, spec_dir, widths = [], None, False
    i = 0
    while i < len(argv):
        a = argv[i]
        if a == "--spec":
            i += 1
            spec_dir = Path(argv[i])
        elif a == "--widths":
            widths = True
        else:
            files.append(a)
        i += 1
    if widths:
        sys.path.insert(0, str(Path(__file__).parent))
        from widths import line_width

    total = 0
    for f in files:
        lines = Path(f).read_text(encoding="utf-8").split("\n")
        out_spec = []
        n = 0
        for cur, pend in blocks(lines):
            if not any(is_english(t) for _, _, t in pend):
                continue
            n += 1
            out_spec.append(f"@@ {cur}")
            for _, ind, t in pend:
                out_spec.append("# " + t)
                out_spec.append(f'{ind}.string "{t}"')
            out_spec.append("")
            if not spec_dir:
                print("=" * 70)
                print(cur)
                for _, _, t in pend:
                    extra = ""
                    if widths:
                        extra = f"  [{line_width(t.split(chr(92)+'l')[-1]) if chr(92)+'l' in t else line_width(t)}px]"
                    print("   ", t + extra)
        total += n
        print(f"\n### {Path(f).parent.name}: {n} blocos com linhas EN de {len(lines)} linhas")
        if spec_dir:
            spec_dir.mkdir(parents=True, exist_ok=True)
            dest = spec_dir / (Path(f).parent.name + ".txt")
            dest.write_text("\n".join(out_spec) + "\n", encoding="utf-8")
            print(f"    spec -> {dest}")
    if len(files) > 1:
        print(f"\ntotal de blocos candidatos: {total}")
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
