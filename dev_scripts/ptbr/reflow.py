# Reflow automático para mapas PT-BR: cada parágrafo (separado por \p) é reagrupado
# em linhas de até `width` caracteres visíveis; quebras alternam \n e \l (2 linhas por caixa).
import re

def reflow(text, width=36):
    end = text.endswith('$')
    body = text[:-1] if end else text
    paras = body.split('\\p')
    out = []
    for para in paras:
        words = re.sub(r'\\[nl]', ' ', para).split()
        lines, cur = [], ''
        for w in words:
            cand = (cur + ' ' + w) if cur else w
            if len(cand) <= width or not cur:
                cur = cand
            else:
                lines.append(cur); cur = w
        if cur: lines.append(cur)
        pieces = []
        for j, ln in enumerate(lines):
            pieces.append(ln)
            if j < len(lines) - 1:
                pieces.append('\\n' if j % 2 == 0 else '\\l')
        out.append(''.join(pieces))
    return '\\p'.join(out) + ('$' if end else '')

def reflow_map(T, width=36):
    return {k: reflow(v, width) for k, v in T.items()}
