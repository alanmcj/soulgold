# PROMPT — Continuação do Projeto de Localização PT-BR (soulgold)

Use este prompt para dar continuidade ao trabalho de localização do repositório
**alanmcj/soulgold** (Pokémon SoulGold, modificação de mapas).

---

## Objetivo

Continuar traduzindo para o **Português do Brasil (PT-BR)** os blocos de texto
ainda não localizados em `data/maps/*/scripts.inc`, **um arquivo (mapa) por vez**.

Já foram localizados os **Lotes 1 a 8** (incluindo toda a região **Battle Frontier**
→ **Fronteira de Batalha**). Antes de começar um novo lote, **rode o teste de
localização** (abaixo) para confirmar que tudo o que já está traduzido está intacto.

## Arquivo-alvo e estrutura

- Cada mapa tem `data/maps/<NomeDoMapa>/scripts.inc`.
- O arquivo contém **blocos de texto** identificados por label, exemplo:

```
BattleFrontier_BattleArenaLobby_Text_NPC1:
	.string "Olá, treinador!"
	.string "Como posso ajudá-lo?$"
```

- Linhas `.string` são o **texto traduzível**; tudo o mais é **código** e
  **nunca deve ser alterado**.
- A tradução é **apenas o conteúdo entre as aspas** de cada `.string`.

## Regras de tradução (OBRIGATÓRIAS)

1. **Estrutura intacta**: cada bloco traduzido deve ter **exatamente o mesmo
   número de linhas** do bloco original em inglês, e cada linha deve manter os
   **caracteres de controle** no final: `\n`, `\l`, `\p`, `$` — na mesma posição.
   (O `$` marca fim de frase; `\n` quebra de linha; `\l` e `\p` são quebras
   especiais de caixa de texto.)
2. **Placeholders**: `{0}`, `{1}`, etc., devem ser mantidos **exatamente** como estão.
3. **Não use os caracteres `º` e `ª`** (proibidos pelo validador). Use
   "primeiro/segundo/terceiro" ou omita o marcador ordinal.
4. **Comprimento**: cada linha traduzida deve ter **no máximo 38 caracteres visíveis**
   (excluindo os caracteres de controle e as aspas). Reescreva/recortar a frase
   para caber, mantendo o sentido.
5. **Código intacto**: a única diferença entre o arquivo original e o traduzido
   deve ser o conteúdo das linhas `.string`. Nenhuma linha de código, label,
   marcador ou formatação pode ser alterada, adicionada ou removida.
6. **Termos consolidados** (use sempre assim):
   - Battle Frontier → **Fronteira de Batalha**
   - Frontier Brains → **Cérebros da Fronteira**
   - Battle Point(s) → **Ponto(s) de Batalha**
   - TRAINER → **TREINADOR / TREINADORA**
   - Pokegear → **Pokégear**
   - Bolsa (Bag) → **Bolsa**
   - hold item → **item de porte**
   - Símbolos: Ability → **Aptidão**, Knowledge → **Conhecimento**,
     Tactics → **Tática**, Guts → **Garra**, Bravery → **Bravura**,
     Spirits → **Espíritos**, Luck → **Sorte**
   - Nomes de cidades, S.S. Tidal, itens, ataques, HM/TM e movimentos
     (incluindo "Struggle") **permanecem em inglês**. Grunt permanece em inglês.
   - Nomes dos tipos (Normal, Fogo, Água, Elétrico, Planta, Gelo, Luta, Veneno,
     Terra, Voador, Psíquico, Inseto, Pedra, Fantasma, Dragão, Sombrio, Fada, Ferro).
   - Sinais de cidade usam aspas **“”**. Onomatopeias ficam **verbatim**.
7. **Não deixe texto em inglês** nos blocos traduzidos (procure por palavras
   comuns como "the, and, you, is, are, this, that, will, have" — exceto
   quando forem nomes próprios/movimentos legítimos em inglês).

## Fluxo de trabalho (por arquivo)

1. **Leia** o arquivo em inglês original:
   `git show <ref-inglês>:data/maps/<Mapa>/scripts.inc`
   (para achar o ref: `git log --reverse --format=%H %s -- <caminho>` e pegue o
   commit *antes* do primeiro "Traduzir" que tocou o arquivo).
