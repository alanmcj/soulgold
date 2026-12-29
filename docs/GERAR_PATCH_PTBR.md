# Como obter/gerar o patch PT-BR (.bps)

Um `.bps` é um **delta**: só aplica se a ROM de origem for byte a byte a mesma
usada como base. Existem dois, e eles não são intercambiáveis:

| Patch | Base | Serve para |
| --- | --- | --- |
| `pt-br-retail-latest.bps` | Emerald de varejo (16 MB, CRC32 `1F1C08FB`) | **jogar** — quem tem a ROM legítima |
| `pt-br-build-latest.bps` | build em inglês **deste** repositório (`master`) | comparar/desenvolver |

Os dois, mais a ROM compilada (`pt-br-latest.gba`) e o `checksums.txt`, ficam na
release rolável **pt-br-latest**:
<https://github.com/alanmcj/soulgold/releases/tag/pt-br-latest>

Os nomes `-latest` são links fixos e sempre apontam para a última rodada; os
arquivos com SHA no nome (`pt-br-build-<sha>.bps`) são o histórico e ficam
limitados às 3 rodadas mais recentes por família.

> Só existe patch novo quando o build do GitHub Actions passa. Se o run do
> workflow **PT-BR BPS** falhar, a release continua com o último par válido.

---

## Gerar o patch no seu PC

### 1. Toolchain

Arch/Manjaro:

```bash
sudo pacman -S --needed base-devel arm-none-eabi-binutils arm-none-eabi-gcc \
  arm-none-eabi-newlib git libpng python unzip
```

Debian/Ubuntu/WSL2:

```bash
sudo apt install -y build-essential git python3 unzip \
  binutils-arm-none-eabi gcc-arm-none-eabi libnewlib-arm-none-eabi libpng-dev
```

macOS: devkitPro (ver `INSTALL.md` / `docs/install/`).

### 2. Compilar a ROM

```bash
git clone https://github.com/alanmcj/soulgold.git
cd soulgold
make -j"$(nproc)" UNUSED_ERROR=0 DEPRECATED_ERROR=0 all    # -> Soulgold.gba
```

`UNUSED_ERROR=0 DEPRECATED_ERROR=0` não é opcional com GCC 14+ (Arch já usa
16.2): sem eles, um `-Wunused-but-set-variable` em `src/comfy_anim.c` vira
`-Werror` e derruba o build.

### 3. Escolher a base

```bash
# A) Emerald de varejo — patch que qualquer pessoa aplica
unzip -o "Pokemon - Emerald Version (USA, Europe).zip" -d base_retail
BASE="base_retail/Pokemon - Emerald Version (USA, Europe).gba"

# B) build em inglês deste repo — é a base que o CI usa
git clone --depth 1 https://github.com/alanmcj/soulgold.git /tmp/soulgold-en
make -C /tmp/soulgold-en -j"$(nproc)" UNUSED_ERROR=0 DEPRECATED_ERROR=0 all
cp /tmp/soulgold-en/Soulgold.gba clean.gba && BASE=clean.gba
```

`*.gba` está no `.gitignore`: nunca commite ROM nem `clean.gba`.

### 4. Criar

```bash
make bps                                     # usa clean.gba (opção B)
make -C tools/flips                          # compila o Flips do repo
tools/flips/flips --create --bps "$BASE" Soulgold.gba pt-br.bps
python3 dev_scripts/ptbr/bps.py create "$BASE" Soulgold.gba pt-br.bps   # só Python
```

### 5. Validar (sempre)

```bash
python3 dev_scripts/ptbr/bps.py info  pt-br.bps
python3 dev_scripts/ptbr/bps.py check pt-br.bps --base "$BASE" --out /tmp/rt.gba
cmp /tmp/rt.gba Soulgold.gba && echo "PATCH OK"
```

`check` recusa patch cujo CRC da base não casa — é a proteção contra aplicar na
ROM errada. Um patch válido tem no mínimo alguns KB; **29 bytes = delta vazio**
(build saiu idêntica à base) e não muda nada no jogo.

### 6. Aplicar

```bash
python3 dev_scripts/ptbr/bps.py apply pt-br.bps "$BASE" jogo-ptbr.gba
```

Ou o Flips (GUI): abrir a ROM limpa, *Apply Patch*, escolher o `.bps`, salvar.

---

## Erros comuns

| Mensagem | Causa |
| --- | --- |
| `Missing base ROM: clean.gba` | `make bps` exige `clean.gba` na raiz; ou use `make bps BPS_BASE=...` |
| `arm-none-eabi-gcc: command not found` | toolchain ARM não instalado / fora do `PATH` |
| `png.h: No such file or directory` | falta `libpng` |
| `unknown constant 'B_XXX'` | placeholder de texto que não existe no `charmap.txt` |
| `excess elements in array initializer` | texto maior que um vetor de tamanho fixo (ex.: `TrainerClass.name` = 12 bytes + NUL) |
| `cc1: all warnings being treated as errors` | GCC novo: use `UNUSED_ERROR=0 DEPRECATED_ERROR=0` |
| patch aplica e o jogo fica estranho | base errada (varejo × build do repo) |
