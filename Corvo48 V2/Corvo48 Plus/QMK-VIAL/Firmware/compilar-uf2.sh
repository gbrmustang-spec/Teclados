#!/usr/bin/env bash
# Corvo48 Plus V12 - gera dois UF2 com EE_HANDS. Checa os arquivos antes de compilar.
# Execute pelo QMK MSYS: bash keyboards/gbrtzt/corvov2tps43v12/compilar-uf2.sh
set -euo pipefail
shopt -s nullglob

KEYBOARD_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
QMK_ROOT="$(cd "$KEYBOARD_DIR/../../.." && pwd)"

if [[ ! -f "$QMK_ROOT/builddefs/build_keyboard.mk" ]]; then
    printf 'ERRO: pasta QMK nao localizada em %s\n' "$QMK_ROOT" >&2
    exit 1
fi
if ! command -v qmk >/dev/null 2>&1; then
    echo 'ERRO: execute este script no QMK MSYS, com o comando qmk disponivel.' >&2
    exit 1
fi

# Evita o erro "fatal error: .../config.h: No such file or directory"
# quando a pasta foi extraida em lugar incorreto/incompleto.
for required in config.h info.json rules.mk matrix.c corvov2tps43v12.c keymaps/vial/keymap.c keymaps/vial/oled_presets.h; do
    if [[ ! -f "$KEYBOARD_DIR/$required" ]]; then
        printf 'ERRO: arquivo obrigatorio ausente: %s\n' "$KEYBOARD_DIR/$required" >&2
        printf 'Extraia o ZIP completo em X:\\vial-qmk\\keyboards\\gbrtzt e tente de novo.\n' >&2
        exit 1
    fi
done

cd "$QMK_ROOT"

compile_side() {
    local side="$1" label="$2" filename="$3"
    local generated=()
    printf '\n=== Compilando %s (EE_HANDS %s) ===\n' "$label" "$side"

    # Remove restos do build anterior. Os UF2 finais em corvov2tps43v12 permanecem.
    rm -f -- "$QMK_ROOT"/gbrtzt_corvov2tps43v12_vial*.uf2

    # -t usa o alvo uf2-split-* sem passar pelo parser do Makefile raiz,
    # que pode falhar com teclados alheios cujos nomes tenham parenteses.
    # PROGRAM_CMD=: cria o UF2 sem tentar gravar automaticamente no RP2040.
    # -c obriga recompilar cada lado para nao reaproveitar os objetos do outro.
    if ! qmk compile -c -kb gbrtzt/corvov2tps43v12 -km vial \
          -t "uf2-split-$side" -e 'PROGRAM_CMD=:'; then
        printf '\nERRO: falha na compilacao do lado %s.\n' "$label" >&2
        exit 1
    fi

    generated=( "$QMK_ROOT"/gbrtzt_corvov2tps43v12_vial*.uf2 )
    if [[ ${#generated[@]} -ne 1 || ! -s "${generated[0]:-}" ]]; then
        echo 'ERRO: nao foi encontrado exatamente um UF2 valido na raiz do QMK.' >&2
        echo 'Verifique o log e o nome gerado pelo seu ramo de QMK/Vial.' >&2
        exit 1
    fi
    mv -f -- "${generated[0]}" "$KEYBOARD_DIR/$filename"
    printf 'GERADO: %s\n' "$KEYBOARD_DIR/$filename"
}

compile_side left  ESQUERDO corvov2tps43v12_esquerdo.uf2
compile_side right DIREITO  corvov2tps43v12_direito.uf2

printf '\n=== CONCLUIDO ===\n'
printf 'Os dois arquivos foram salvos em:\n%s\n' "$KEYBOARD_DIR"
printf '  - corvov2tps43v12_esquerdo.uf2\n  - corvov2tps43v12_direito.uf2\n'
printf 'Agora grave cada arquivo manualmente na metade correspondente.\n'
