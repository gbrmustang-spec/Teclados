# Corvo48 Plus V12 — seis presets de imagens OLED

Firmware experimental baseado no firmware V11. Mantem as funcoes TPS43, RGB, layers,
USB independentemente da metade, modo texto 7 caracteres e selecao de imagens via
GbrTzT Vial Web.

## OLED

- **Texto**: mesmo modo da V11 (nome de ate 7 caracteres e label da layer).
- **Imagem**: 6 presets, IDs sequenciais `0..5`:
  0. Oni (antigo Samurai)
  1. Cat (QMK OLED gist)
  2. Punisher (QMK OLED gist)
  3. Skull (QMK OLED gist)
  4. Alchemy 1 (imagem fornecida pelo usuario)
  5. Alchemy 2 (imagem fornecida pelo usuario)
- Cada preset tem um par de PNGs `*-esquerdo.png` / `*-direito.png` em `oled-assets/`.
- O **Corvo48 Plus** usa somente o bitmap esquerdo; o TPS43 do lado direito nunca recebe imagem.
- Imagens de Batman/Dark Mark e os antigos Corvo 1/Corvo 2 **nao fazem parte da V12**.

Os presets Cat, Punisher e Skull foram adaptados dos bitmaps presentes em:
https://gist.github.com/toodaniels/e2d8a474afa9acad7d30c381dcda832e

**Aviso de licenca**: o Gist nao informa claramente uma licenca para redistribuicao.
Antes de publicar estes desenhos como parte de repositorios ou produtos, confirme
as permissoes com o autor. Sao incluidos para teste local neste pacote.

## Protocolo e compatibilidade

- `0x55` GET: resposta marcador `0xB8`, modo, preset, contagem de presets = `6`.
- `0x55` SET: `mode` 0/1, `preset` 0..5. A opcao e persistida no teclado.
- O armazenamento mantem o layout da V11 (`EECONFIG_USER_DATA_SIZE=1636`,
  `EECONFIG_USER_DATA_VERSION=7`, `CORVO_CFG_MAGIC=0xC8`).
- Presets V11 com indice 1 ou 2 mudarao de desenho: antes Corvo 1/2; agora Cat/Punisher.
- O GbrTzT Vial atual, com somente 3 opcoes, ainda nao listara todos os presets V12.
  Uma interface V12 correspondente e necessaria para escolher as 6 imagens.

## Compilacao (QMK MSYS no Windows)

Extraia a pasta `corvov2tps43v12` para
`X:\vial-qmk\keyboards\gbrtzt\` e execute:

```bash
cd /x/vial-qmk
bash keyboards/gbrtzt/corvov2tps43v12/compilar-uf2.sh
```

O script tenta gerar:
- `corvov2tps43v12_esquerdo.uf2`
- `corvov2tps43v12_direito.uf2`

Grave cada UF2 na metade correspondente. Antes disso exporte o layout Vial, confira
as permissoes e tenha os UF2 da V10/V11 em backup. Nao e necessario OLED na direita;
a direita possui somente o TPS43.

**Status: somente codigo-fonte, nao compilado nem testado fisicamente neste ambiente**.
Confira os bitmaps, as orientacoes e o funcionamento apos compilar.


## Verificação antes da compilação (Windows)

O ZIP deve ser **extraído**, não apenas copiado, diretamente em:

`X:\vial-qmk\keyboards\gbrtzt\corvov2tps43v12\`

Confirme que estes arquivos existem **nessa mesma pasta**:

- `config.h`
- `corvov2tps43v12.c`
- `info.json`
- `compilar-uf2.sh`
- `keymaps\vial\oled_presets.h`

No PowerShell:

```powershell
Test-Path 'X:\vial-qmk\keyboards\gbrtzt\corvov2tps43v12\config.h'
Test-Path 'X:\vial-qmk\keyboards\gbrtzt\corvov2tps43v12\corvov2tps43v12.c'
```

Ambos devem retornar `True`. Compilar pelo QMK MSYS: 

```bash
cd /x/vial-qmk
bash keyboards/gbrtzt/corvov2tps43v12/compilar-uf2.sh
```

Esta é uma versão experimental em código-fonte; ainda requer compilação e teste físico.