2. **Escreva a tradução** em `/tmp/<arquivo>.txt` com os blocos
   `label:\n\t.string "..."` (use **tab** para indentar, igual ao original).
3. **Aplique** a tradução com o script `/tmp/replace_strings.py`:
   `python3 /tmp/replace_strings.py data/maps/<Mapa>/scripts.inc /tmp/<arquivo>.txt`
4. **Valide** com `/tmp/validate.py`:
   `python3 /tmp/validate.py <arquivo> <arquivo> "<Prefixo>_Text_"`
   (roda uma vez por prefixo de label; exemplo: `BattleFrontier_..._Text_`).
   Expecta: `VALIDATION OK ... blocks, ... lines`.
5. **Verifique o código intacto** com diff excluindo `.string`:
   `git diff HEAD -- <arquivo>` e confirme que só as linhas `.string` mudaram.
6. **Faça uma varredura** de inglês restante no arquivo final.
7. **Commite**: `git add <arquivo> && git commit -m "Traduzir Lote N: <Mapa>"`
   (use `&&` entre os comandos — **nunca** `;` antes do commit).
8. **Envie e funda** o PR:
   `gh pr create --base master --head <branch>`
   `gh pr merge <N> --merge`

## Scripts auxiliares (recriá-los se o /tmp foi limpo)

Os scripts `/tmp/replace_strings.py` (aplica tradução) e `/tmp/validate.py`
(validador estrutural) vivem em `/tmp` e podem ser apagados. Se não existirem,
recrie-os com esta lógica:

- **replace_strings.py**: para cada bloco no `/tmp/<arquivo>.txt`, substitui o
  conteúdo do bloco correspondente no `scripts.inc`. Indenção: **apenas tab**.
  Se um bloco PT tem mais linhas que o EN, aplica só as primeiras N e avisa
  (`WARN`). Sempre compare a contagem de linhas.
- **validate.py**: valida contagem de blocos/linhas, caracteres de controle,
  placeholders, caracteres proibidos e comprimento máximo.

## Teste de localização (o patch entregado)

O arquivo **`test_localizacao.py`** (entregue como patch `test_localizacao.patch`)
testa **todos** os `data/maps/*/scripts.inc` já localizados:

- recupera a versão em inglês a partir do git history;
- checa estrutura (blocos, controles, placeholders, `º`/`ª`, linha ≤ 38);
- verifica que o código (fora das `.string`) está intacto;
- faz varredura de palavras-chave em inglês (apenas alerta para revisão).

**Rodar antes e depois de cada lote:**

```
python3 test_localizacao.py
```

Resultado esperado: `RESULTADO: TODOS OS ARQUIVOS LOCALIZADOS EM CONDIÇÕES`
(`PASS` = tudo certo; `SKIP` = arquivo sem blocos traduzíveis).

## Situação atual (para calibrar)

