# Tradução PT-BR — ferramentas e glossário

Pacote de checagem dos textos em `data/text/*.inc` (e de qualquer outro `.inc`
com blocos `Label:: / .string "…"`).

## Checagem rápida

```sh
python3 dev_scripts/ptbr/check_text.py                  # todo data/text
python3 dev_scripts/ptbr/check_text.py --quiet --top 20 # só erros + linhas mais largas
python3 dev_scripts/ptbr/check_text.py --target-px 208 data/text/fame_checker_frlg.inc
python3 dev_scripts/ptbr/check_text.py --baseline DIR … # compara estrutura com original EN
python3 dev_scripts/ptbr/check_text.py --baseline-ref <ref> …  # mesmo, direto do Git
```

Erros (saída 1): linha acima da caixa, caractere fora do `charmap.txt`, label
duplicado, divergência de labels contra o baseline. Avisos: linha entre o alvo
e a caixa, contagem de `\n`/`\l`/`\p`/`$`/`{tags}` diferente do original.

O modelo de largura (`widths.py`) lê `charmap.txt` + `gFontNormalLatinGlyphWidths`
de `src/fonts.c`, isto é, a mesma tabela que o renderizador usa. Espaço é contado
como 4 px (na tabela é 3) e caractere desconhecido como 8 px, então a medição é
conservadora por natureza.

## Caixas de texto

| contexto | tiles | px | alvo usado |
|---|---|---|---|
| caixa de campo padrão (NPCs, TV, MATCH CALL — `src/match_call.c`, `sMatchCallTextWindow`) | 28 | 224 | **216** |
| Fame Checker (`fame_checker_frlg.inc`) | não medido | — | 208 (≈ máx. do texto inglês, que nunca passa de 208) |

`verify`/`check_text` só medem a *linha*: quebras `\n` (nova linha), `\l` (linha
+ espera A) e `\p` (página nova) precisam ser mantidas na mesma quantidade do
original — a posição pode mudar quando a frase reorganiza, e é isso que os
avisos de multiset sinalizam para revisão manual.

## Glossário de termos genéricos

Fixado na Etapa 3 (`d467cab7`, `a3aa6aa1`). Vale para todo `data/text`.

| inglês | PT-BR | nota |
|---|---|---|
| TRAINER / TRAINERS | **TREINADOR / TREINADORES** (caixa alta) | o inglês usa caixa alta para a classe; 13 dos 14 arquivos já seguiam assim |
| GYM / GYM LEADER | GINÁSIO / LÍDER DE GINÁSIO | |
| ROUTE nnn | ROTA nnn | |
| n ISLAND (Sevii) | ILHA UMA…ILHA SETE | ex. Two Island → ILHA DOIS |
| CINNABAR ISLAND | ILHA CINNABAR | |
| CABLE CLUB / WIRELESS CLUB | CLUBE DE CONEXÃO / CLUBE SEM FIO | |
| UNION ROOM / DIRECT CORNER / RECORD CORNER | SALA UNIÃO / CANTO DIRETO / CANTO DE REGISTROS | |
| BADGE | **distintivo** | “distintivo de Ginásio” |
| SIGN (objeto do Fame Checker) | **PLACA** | letreiro, não badge |
| BAG | MOCHILA | |
| someone's PC / box | PC de alguém / CAIXA | |
| ROULETTE | ROLETA | |
| ENERGY GURU | GURU DA ENERGIA | |
| RESORT GORGEOUS | RESORT LUXUOSO | renderização brasileira documentada |
| Pokémon (sempre) | Pokémon com “é” | item/golpe em caixa alta segue o original |

## Fica em inglês (deliberado)

* Nomes de golpes, itens, cidades, rotas próprias e personagens:
  POKéNAV, MT. PYRE, SLATEPORT, MOSSDEEP CITY, LAVENDER, VIRIDIAN FOREST,
  METEOR FALLS, VICTORY ROAD, DEWFORD HALL, ABANDONED SHIP, MATCH CALL,
  MIMIC CIRCLE, GO-GOGGLES, SAFARI, CONTEST, MASTER CLASS, BROCK, MISTY,
  LT. SURGE, ERIKA, KOGA, SABRINA, BLAINE, LORELEI, BRUNO, AGATHA, LANCE,
  GIOVANNI, PROF. OAK, DAISY etc.
* Nomes de programas de TV: THE NAME RATER SHOW, TODAY'S SMART SHOPPER,
  BRAVO TRAINER, 3 CHEERS FOR {POKEBLOCK}S, CAÇA AOS FOFOS… (os últimos já
  adaptados no arquivo).
* `SILPH CO.` (a marca Silph é mantida na PT-BR — cf. “Escopo Silph”) e
  `CRUSHER` (classe impressa literalmente pelo Fame Checker; sem equivalente
  documentado).
* Onomatopeias de batalha em `trainers.inc`: `Route105_Text_LuisDefeated`,
  `Route109_Text_EdmondDefeated`, `Route112_Text_LarryDefeat`,
  `Route114_Text_LennyDefeat`, `Route127_Text_CamdenDefeat`,
  `Route131_Text_HermanDefeat`, `Route134_Text_JackDefeat`,
  `Route134_Text_HitoshiDefeat`.
* Frases-som/interjeições canônicas: “Myuu…” (`FarawayIsland_Interior_Text_Mew`),
  “Wroooaaarrr!” (`pokedex_rating`), “Ah…” (`berries`).
* Textos que são nomes default do jogador (`new_game_intro_frlg.inc`:
  GREEN / RED / ASH) e os padrões de **braille** (`braille.inc` — a decodagem do
  puzzle depende das palavras inglesas).
