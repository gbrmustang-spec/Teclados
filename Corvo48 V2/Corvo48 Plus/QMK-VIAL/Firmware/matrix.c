/* SPDX-License-Identifier: GPL-2.0-or-later */
#include "quantum.h"
#include "matrix.h"
#include "gpio.h"
#include "wait.h"

/*
 * Corvo V2 - revisao de varredura COL2ROW, 09/10/2026.
 *
 * As placas esquerda/direita usam:
 *   R1..R4 = GP4, GP5, GP6, GP7
 *   C1..C6 = GP29, GP28, GP27, GP26, GP22, GP20
 *   Botao do encoder = GP21 (ligado diretamente ao GND)
 *
 * Diodos conforme os dois YAMLs:
 *   coluna -> switch -> anodo do diodo -> catodo do diodo -> linha
 *
 * IMPORTANTE: COL2ROW exige ativar cada LINHA em LOW e ler as COLUNAS
 * com pull-up. A versao anterior ativava colunas e lia linhas (ROW2COL),
 * impedindo o fechamento dos circuitos na direcao dos diodos.
 *
 * Cada metade tem 5 linhas LOGICAS (quatro fisicas + uma virtual),
 * e 6 colunas. QMK agrega as metades no split.
 */
#define CORVO_LOCAL_ROWS    5
#define CORVO_PHYSICAL_ROWS 4
#define CORVO_COLS          6
#define CORVO_ENC_SW       GP21

static const pin_t rows[CORVO_PHYSICAL_ROWS] = { GP4, GP5, GP6, GP7 };
static const pin_t cols[CORVO_COLS]          = { GP29, GP28, GP27, GP26, GP22, GP20 };

void matrix_init_custom(void) {
    /* Cada coluna e entrada com pull-up, pois e onde leremos as teclas. */
    for (uint8_t c = 0; c < CORVO_COLS; c++) {
        setPinInputHigh(cols[c]);
    }
    /* Linhas inicialmente nao selecionadas (alta impedancia + pull-up). */
    for (uint8_t r = 0; r < CORVO_PHYSICAL_ROWS; r++) {
        setPinInputHigh(rows[r]);
    }
    setPinInputHigh(CORVO_ENC_SW);
}

bool matrix_scan_custom(matrix_row_t current_matrix[]) {
    matrix_row_t sampled[CORVO_LOCAL_ROWS] = { 0 };
    bool changed = false;

    /* COL2ROW: selecionar cada linha (LOW), ler todas as colunas. */
    for (uint8_t r = 0; r < CORVO_PHYSICAL_ROWS; r++) {
        setPinOutput(rows[r]);
        writePinLow(rows[r]);
        wait_us(30);
        for (uint8_t c = 0; c < CORVO_COLS; c++) {
            if (!readPin(cols[c])) {
                sampled[r] |= (matrix_row_t)1 << c;
            }
        }
        /* Volta a linha para entrada, evitando interferir em outra leitura. */
        setPinInputHigh(rows[r]);
    }

    /* Botao do encoder independente dos diodos: tecla virtual [4][5]. */
    if (!readPin(CORVO_ENC_SW)) {
        sampled[4] |= (matrix_row_t)1 << 5;
    }

    for (uint8_t r = 0; r < CORVO_LOCAL_ROWS; r++) {
        if (current_matrix[r] != sampled[r]) {
            current_matrix[r] = sampled[r];
            changed = true;
        }
    }
    return changed;
}
