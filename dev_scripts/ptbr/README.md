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
A regeneração fica para o fim da etapa e exige: (a) a imagem-base real usada
pelo patch publicado (o `.bps` commitado declara source 28 247 936 B /
target 28 258 176 B, que não batem com o `data/` deste workspace), e (b) o
`bps.py`/`apply_bps` do fluxo de publicação, que ainda não está no repo.
Para referência determinística do conteúdo: `tar` de `data/` ordenado por nome,
`--owner=0 --group=0 --mtime=@0 --mode=u+rw`,crc32 do tar atual documentado no PR.