* Locuções próprias: `TRAINER'S SCHOOL`, `TRAINER FAN CLUB`, `COOLTRAINER`,
  `Bravo, TRAINER!`, `SWIMMER`/`NADADOR`, `EXPERT`.

## Baseline inglês

Os `.inc` originais não são versionados aqui. Para comparar estrutura:

```sh
git show <ref-anterior-a-ptbr>:data/text/tv.inc > /tmp/en/tv.inc
```

Cuidado com snapshot antigo: o conjunto de rótulos do VS Seeker
(`VSSeeker_Text_*`, em `trainers.inc`) mudou de nomes depois da ref usada na
Etapa 3 — comparar contra uma ref anterior gera `CODE DIFF` falso. Rótulos
`birch_speech.inc` foram consolidados de propósito nos 4 textos que
`src/main_menu.c` realmente consome (`gText_Birch_AreYouReady` e
`_Farewell` não são referenciados), então o `CODE DIFF` ali também é esperado.

## Estado atual

* `data/text/`: 37 arquivos, 12 451 linhas `.string`, **todas em PT-BR**
  (exceto as listas acima), nenhuma linha acima de 222 px.
* Fora de `data/text/` (mapas + `data/scripts`): 32 465 linhas `.string`,
  ~18 200 ainda em inglês em 733 arquivos — é a Etapa 4. Começar pela ordem do
  jogo: `LittlerootTown*`, `OldaleTown*`, `PetalburgCity*`, `DewfordTown*`.

## `.bps`

`*.bps` está no `.gitignore`; para versionar um patch use `git add -f`.

### Ferramenta

`bps.py` cria, aplica e verifica patches BPS sem dependência de rede nem de
binário externo, e foi validado **contra o Flips** (`make -C tools/flips`, que
clona o Flips do GitHub): patch criado por `bps.py` é aceito pelo Flips e vice-
versa, ambos reproduzindo o arquivo-alvo byte a byte.

```sh
python3 dev_scripts/ptbr/bps.py info  patches/pt-br-latest.bps
python3 dev_scripts/ptbr/bps.py check patches/pt-br-latest.bps --base <rom-base> --out <rom-patcheada>
python3 dev_scripts/ptbr/bps.py create <rom-base> <rom-alvo> patches/pt-br-latest.bps
python3 dev_scripts/ptbr/bps.py selftest
```

### O patch commitado NÃO se aplica à ROM do zip da raiz

Medido com `bps.py` e conferido com `flips --info`:

| arquivo | tamanho | CRC32 |
|---|---|---|
| `Pokemon - Emerald Version (USA, Europe).gba` (do zip) | 16 777 216 | `1F1C08FB` |
| **source** declarada por `patches/pt-br-latest.bps` | **30 361 600** | **`56E379D5`** |
| **target** declarada | 30 371 840 | `A0C079A7` |

Ou seja: o patch atual é o delta entre **duas builds deste repositório** (base
em inglês → build com PT-BR), não um patch sobre a Emerald de varejo. Aplicá-lo
no `.gba` do zip falha com `base errada: CRC32 1F1C08FB, patch espera 56E379D5`.
O patch em si está íntegro (CRC do próprio patch confere).

> Correção de registro: notas anteriores desta sessão citavam source
> 28 247 936 / target 28 258 176. Esses números vieram de um decodificador de
> varint com bug (faltou o viés `data += shift` do formato). Os valores
> corretos são os da tabela acima, conferidos contra o Flips.

### Como regenerar quando houver build

O sandbox onde a Etapa 3/4 rodou não tem `arm-none-eabi-*` nem `libpng-dev`
(e o `apt`/assets de release são bloqueados), então `make` não fecha aqui.
Onde houver toolchain:

```sh
git worktree add /tmp/base master
make -C /tmp/base -j$(nproc) all               # -> /tmp/base/pokeemerald.rom  (nova base, 115eefe3+)
make -j$(nproc) all                            # -> pokeemerald.rom da branch PT-BR
python3 dev_scripts/ptbr/bps.py create /tmp/base/pokeemerald.rom pokeemerald.rom patches/pt-br-latest.bps
python3 dev_scripts/ptbr/bps.py check patches/pt-br-latest.bps --base /tmp/base/pokeemerald.rom --out /tmp/valida.rom
cmp /tmp/valida.rom pokeemerald.rom            # deve ser idêntico
git add -f patches/pt-br-latest.bps
```

Se preferir manter um patch **para o jogador** (aplicável na ROM de varejo do
zip), basta trocar o primeiro argumento por
`unzip -p "Pokemon - Emerald Version (USA, Europe).zip" > /tmp/varejo.gba`
e gerar `create /tmp/varejo.gba pokeemerald.rom …` — mas isso muda a base do
artefato publicado e precisa de decisão do mantenedor.

### Automação no GitHub Actions (`.github/workflows/pt-br-bps.yml`)

É o jeito prático de cumprir "regenere o `.bps` no fim de cada etapa" sem
toolchain local. O workflow faz a receita acima (build da base em inglês +
build PT-BR + `flips --create` + `bps.py check` + `cmp`) e sobe o patch como
artifact.

* `workflow_dispatch` na branch de tradução → `base_ref` opcional e
  `commit_patch=true` para ele fazer `git add -f patches/pt-br-latest.bps` e
  empurrar na própria branch;
* `push` na `master` → só valida e publica artifact (nada de commit);
* nas branches `arena/*` não há gatilho automático — são duas builds de ROM por
  push, então rode no fim da etapa.

O job sempre escreve na Step Summary o tamanho/CRC32 de source e target
(`bps.py info`), o que documenta se a *base* do patch mudou em relação ao
`56E379D5` hoje commitado — mudança de base = jogador precisa re-patchear.