- `master` contém os Lotes 1–8 (PRs #14–#21). O último merge: Lote 8
  (Battle Frontier), commit `601bb931`.
- Branch de trabalho: `arena/33edf288-soulgold` (tem o teste + correções dos
  blocos `Reparations*` de OutsideWest/OutsideEast).
- **41 arquivos com blocos traduzidos** — todos PASSANDO no teste.
- Próximo passo natural: identificar mapas **ainda não traduzidos** (fora da
  Battle Frontier) e iniciar o **Lote 9**, repetindo o fluxo acima.

## Como achar mapas não traduzidos

```
# arquivos com .string cujo texto ainda é em inglês (heurística rápida):
for f in data/maps/*/scripts.inc; do
  if grep -q '^[[:space:]]*\.string' "$f"; then
    git log --reverse --format=%H -- "$f" | head -1
  fi
done
```

Mapas que **nunca** tiveram um commit "Traduzir" ainda estão em inglês —
esses são os candidatos ao próximo lote.

---

## ATUALIZAÇÃO (Lote 11 — capítulo 8 + camada de batalha)

### Concluído nesta rodada

1. **Classes de treinador** (`src/battle_main.c`, tabela `gTrainerClasses`):
   todas traduzidas. `{PKMN} Trainer` → `Treinador` (a ligadura `{PKMN}` pode
   ser omitida); as lutas agora mostram "Treinador Crystal quer batalhar!".
2. **Batalha — mensagens** (`src/battle_message.c`): traduzidos os prefixos
   (`O selvagem `, `O adversário `, `Adversário`, `Aliado`), menu de batalha
   (`Lutar/Bolsa/Pokémon/Fugir`), `O que X vai fazer?`, `PS`/`TIPO/`,
   efetividade (`É supereficaz!`, `Não foi muito eficaz…`), crítico, clima,
   status, atributos, evolução, EXP, captura, dinheiro e derrota.
   Ainda faltam ~430 linhas dessa tabela (golpes raros, habilidades,
   Frontier, link/troca, Safari).
3. **Mensagens do seguidor** (`src/data/text/follower_messages.h`): 138/138
   traduzidas (é o "Chespin is making a face like it's angry!").
4. **Descrições de golpes** (`src/data/moves_info.h`): os primeiros 60 golpes
   (até `MOVE_BLIZZARD`) traduzidos, incluindo `Tackle`. Faltam ~750.
5. **Lote 11 — capítulo 8 da progressão**: `GoldenrodCity` e
   `GoldenrodCity_Gym` traduzidos por completo (cidade + Ginásio da Whitney).

### Ferramentas novas (usar sempre)

- `tools/localizacao/l10n.py`:
  - `apply <arquivo> <lote.json>` — aplica um lote `{inglês: português}` em
    `.inc`, `.pory` ou em arquivos C (`_("...")` / `COMPOUND_STRING(...)`),
    validando placeholders e caracteres de controle;
  - `check <arquivo>...` — linhas > 38 caracteres, `º/ª`, placeholders;
  - `inventario [--mapas] [--tudo]` — progresso por arquivo e por capítulo.
- `tools/localizacao/traduzir_descricoes.py <arquivo.h> <lote.json>` —
  reescreve blocos `.description = COMPOUND_STRING(...)` mantendo o estilo.
- Lotes em `tools/localizacao/lotes/*.json` (documentam o que foi feito).

### Regra nova e IMPORTANTE: `.pory` x `.inc`

`scripts.inc` é **gerado** de `scripts.pory` (poryscript) sempre que o `.pory`
fica mais novo. Por isso, em mapas que têm `scripts.pory`, traduza **os dois
arquivos** (o `.pory` também guarda textos em `msgbox("...")`), e confirme:

```
./tools/poryscript/poryscript -i data/maps/<Mapa>/scripts.pory -o /tmp/x.inc \
  -fc tools/poryscript/font_config.json -cc tools/poryscript/command_config.json -lm=false
diff /tmp/x.inc data/maps/<Mapa>/scripts.inc   # deve sair vazio
```

Os lotes anteriores (1–10) só editaram o `.inc`; se o `.pory` for regerado,
o texto volta para inglês. Ao retrabalhar um mapa antigo, sincronize o `.pory`.

### Limites de texto em batalha

A caixa de batalha mostra **2 linhas** por página (`\n` = nova linha,
`\p` = nova página). Nunca use 3+ `\n` dentro de uma mesma página: o texto
é cortado. Verifique com:

```
python3 - <<'EOF'
import re, subprocess
C_STR=re.compile(r'(_\(|COMPOUND_STRING\()"((?:[^"\\]|\\.)*)"')
def strings(t): return [m.group(2) for m in C_STR.finditer(t)]
old=subprocess.run(['git','show','HEAD:src/battle_message.c'],capture_output=True,text=True).stdout
new=open('src/battle_message.c',encoding='utf-8').read()
def pages(s): return [len(re.split(r'\\n', p)) for p in s.split('\\p')]
bad=[(a,b) for a,b in zip(strings(old),strings(new)) if a!=b and (max(pages(b))>2 or len(pages(b))>len(pages(a)))]
print('violações:', len(bad))
EOF
```

### Próximos passos sugeridos (ordem de progressão)

1. **capítulo 8 (continuação)**: `Route35`, `NationalPark`, `Route36`,
   `GoldenrodCity_RadioTower_*`, `GoldenrodCity_DepartmentStore_*`,
   `GoldenrodCity_BikeShop`, `GoldenrodCity_GameCorner`, casas.
2. **capítulo 9**: `EcruteakCity`, `EcruteakCity_Gym`, `BurnedTower_*`,
   `Route37`, `EcruteakCity_Theater`.
3. **capítulo 10**: `OlivineCity`, `OlivineCity_Gym`, `OlivineCity_Lighthouse`,
   `Route38`, `Route39`, `CianwoodCity`, `Route40`, `Route41`.
4. **camada global**: terminar `src/battle_message.c` (tabela `STRINGID_*`),
   `src/strings.c` (menus/PC/Pokédex), descrições de golpes restantes,
   `src/data/items.h` (descrições de itens) e `src/data/abilities.h`.

Para medir o progresso:

```
python3 tools/localizacao/l10n.py inventario --mapas
python3 test_localizacao.py
```

## ATUALIZAÇÃO (build + release)

Estado: o build estava vermelho desde o merge do Lote 11 (PR #28). Duas causas,
ambas corrigidas aqui:

1. `src/battle_message.c` usava `{B_ATK_NAME}` e `{B_SCR_NAME}`, que **não
   existem** no `charmap.txt` (`unknown constant`). Trocados por
   `B_ATK_NAME_WITH_PREFIX`, `B_SCR_NAME_WITH_PREFIX2`, `B_DEF_NAME_WITH_PREFIX2`.
2. `src/battle_main.c`: `struct TrainerClass { u8 name[13]; }` aceita no máximo
   12 bytes + NUL. Nomes longos foram encurtados (Veterano, Ornitólogo, Dama
   Aroma, Piquenique, Elite dos 4, Irmã/Irmão, Donzela, Grão-Mestre, Magnata,
   Diretor, Rainha Pike, Rei Pirâmide, Geisha, Rocket).

**Regras para não repetir o erro:**

- Antes de commitar texto com `{...}`, confira o token no `charmap.txt`
  (`grep "^B_ATK_NAME" charmap.txt`). Só existem `*_WITH_PREFIX`, `*_WITH_PREFIX2`
  e `B_DEF_NAME`/`B_ATK_NAME_WITH_PREFIX_MON1` para nome de battler.
- Nome de classe de treinador: ≤ 12 bytes (`PKMN` conta 2).
- Validação sem toolchain ARM (é o que o sandbox tem): `cpp -iquote include …
  arquivo.c > x.i`, `tools/preproc/preproc x.i charmap.txt > x.gen.c`,
  `gcc -fsyntax-only x.gen.c`. Precisa gerar antes os headers derivados
  (`jsonproc` para `region_map_sections.h`/`heal_locations.h`, `trainerproc`
  para `src/data/trainers.h`).
- Workflow `pt-br-bps` agora: publica nomes fixos `pt-br-retail-latest.bps` /
  `pt-br-build-latest.bps` / `pt-br-latest.gba`, exige patch de build >= 1 KB e
  poda a release com `dev_scripts/ptbr/release_assets.py` (3 por família).
- **Em push para a master, base e PT-BR são o mesmo commit**: o delta daria
  29 bytes (patch vazio) e a build da base era desperdício de ~8 min. Agora o
  build da base é pulado quando os commits coincidem e o patch da build só é
  gerado quando existe ROM de base diferente. O patch que interessa — o de
  varejo (`retail.zip` -> ROM PT-BR) — é sempre gerado e validado com
  `bps.py check --base ... --out` + `cmp` contra a ROM compilada.

Guia para compilar/gerar o patch no PC: `docs/GERAR_PATCH_PTBR.md`.

**Follow-up (release limpa):** `patches/pt-br-latest.bps` e
`patches/pt-br-retail.bps` estavam **versionados** (commitados por um dispatch com
`commit_patch=true`); o de 29 bytes era reenviado em toda rodada como se fosse
patch. Saíram do índice do git e a etapa que cria o patch agora roda
`rm -f patches/pt-br-latest.bps` antes de decidir — o `-s` da publicação passou a
significar "existe patch de verdade nesta rodada".
