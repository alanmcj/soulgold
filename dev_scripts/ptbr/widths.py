#!/usr/bin/env python3
"""Modelo de largura de glifos da fonte latin_normal do jogo.

Lê o mapeamento de caracteres (charmap.txt) e a tabela de larguras em
src/fonts.c, exatamente como o renderizador faz, para que possamos medir em
pixels o texto dos .inc antes de aplicar no ROM.

Regras usadas:
  * espaço conta 4 px (na tabela é 3; 1 px de folga proposital);
  * qualquer caractere fora do charmap conta 8 px (pior caso);
  * códigos de controle (\\n, \\p, \\l, $) e tags ({FONT_*}, {STR_VAR_1},
    {PAUSE_UNTIL_PRESS}) não ocupam coluna na linha, então são descartados
    antes da medição — mas {PAUSE_*} e afins continuam no texto.
"""

import functools
import re
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]


@functools.lru_cache(maxsize=None)
def load():
    """Retorna (charmap, larguras_latin, larguras_japanese)."""
    cmap = {}
    for line in (REPO / "charmap.txt").read_text(encoding="utf-8").split("\n"):
        line = line.split("@")[0].strip()
        m = re.match(r"^'(.*?)'\s*=\s*([0-9A-Fa-f]{2})(\s|$)", line)
        if m:
            ch = "'" if m.group(1) == "\\'" else m.group(1)
            cmap[ch] = int(m.group(2), 16)

    fonts = (REPO / "src" / "fonts.c").read_text(encoding="utf-8", errors="ignore")
    def table(name):
        m = re.search(name + r"\[\]\s*=\s*\{(.*?)\};", fonts, re.S)
        return [int(x) for x in re.findall(r"\d+", m.group(1))] if m else None

    return cmap, table("gFontNormalLatinGlyphWidths"), table("gFontFRLGMaleJapaneseGlyphWidths")


def char_width(ch, cmap, widths):
    if ch == " ":
        return 4
    byte = cmap.get(ch)
    if byte is None or widths is None:
        return 8
    if byte < len(widths) and widths[byte]:
        return widths[byte]
    return 8


def strip_codes(text):
    """Remove códigos de controle e tags, que não gastam coluna na caixa."""
    text = re.sub(r"\{[^{}]*\}", "", text)
    text = re.sub(r"\\[a-zA-Z_0-9]+", "", text)
    return text.replace("$", "")


def line_px(text):
    """Largura em px de uma .string; devolve (px, texto_medido)."""
    cmap, widths, _ = load()
    measured = strip_codes(text)
    return sum(char_width(c, cmap, widths) for c in measured), measured


def unknown_chars(text):
    cmap, _, _ = load()
    return {c for c in strip_codes(text) if c not in cmap and c != " "}


# Caixa de campo padrão: 28 tiles de 8 px (ver sMatchCallTextWindow em
# src/match_call.c). Usamos 216 px como alvo (folga de ~1 tile) e 224 px como
# teto absoluto.
WINDOW_PX = 28 * 8
TARGET_PX = 216
