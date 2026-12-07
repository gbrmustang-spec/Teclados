/* SPDX-License-Identifier: GPL-2.0-or-later */
#include QMK_KEYBOARD_H
#include "split_util.h"

/* As teclas (inclusive cliques dos encoders) podem ser editadas no Vial. */
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT(
        KC_TAB    , KC_Q      , KC_W      , KC_E      , KC_R      , KC_T      , KC_Y      , KC_U      , KC_I      , KC_O      , KC_P      , KC_BSPC   ,
        KC_LCTL   , KC_A      , KC_S      , KC_D      , KC_F      , KC_G      , KC_H      , KC_J      , KC_K      , KC_L      , KC_SCLN   , KC_QUOT   ,
        KC_LSFT   , KC_Z      , KC_X      , KC_C      , KC_V      , KC_B      , KC_N      , KC_M      , KC_COMM   , KC_DOT    , KC_SLSH   , KC_RSFT   ,
        KC_LGUI   , KC_LALT   , KC_ESC    , KC_SPC    , MO(1)     , KC_ENT    , KC_BSPC   , MO(2)     , KC_SPC    , KC_DEL    , KC_RALT   , KC_RCTL   ,
        KC_MUTE   , KC_MUTE   
    ),
    [1] = LAYOUT(
        KC_F1     , KC_F2     , KC_F3     , KC_F4     , KC_F5     , KC_F6     , KC_F7     , KC_F8     , KC_F9     , KC_F10    , KC_F11    , KC_F12    ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        QK_BOOT   , QK_BOOT   
    ),
    [2] = LAYOUT(
        RGB_MOD   , RGB_HUI   , RGB_SAI   , RGB_VAI   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , RGB_VAD   , RGB_SAD   , RGB_HUD   , RGB_RMOD  ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        RGB_TOG   , RGB_TOG   
    ),
    [3] = LAYOUT(
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   
    ),
    [4] = LAYOUT(
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   
    ),
    [5] = LAYOUT(
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   , KC_TRNS   ,
        KC_TRNS   , KC_TRNS   
    )
};

#ifdef ENCODER_MAP_ENABLE
/* Dois encoders no sistema, indexados esquerda (0) e direita (1). */
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][2] = {
    [0] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_PGUP, KC_PGDN) },
    [1] = { ENCODER_CCW_CW(RGB_HUD, RGB_HUI), ENCODER_CCW_CW(RGB_VAD, RGB_VAI) },
    [2] = { ENCODER_CCW_CW(RGB_SAD, RGB_SAI), ENCODER_CCW_CW(RGB_SPD, RGB_SPI) },
    [3] = { ENCODER_CCW_CW(KC_TRNS, KC_TRNS), ENCODER_CCW_CW(KC_TRNS, KC_TRNS) },
    [4] = { ENCODER_CCW_CW(KC_TRNS, KC_TRNS), ENCODER_CCW_CW(KC_TRNS, KC_TRNS) },
    [5] = { ENCODER_CCW_CW(KC_TRNS, KC_TRNS), ENCODER_CCW_CW(KC_TRNS, KC_TRNS) },
};
#endif

/* ===== GbrTzT V7 experimental: OLED grande 7 caracteres, RGB, trackpad XCMKB =====
 * V5 preservado: OLED, RGB, Trackpad (0x45/0x46/0x48/0x50/0x51/0x52)
 * da interface XCMKB e sincroniza configuracoes pela TRRS.
 * 0x45: 10 mascaras de LEDs (uint64 little endian, 48 validos).
 * 0x46: 10 cores RGB globais, usadas como fallback em cada funcao.
 * 0x48: 9 cores RGB por pacote, individuais para cada LED da funcao.
 * Funcao 0 = Caps Lock; funcoes 1..9 = camadas 1..9.
 */
#ifdef VIAL_ENABLE
#include "via.h"
#include "eeconfig.h"
#include "transactions.h"
#include "timer.h"
#include "action_util.h"
#include <string.h>

#define CORVO_CFG_MAGIC           0xC8
#define CORVO_OLED_NAME_BYTES     8
#define CORVO_OLED_LAYER_BYTES    6
#define CORVO_OLED_LONG_SUBCMD    0x53
#define CORVO_OLED_LONG_MARKER    0xA7
#define CORVO_OLED_PRESET_SUBCMD   0x55
#define CORVO_OLED_PRESET_MARKER   0xB8
#define CORVO_OLED_PRESETS         6
#define CORVO_OLED_DIRTY_PRESET    (1u << 11)
#define CORVO_OLED_LAYERS         10
#define CORVO_OLED_DIRTY_ALL      0x0FFFu
#define CORVO_RGB_ROLES           10
#define CORVO_RGB_LED_COUNT       48
#define CORVO_RGB_DIRTY_ALL       0x03FFu
#define CORVO_RGB_SYNC_LEDS       7
#define CORVO_INDICATOR_MASK      0x45
#define CORVO_INDICATOR_COLOR     0x46
#define CORVO_INDICATOR_PER_LED   0x48
#define CORVO_INDICATOR_MAGIC     0x49
#define CORVO_OLED_SUBCMD         0x52
#define CORVO_TP_SETTINGS_SUBCMD  0x50
#define CORVO_TP_LAYERS_SUBCMD    0x51
#define CORVO_TP_SETTINGS_BYTES   9
#define CORVO_TP_LAYERS_BYTES     6

/* Sem alinhamento implicito; tamanho verificado por static_assert. */
typedef struct {
    uint8_t magic;
    char name[CORVO_OLED_NAME_BYTES];
    char layers[CORVO_OLED_LAYERS][CORVO_OLED_LAYER_BYTES];
    uint8_t masks[CORVO_RGB_ROLES][8];
    uint8_t role_rgb[CORVO_RGB_ROLES][3];
    uint8_t led_rgb[CORVO_RGB_ROLES][CORVO_RGB_LED_COUNT][3];
    uint8_t trackpad[CORVO_TP_SETTINGS_BYTES];
    uint8_t trackpad_layers[CORVO_TP_LAYERS_BYTES];
    uint8_t oled_mode;   /* 0 = texto; 1 = imagem */
    uint8_t oled_preset; /* 0 Oni, 1 Cat, 2 Punisher, 3 Skull, 4 Alchemy1, 5 Alchemy2 */
} corvo_settings_t;

/* Mantem o RPC de OLED da V3, sem mudar a estrutura da mensagem. */
typedef struct {
    uint8_t item;
    char text[CORVO_OLED_NAME_BYTES];
} corvo_oled_sync_t;

/* RPC <= 32 bytes do split; usa campos explicitos, sem padding. */
typedef struct {
    uint8_t role;
    uint8_t kind; /* 0 mask, 1 rgb padrao, 2 bloco cores/LED */
    uint8_t first;
    uint8_t data[CORVO_RGB_SYNC_LEDS * 3];
} corvo_rgb_sync_t;

/* Em ambos os lados: a troca de USB precisa manter os ajustes locais. */
typedef struct {
    uint8_t trackpad[CORVO_TP_SETTINGS_BYTES];
    uint8_t layers[CORVO_TP_LAYERS_BYTES];
} corvo_tp_sync_t;

_Static_assert(sizeof(corvo_settings_t) == 1636, "Ajuste EECONFIG_USER_DATA_SIZE");
_Static_assert(sizeof(corvo_tp_sync_t) == 15, "RPC de trackpad muito grande");
_Static_assert(sizeof(corvo_rgb_sync_t) == 24, "O RPC excedeu tamanho esperado");

static corvo_settings_t corvo_cfg;
static uint16_t corvo_oled_dirty = CORVO_OLED_DIRTY_ALL;
static bool corvo_oled_needs_redraw = true;
static uint16_t corvo_rgb_dirty = CORVO_RGB_DIRTY_ALL;
static bool corvo_tp_dirty = true;
static uint8_t corvo_rgb_sync_phase = 0;
static uint8_t corvo_rgb_sync_first = 0;
static bool corvo_storage_dirty = false;
static uint32_t corvo_storage_time = 0;

static bool corvo_role_led(uint8_t role, uint8_t led) {
    return (corvo_cfg.masks[role][led / 8] & (1u << (led % 8))) != 0;
}

static void corvo_storage_mark_dirty(void) {
    corvo_storage_dirty = true;
    corvo_storage_time = timer_read32();
}

static void corvo_rgb_mark_dirty(uint8_t role) {
    if (role >= CORVO_RGB_ROLES) return;
    corvo_rgb_dirty |= ((uint16_t)1u << role);
    corvo_rgb_sync_phase = 0;
    corvo_rgb_sync_first = 0;
    corvo_storage_mark_dirty();
}

static void corvo_defaults(void) {
    memset(&corvo_cfg, 0, sizeof(corvo_cfg));
    corvo_cfg.magic = CORVO_CFG_MAGIC;
    memcpy(corvo_cfg.name, "GbrTzT", 6);
    static const char names[CORVO_OLED_LAYERS][CORVO_OLED_LAYER_BYTES] = {
        "BASE", "FN", "RGB", "L3", "L4", "L5", "L6", "L7", "L8", "L9"
    };
    memcpy(corvo_cfg.layers, names, sizeof(names));
    /* Cores padrao, sem LEDs atribuidos ate configurar na XCMKB. */
    static const uint8_t colors[CORVO_RGB_ROLES][3] = {
        {128, 0, 0}, {128, 0, 128}, {255, 215, 0}, {0, 128, 128},
        {255, 128, 0}, {0, 0, 128}, {128, 0, 128}, {255, 192, 203},
        {0, 255, 127}, {255, 255, 255}
    };
    memcpy(corvo_cfg.role_rgb, colors, sizeof(colors));
    /* Interface XCMKB: cursor 3/6; scroll 4/8; sniper 1/6.
     * Flags: invert V/H, zoom, enabled, tap (habilitados no driver V4).
     */
    const uint8_t trackpad_defaults[CORVO_TP_SETTINGS_BYTES] = {
        3, 4, 0, 0, 1, 1, 1, 1, 0
    };
    memcpy(corvo_cfg.trackpad, trackpad_defaults, sizeof(trackpad_defaults));
    for (uint8_t role = 0; role < CORVO_RGB_ROLES; ++role) {
        for (uint8_t led = 0; led < CORVO_RGB_LED_COUNT; ++led) {
            memcpy(corvo_cfg.led_rgb[role][led], colors[role], 3);
        }
    }
}

void eeconfig_init_user_datablock(void) {
    corvo_defaults();
    eeconfig_update_user_datablock(&corvo_cfg, 0, sizeof(corvo_cfg));
}

static char *corvo_oled_choose(uint8_t item) {
    if (item == 0xFF) return corvo_cfg.name;
    if (item < CORVO_OLED_LAYERS) return corvo_cfg.layers[item];
    return NULL;
}

/* Nome principal: ate 7 ASCII + NUL. Camadas: ate 5 ASCII + NUL.
 * A interface antiga (0x52) continua aceitando 5 bytes por item.
 */
static void corvo_oled_set(uint8_t item, const char *text, uint8_t input_len, bool mark_dirty) {
    char *target = corvo_oled_choose(item);
    if (target == NULL || text == NULL) return;
    uint8_t width = item == 0xFF ? CORVO_OLED_NAME_BYTES : CORVO_OLED_LAYER_BYTES;
    uint8_t limit = width - 1;
    if (input_len < limit) limit = input_len;
    char value[CORVO_OLED_NAME_BYTES] = {0};
    for (uint8_t i = 0; i < limit; ++i) {
        /* Apenas ASCII imprimivel, sem sequencias UTF-8 em OLED monocromatico. */
        if ((uint8_t)text[i] < 32 || (uint8_t)text[i] > 126) break;
        value[i] = text[i];
    }
    if (memcmp(target, value, width) == 0) return;
    memcpy(target, value, width);
    corvo_storage_mark_dirty();
    corvo_oled_needs_redraw = true;
    if (mark_dirty) {
        corvo_oled_dirty |= (uint16_t)1u << (item == 0xFF ? 10 : item);
    }
}

static void corvo_oled_set_preset(uint8_t mode, uint8_t preset, bool mark_dirty) {
    if (mode > 1 || preset >= CORVO_OLED_PRESETS) return;
    if (corvo_cfg.oled_mode == mode && corvo_cfg.oled_preset == preset) return;
    corvo_cfg.oled_mode = mode;
    corvo_cfg.oled_preset = preset;
    corvo_oled_needs_redraw = true;
    corvo_storage_mark_dirty();
    if (mark_dirty) corvo_oled_dirty |= CORVO_OLED_DIRTY_PRESET;
}

static void corvo_oled_slave_sync(uint8_t in_len, const void *in_buf, uint8_t out_len, void *out_buf) {
    (void)out_len;
    (void)out_buf;
    if (in_len != sizeof(corvo_oled_sync_t) || in_buf == NULL) return;
    const corvo_oled_sync_t *msg = (const corvo_oled_sync_t *)in_buf;
    if (msg->item == 0xFE) {
        corvo_oled_set_preset((uint8_t)msg->text[0], (uint8_t)msg->text[1], false);
    } else {
        corvo_oled_set(msg->item, msg->text,
                       msg->item == 0xFF ? 7 : 5, false);
    }
}

static void corvo_rgb_slave_sync(uint8_t in_len, const void *in_buf, uint8_t out_len, void *out_buf) {
    (void)out_len;
    (void)out_buf;
    if (in_len != sizeof(corvo_rgb_sync_t) || in_buf == NULL) return;
    const corvo_rgb_sync_t *msg = (const corvo_rgb_sync_t *)in_buf;
    if (msg->role >= CORVO_RGB_ROLES) return;
    uint8_t role = msg->role;
    if (msg->kind == 0) {
        if (memcmp(corvo_cfg.masks[role], msg->data, 8) != 0) {
            memcpy(corvo_cfg.masks[role], msg->data, 8);
            corvo_storage_mark_dirty();
        }
    } else if (msg->kind == 1) {
        if (memcmp(corvo_cfg.role_rgb[role], msg->data, 3) != 0) {
            memcpy(corvo_cfg.role_rgb[role], msg->data, 3);
            corvo_storage_mark_dirty();
        }
    } else if (msg->kind == 2 && msg->first < CORVO_RGB_LED_COUNT) {
        uint8_t count = CORVO_RGB_LED_COUNT - msg->first;
        if (count > CORVO_RGB_SYNC_LEDS) count = CORVO_RGB_SYNC_LEDS;
        uint8_t *dest = &corvo_cfg.led_rgb[role][msg->first][0];
        if (memcmp(dest, msg->data, (size_t)count * 3) != 0) {
            memcpy(dest, msg->data, (size_t)count * 3);
            corvo_storage_mark_dirty();
        }
    }
}

/* Sincronizacao da configuração do trackpad via TRRS. */
static void corvo_tp_slave_sync(uint8_t in_len, const void *in_buf, uint8_t out_len, void *out_buf) {
    (void)out_len;
    (void)out_buf;
    if (in_len != sizeof(corvo_tp_sync_t) || in_buf == NULL) return;
    const corvo_tp_sync_t *msg = (const corvo_tp_sync_t *)in_buf;
    bool changed = false;
    if (memcmp(corvo_cfg.trackpad, msg->trackpad, CORVO_TP_SETTINGS_BYTES) != 0) {
        memcpy(corvo_cfg.trackpad, msg->trackpad, CORVO_TP_SETTINGS_BYTES);
        changed = true;
    }
    if (memcmp(corvo_cfg.trackpad_layers, msg->layers, CORVO_TP_LAYERS_BYTES) != 0) {
        memcpy(corvo_cfg.trackpad_layers, msg->layers, CORVO_TP_LAYERS_BYTES);
        changed = true;
    }
    if (changed) corvo_storage_mark_dirty();
}

static void corvo_tp_master_sync(void) {
    if (!corvo_tp_dirty) return;
    corvo_tp_sync_t msg = {0};
    memcpy(msg.trackpad, corvo_cfg.trackpad, CORVO_TP_SETTINGS_BYTES);
    memcpy(msg.layers, corvo_cfg.trackpad_layers, CORVO_TP_LAYERS_BYTES);
    if (transaction_rpc_send(TRACKPAD_CONFIG_SYNC, sizeof(msg), &msg)) {
        corvo_tp_dirty = false;
    }
}

/* Transformacoes do relatorio do trackpad. O QMK chama este hook no master
 * depois de receber o relatorio do slave (ou de ler o sensor local).
 * V6: niveis baixos de scroll mais suaves; pinch -> Ctrl+wheel experimental.
 * Nao altera os registradores I2C do sensor.
 */
#ifdef POINTING_DEVICE_ENABLE
/* O Ctrl fraco dura tempo suficiente para o relatorio de wheel chegar ao host.
 * Liberado pelo housekeeping, mesmo se o sensor nao reportar mais movimento.
 * Usa weak mods para nao apagar um Ctrl fisico mantido pelo usuario.
 */
static bool corvo_zoom_ctrl_active = false;
static uint32_t corvo_zoom_ctrl_start = 0;
static uint32_t corvo_zoom_last_step = 0;
static bool corvo_zoom_step_seen = false;

static int16_t corvo_scale_axis(int16_t value, uint8_t multiplier, uint8_t denominator, int16_t *rem) {
    int32_t accumulated = (int32_t)value * multiplier + *rem;
    int32_t transformed = accumulated / denominator;
    *rem = (int16_t)(accumulated % denominator);
    if (transformed > 127) { transformed = 127; *rem = 0; }
    if (transformed < -127) { transformed = -127; *rem = 0; }
    return (int16_t)transformed;
}

static uint16_t corvo_tp_layer_mask(const uint8_t *layers, uint8_t off) {
    return (uint16_t)layers[off] | ((uint16_t)layers[off + 1] << 8);
}

report_mouse_t pointing_device_task_user(report_mouse_t report) {
    const uint8_t *cfg = corvo_cfg.trackpad;
    if (!cfg[5]) {
        report_mouse_t empty = {0};
        return empty;
    }
    /* Driver do TPS43 gera zoom nos botoes 7/8, e clique em botao 1.
       Filtrar em HID sem alterar registros I2C do sensor (mais seguro). */
    if (!cfg[4]) report.buttons &= (uint8_t)~0xC0u;
    if (!cfg[7]) report.buttons &= (uint8_t)~0x01u;

    uint8_t layer = get_highest_layer(layer_state | default_layer_state);
    bool scroll_mode = layer > 0 && layer < 16 &&
        (corvo_tp_layer_mask(corvo_cfg.trackpad_layers, 0) & (1u << layer));
    if (scroll_mode) {
        /* Scroll usa movimento de 1 dedo nesta camada; gestos de 2 dedos
           continuam sendo gerados normalmente pelo sensor. */
        static int16_t rem_scroll_x = 0, rem_scroll_y = 0;
        int16_t horiz = corvo_scale_axis((int16_t)report.x, 1, 8, &rem_scroll_x);
        int16_t vert = corvo_scale_axis((int16_t)report.y, 1, 8, &rem_scroll_y);
        /* Preserva eventos de scroll do sensor que ja existiam. */
        report.h = (mouse_hv_report_t)(report.h + horiz > 127 ? 127 :
                                     (report.h + horiz < -127 ? -127 : report.h + horiz));
        report.v = (mouse_hv_report_t)(report.v + vert > 127 ? 127 :
                                     (report.v + vert < -127 ? -127 : report.v + vert));
        report.x = 0;
        report.y = 0;
    }

    /* Ajustes em software: nivel 3 de cursor e nivel 4 de scroll = V4. */
    static int16_t rem_x = 0, rem_y = 0, rem_h = 0, rem_v = 0;
    uint8_t speed = cfg[0];
    if (speed < 1 || speed > 6) speed = 3;
    const uint8_t cursor_mul[7] = {0, 2, 3, 4, 5, 6, 8};
    uint8_t mult = cursor_mul[speed];
    if (cfg[8] != 0 && (get_mods() & cfg[8]) == cfg[8]) {
        /* Sniper Scale 1 -> 1/8; 6 -> 6/8, sempre mais lento. */
        uint8_t sniper = cfg[6];
        if (sniper < 1 || sniper > 6) sniper = 1;
        mult = (uint8_t)((mult * sniper + 4u) / 8u);
        if (mult == 0) mult = 1;
    }
    report.x = (mouse_xy_report_t)corvo_scale_axis(report.x, mult, 4, &rem_x);
    report.y = (mouse_xy_report_t)corvo_scale_axis(report.y, mult, 4, &rem_y);
    /* V6: mesma interface 1..8 da XCMKB, com faixa inferior estendida.
     * V5: nivel 1 = 1/4 do scroll original. V6: nivel 1 = 1/16.
     * Niveis 4..8 permanecem IDENTICOS a V5; sem mudar EEPROM/UI.
     */
    uint8_t scroll_level = cfg[1];
    if (scroll_level < 1 || scroll_level > 8) scroll_level = 4;
    static const uint8_t scroll_num[9] = {0, 1, 1, 1, 4, 5, 6, 7, 8};
    static const uint8_t scroll_den[9] = {1, 16, 8, 2, 4, 4, 4, 4, 4};
    report.h = (mouse_hv_report_t)corvo_scale_axis(report.h, scroll_num[scroll_level], scroll_den[scroll_level], &rem_h);
    report.v = (mouse_hv_report_t)corvo_scale_axis(report.v, scroll_num[scroll_level], scroll_den[scroll_level], &rem_v);
    if (cfg[3]) report.h = -report.h;
    if (cfg[2]) report.v = -report.v;

    /* O driver IQS5xx gera BTN7 (pinch out) e BTN8 (pinch in),
     * que por padrao nao produzem zoom em navegadores comuns.
     * Enquanto Zoom Gesture estiver ligado, convertemos os eventos
     * em Ctrl + um passo de roda, como normalmente esperado no Chrome.
     * Limitamos a repeticao para evitar zoom excessivo durante a pincada.
     */
    uint8_t zoom_buttons = report.buttons & 0xC0u;
    report.buttons &= (uint8_t)~0xC0u;
    if (cfg[4] && zoom_buttons &&
        (!corvo_zoom_step_seen || timer_elapsed32(corvo_zoom_last_step) >= 180)) {
        uint32_t now = timer_read32();
        corvo_zoom_last_step = now;
        corvo_zoom_step_seen = true;
        if (!corvo_zoom_ctrl_active) {
            add_weak_mods(MOD_BIT(KC_LCTL));
            send_keyboard_report();
            corvo_zoom_ctrl_active = true;
        }
        corvo_zoom_ctrl_start = now;
        /* BTN8 -> zoom in; BTN7 -> zoom out. Nao aplica inversao do scroll. */
        report.v = (zoom_buttons & 0x80u) ? 1 : -1;
    }
    return report;
}
#endif

void keyboard_post_init_user(void) {
    eeconfig_read_user_datablock(&corvo_cfg, 0, sizeof(corvo_cfg));
    if (corvo_cfg.magic != CORVO_CFG_MAGIC ||
        corvo_cfg.oled_mode > 1 || corvo_cfg.oled_preset >= CORVO_OLED_PRESETS) {
        corvo_defaults();
        eeconfig_update_user_datablock(&corvo_cfg, 0, sizeof(corvo_cfg));
    }
    transaction_register_rpc(OLED_CONFIG_SYNC, corvo_oled_slave_sync);
    transaction_register_rpc(RGB_INDICATOR_SYNC, corvo_rgb_slave_sync);
    transaction_register_rpc(TRACKPAD_CONFIG_SYNC, corvo_tp_slave_sync);
    corvo_tp_dirty = true;
    corvo_oled_dirty = CORVO_OLED_DIRTY_ALL;
    corvo_rgb_dirty = CORVO_RGB_DIRTY_ALL;
}

static void corvo_sync_oled(void) {
    if (corvo_oled_dirty == 0) return;
    for (uint8_t i = 0; i < 12; ++i) {
        uint16_t bit = (uint16_t)1u << i;
        if (!(corvo_oled_dirty & bit)) continue;
        corvo_oled_sync_t msg = {0};
        if (i == 11) {
            msg.item = 0xFE; /* Par modo/preset */
            msg.text[0] = (char)corvo_cfg.oled_mode;
            msg.text[1] = (char)corvo_cfg.oled_preset;
        } else {
            msg.item = i == 10 ? 0xFF : i;
            memcpy(msg.text, corvo_oled_choose(msg.item),
                   msg.item == 0xFF ? CORVO_OLED_NAME_BYTES : CORVO_OLED_LAYER_BYTES);
        }
        if (transaction_rpc_send(OLED_CONFIG_SYNC, sizeof(msg), &msg)) {
            corvo_oled_dirty &= ~bit;
        }
        break;
    }
}

static void corvo_sync_rgb(void) {
    if (corvo_rgb_dirty == 0) return;
    uint8_t role = 0;
    while (role < CORVO_RGB_ROLES && !(corvo_rgb_dirty & ((uint16_t)1u << role))) ++role;
    if (role == CORVO_RGB_ROLES) return;
    corvo_rgb_sync_t msg = {0};
    msg.role = role;
    msg.kind = corvo_rgb_sync_phase;
    msg.first = corvo_rgb_sync_first;
    if (msg.kind == 0) {
        memcpy(msg.data, corvo_cfg.masks[role], 8);
    } else if (msg.kind == 1) {
        memcpy(msg.data, corvo_cfg.role_rgb[role], 3);
    } else {
        uint8_t count = CORVO_RGB_LED_COUNT - msg.first;
        if (count > CORVO_RGB_SYNC_LEDS) count = CORVO_RGB_SYNC_LEDS;
        memcpy(msg.data, &corvo_cfg.led_rgb[role][msg.first][0], (size_t)count * 3);
    }
    if (!transaction_rpc_send(RGB_INDICATOR_SYNC, sizeof(msg), &msg)) return;
    if (corvo_rgb_sync_phase < 2) {
        ++corvo_rgb_sync_phase;
    } else {
        corvo_rgb_sync_first += CORVO_RGB_SYNC_LEDS;
        if (corvo_rgb_sync_first >= CORVO_RGB_LED_COUNT) {
            corvo_rgb_dirty &= ~((uint16_t)1u << role);
            corvo_rgb_sync_first = 0;
            corvo_rgb_sync_phase = 0;
        }
    }
}

void housekeeping_task_user(void) {
#ifdef POINTING_DEVICE_ENABLE
    /* Solta Ctrl cerca de 50ms apos cada pulso de zoom, nunca instantaneamente.
     * A tecla Ctrl real do usuario e independente deste modificador fraco.
     */
    if (corvo_zoom_ctrl_active && timer_elapsed32(corvo_zoom_ctrl_start) >= 50) {
        del_weak_mods(MOD_BIT(KC_LCTL));
        send_keyboard_report();
        corvo_zoom_ctrl_active = false;
    }
#endif
    static uint32_t last_sync = 0;
    if (is_keyboard_master() && timer_elapsed32(last_sync) >= 100) {
        last_sync = timer_read32();
        /* OLED tem prioridade; sincronizacao do trackpad cabe em um pacote. */
        if (corvo_oled_dirty) corvo_sync_oled();
        else if (corvo_tp_dirty) corvo_tp_master_sync();
        else corvo_sync_rgb();
    }
    /* Persistencia em lotes reduz desgaste da flash ao aplicar 10 funcoes. */
    if (corvo_storage_dirty && timer_elapsed32(corvo_storage_time) >= 2500) {
        eeconfig_update_user_datablock(&corvo_cfg, 0, sizeof(corvo_cfg));
        corvo_storage_dirty = false;
    }
}

void raw_hid_receive_kb(uint8_t *data, uint8_t length) {
    if (length < 32) return;
    uint8_t cmd = data[0];
    if (cmd != id_lighting_get_value && cmd != id_lighting_set_value) return;
    uint8_t sub = data[1];
    bool write = (cmd == id_lighting_set_value);

    if (sub == CORVO_TP_SETTINGS_SUBCMD) {
        if (write) {
            uint8_t candidate[CORVO_TP_SETTINGS_BYTES];
            memcpy(candidate, &data[2], CORVO_TP_SETTINGS_BYTES);
            /* Limites exatos dos sliders de XCMKB. */
            if (candidate[0] < 1 || candidate[0] > 6 ||
                candidate[1] < 1 || candidate[1] > 8 ||
                candidate[6] < 1 || candidate[6] > 6) return;
            for (uint8_t i = 2; i <= 5; ++i) candidate[i] = candidate[i] ? 1 : 0;
            candidate[7] = candidate[7] ? 1 : 0;
            if (memcmp(corvo_cfg.trackpad, candidate, sizeof(candidate)) != 0) {
                memcpy(corvo_cfg.trackpad, candidate, sizeof(candidate));
                corvo_storage_mark_dirty();
                corvo_tp_dirty = true;
            }
        } else {
            memcpy(&data[2], corvo_cfg.trackpad, CORVO_TP_SETTINGS_BYTES);
        }
        return;
    }
    if (sub == CORVO_TP_LAYERS_SUBCMD) {
        if (write) {
            if (memcmp(corvo_cfg.trackpad_layers, &data[2], CORVO_TP_LAYERS_BYTES) != 0) {
                memcpy(corvo_cfg.trackpad_layers, &data[2], CORVO_TP_LAYERS_BYTES);
                corvo_storage_mark_dirty();
                corvo_tp_dirty = true;
            }
        } else {
            memcpy(&data[2], corvo_cfg.trackpad_layers, CORVO_TP_LAYERS_BYTES);
        }
        return;
    }
    /* V7: comando adicional 0x53 exclusivo para o nome principal (7 bytes).
     * GET devolve 0xA7 no byte 2, assinatura detectavel pela GUI GbrTzT.
     * O comando 0x52 antigo permanece compativel para as layers e 5 letras.
     */
    if (sub == CORVO_OLED_LONG_SUBCMD) {
        if (write) corvo_oled_set(0xFF, (const char *)&data[2], 7, true);
        else {
            data[2] = CORVO_OLED_LONG_MARKER;
            memcpy(&data[3], corvo_cfg.name, 7);
        }
        return;
    }
    /* V11: 0x55, GET => assinatura, modo, preset, numero de presets.
     * SET => modo e preset. Nunca acessa o TPS43 direito.
     */
    if (sub == CORVO_OLED_PRESET_SUBCMD) {
        if (write) {
            corvo_oled_set_preset(data[2], data[3], true);
        } else {
            data[2] = CORVO_OLED_PRESET_MARKER;
            data[3] = corvo_cfg.oled_mode;
            data[4] = corvo_cfg.oled_preset;
            data[5] = CORVO_OLED_PRESETS;
        }
        return;
    }
    if (sub == CORVO_OLED_SUBCMD) {
        uint8_t item = data[2];
        char *target = corvo_oled_choose(item);
        if (target == NULL) return;
        if (write) corvo_oled_set(item, (const char *)&data[3], 5, true);
        else memcpy(&data[3], target, 5);
        return;
    }
    if (sub == CORVO_INDICATOR_MASK) {
        uint8_t role = data[2];
        if (role >= CORVO_RGB_ROLES) return;
        if (write) {
            if (memcmp(corvo_cfg.masks[role], &data[3], 8) != 0) {
                memcpy(corvo_cfg.masks[role], &data[3], 8);
                /* LEDs acima de 47 devem permanecer desligados no Corvo. */
                corvo_cfg.masks[role][6] = 0;
                corvo_cfg.masks[role][7] = 0;
                corvo_rgb_mark_dirty(role);
            }
        } else {
            /* O protocolo devolve mascara desde byte 2, substituindo role. */
            memcpy(&data[2], corvo_cfg.masks[role], 8);
        }
        return;
    }
    if (sub == CORVO_INDICATOR_COLOR) {
        if (write) {
            for (uint8_t role = 0; role < CORVO_RGB_ROLES; ++role) {
                const uint8_t *incoming = &data[2 + role * 3];
                if (memcmp(corvo_cfg.role_rgb[role], incoming, 3) == 0) continue;
                memcpy(corvo_cfg.role_rgb[role], incoming, 3);
                /* XCMKB espera que trocar cor da funcao repinte suas teclas. */
                for (uint8_t i = 0; i < CORVO_RGB_LED_COUNT; ++i) {
                    if (corvo_role_led(role, i)) memcpy(corvo_cfg.led_rgb[role][i], incoming, 3);
                }
                corvo_rgb_mark_dirty(role);
            }
        } else {
            memcpy(&data[2], corvo_cfg.role_rgb, 30);
        }
        return;
    }
    if (sub == CORVO_INDICATOR_PER_LED) {
        uint8_t role = data[2];
        uint8_t first = data[3];
        if (role >= CORVO_RGB_ROLES || first >= CORVO_RGB_LED_COUNT) return;
        if (write) {
            uint8_t count = data[4];
            if (count > 9 || (uint16_t)first + count > CORVO_RGB_LED_COUNT) return;
            const uint8_t *src = &data[5];
            uint8_t *dest = &corvo_cfg.led_rgb[role][first][0];
            if (memcmp(dest, src, (size_t)count * 3) != 0) {
                memcpy(dest, src, (size_t)count * 3);
                corvo_rgb_mark_dirty(role);
            }
        } else {
            uint8_t count = CORVO_RGB_LED_COUNT - first;
            if (count > 9) count = 9;
            /* XCMKB usa 0x49 como assinatura de suporte por LED. */
            data[2] = CORVO_INDICATOR_MAGIC;
            data[3] = count;
            memcpy(&data[4], &corvo_cfg.led_rgb[role][first][0], (size_t)count * 3);
        }
    }
}

#ifdef RGB_MATRIX_ENABLE
/* Duas metades tem cadeias independentes de 24 LEDs. O callback altera
 * apenas os LEDs locais, mantendo cores corretas com USB em qualquer lado.
 * O efeito RGB normal permanece ativo; indicadores sao sobrepostos. */
bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    uint8_t layer = get_highest_layer(layer_state | default_layer_state);
    uint8_t val = rgb_matrix_get_val();
    bool caps = host_keyboard_led_state().caps_lock;
    for (uint8_t i = led_min; i < led_max && i < CORVO_RGB_LED_COUNT; ++i) {
        uint8_t role = 0xFF;
        if (layer > 0 && layer < CORVO_RGB_ROLES && corvo_role_led(layer, i)) role = layer;
        if (caps && corvo_role_led(0, i)) role = 0; /* Caps tem prioridade. */
        if (role == 0xFF) continue;
        const uint8_t *rgb = corvo_cfg.led_rgb[role][i];
        rgb_matrix_set_color(i,
            (uint8_t)(((uint16_t)rgb[0] * val) / 255u),
            (uint8_t)(((uint16_t)rgb[1] * val) / 255u),
            (uint8_t)(((uint16_t)rgb[2] * val) / 255u));
    }
    return false;
}
#endif /* RGB_MATRIX_ENABLE */
#endif /* VIAL_ENABLE */

#ifdef OLED_ENABLE
#ifdef VIAL_ENABLE
#include "oled_presets.h"
#endif

oled_rotation_t oled_init_user(oled_rotation_t rotation) {
    return OLED_ROTATION_0;
}

/* ===== GbrTzT V7: Fonte grande OLED 128x32 =====
 * 5x7 pixels ASCII escalados 3x -> 15x21, espaco de 2 pixels.
 * Sete letras ocupam ate 117 de 128 pixels, centralizadas.
 * Nome principal no topo; nome da layer pequeno na ultima linha, x=0.
 */
#ifdef VIAL_ENABLE
typedef struct { char chr; uint8_t columns[5]; } corvo_oled_glyph_t;
static const corvo_oled_glyph_t corvo_oled_glyphs[] = {
    {' ', {0x00, 0x00, 0x00, 0x00, 0x00}},
    {'-', {0x00, 0x08, 0x08, 0x08, 0x00}},
    {'.', {0x00, 0x60, 0x60, 0x00, 0x00}},
    {'0', {0x3E, 0x51, 0x49, 0x45, 0x3E}},
    {'1', {0x00, 0x42, 0x7F, 0x40, 0x00}},
    {'2', {0x42, 0x61, 0x51, 0x49, 0x46}},
    {'3', {0x41, 0x49, 0x49, 0x49, 0x36}},
    {'4', {0x18, 0x14, 0x12, 0x7F, 0x10}},
    {'5', {0x4F, 0x49, 0x49, 0x49, 0x31}},
    {'6', {0x3E, 0x49, 0x49, 0x49, 0x30}},
    {'7', {0x01, 0x71, 0x09, 0x05, 0x03}},
    {'8', {0x36, 0x49, 0x49, 0x49, 0x36}},
    {'9', {0x06, 0x49, 0x49, 0x49, 0x3E}},
    {'?', {0x02, 0x01, 0x59, 0x09, 0x06}},
    {'A', {0x7E, 0x09, 0x09, 0x09, 0x7E}},
    {'B', {0x7F, 0x49, 0x49, 0x49, 0x36}},
    {'C', {0x3E, 0x41, 0x41, 0x41, 0x41}},
    {'D', {0x7F, 0x41, 0x41, 0x41, 0x3E}},
    {'E', {0x7F, 0x49, 0x49, 0x49, 0x41}},
    {'F', {0x7F, 0x09, 0x09, 0x09, 0x01}},
    {'G', {0x3E, 0x41, 0x49, 0x49, 0x39}},
    {'H', {0x7F, 0x08, 0x08, 0x08, 0x7F}},
    {'I', {0x41, 0x41, 0x7F, 0x41, 0x41}},
    {'J', {0x30, 0x40, 0x41, 0x3F, 0x01}},
    {'K', {0x7F, 0x08, 0x14, 0x22, 0x41}},
    {'L', {0x7F, 0x40, 0x40, 0x40, 0x40}},
    {'M', {0x7F, 0x02, 0x0C, 0x02, 0x7F}},
    {'N', {0x7F, 0x06, 0x08, 0x30, 0x7F}},
    {'O', {0x3E, 0x41, 0x41, 0x41, 0x3E}},
    {'P', {0x7F, 0x09, 0x09, 0x09, 0x06}},
    {'Q', {0x3E, 0x41, 0x51, 0x21, 0x5E}},
    {'R', {0x7F, 0x09, 0x19, 0x29, 0x46}},
    {'S', {0x46, 0x49, 0x49, 0x49, 0x31}},
    {'T', {0x01, 0x01, 0x7F, 0x01, 0x01}},
    {'U', {0x3F, 0x40, 0x40, 0x40, 0x3F}},
    {'V', {0x1F, 0x20, 0x40, 0x20, 0x1F}},
    {'W', {0x7F, 0x20, 0x18, 0x20, 0x7F}},
    {'X', {0x63, 0x14, 0x08, 0x14, 0x63}},
    {'Y', {0x03, 0x04, 0x78, 0x04, 0x03}},
    {'Z', {0x61, 0x51, 0x49, 0x45, 0x43}},
    {'_', {0x40, 0x40, 0x40, 0x40, 0x40}},
    {'a', {0x20, 0x54, 0x54, 0x54, 0x78}},
    {'b', {0x7F, 0x48, 0x44, 0x44, 0x38}},
    {'c', {0x38, 0x44, 0x44, 0x44, 0x44}},
    {'d', {0x38, 0x44, 0x44, 0x48, 0x7F}},
    {'e', {0x38, 0x54, 0x54, 0x54, 0x58}},
    {'f', {0x08, 0x7E, 0x09, 0x09, 0x02}},
    {'g', {0x0C, 0x52, 0x52, 0x52, 0x3E}},
    {'h', {0x7F, 0x08, 0x04, 0x04, 0x78}},
    {'i', {0x00, 0x44, 0x7D, 0x40, 0x00}},
    {'j', {0x20, 0x40, 0x44, 0x3D, 0x00}},
    {'k', {0x7F, 0x10, 0x28, 0x44, 0x00}},
    {'l', {0x00, 0x41, 0x7F, 0x40, 0x00}},
    {'m', {0x7C, 0x04, 0x78, 0x04, 0x78}},
    {'n', {0x7C, 0x08, 0x04, 0x04, 0x78}},
    {'o', {0x38, 0x44, 0x44, 0x44, 0x38}},
    {'p', {0x7E, 0x12, 0x12, 0x12, 0x0C}},
    {'q', {0x0C, 0x12, 0x12, 0x12, 0x7E}},
    {'r', {0x7C, 0x08, 0x04, 0x04, 0x08}},
    {'s', {0x48, 0x54, 0x54, 0x54, 0x24}},
    {'t', {0x04, 0x3F, 0x44, 0x44, 0x20}},
    {'u', {0x3C, 0x40, 0x40, 0x20, 0x7C}},
    {'v', {0x1C, 0x20, 0x40, 0x20, 0x1C}},
    {'w', {0x7C, 0x20, 0x10, 0x20, 0x7C}},
    {'x', {0x44, 0x28, 0x10, 0x28, 0x44}},
    {'y', {0x0E, 0x50, 0x50, 0x50, 0x3E}},
    {'z', {0x44, 0x64, 0x54, 0x4C, 0x44}},
};

static const uint8_t *corvo_oled_find_glyph(char c) {
    for (uint8_t i = 0; i < sizeof(corvo_oled_glyphs) / sizeof(corvo_oled_glyphs[0]); ++i) {
        if (corvo_oled_glyphs[i].chr == c) return corvo_oled_glyphs[i].columns;
    }
    return NULL;
}

static void corvo_oled_large_name(const char *name) {
    uint8_t length = 0;
    while (length < 7 && name[length] != '\0') ++length;
    if (length == 0) return;
    uint8_t width = (uint8_t)(length * 17 - 2);
    uint8_t start_x = (uint8_t)((128 - width) / 2);
    for (uint8_t pos = 0; pos < length; ++pos) {
        const uint8_t *columns = corvo_oled_find_glyph(name[pos]);
        if (!columns) continue;
        for (uint8_t col = 0; col < 5; ++col) {
            for (uint8_t row = 0; row < 7; ++row) {
                if (!(columns[col] & (1u << row))) continue;
                for (uint8_t xx = 0; xx < 3; ++xx) {
                    for (uint8_t yy = 0; yy < 3; ++yy) {
                        oled_write_pixel((uint8_t)(start_x + pos * 17 + col * 3 + xx),
                                         (uint8_t)(row * 3 + yy), true);
                    }
                }
            }
        }
    }
}
#endif /* VIAL_ENABLE */

bool oled_task_user(void) {
    /* Display somente na metade esquerda (GP2/GP3); trackpad na direita. */
    if (!is_keyboard_left()) return false;

#ifdef VIAL_ENABLE
    static uint8_t previous_layer = 0xFF;
    uint8_t layer = get_highest_layer(layer_state | default_layer_state);
    if (corvo_oled_needs_redraw || previous_layer != layer) {
        oled_clear();
        if (corvo_cfg.oled_mode == 1) {
            /* Apenas OLED da esquerda; nenhuma inicializacao OLED na direita. */
            oled_set_cursor(0, 0);
            oled_write_raw_P((const char *)corvo_left_preset(corvo_cfg.oled_preset), 512);
        } else {
            /* Modo Texto V10 preservado sem alteracoes visuais. */
            corvo_oled_large_name(corvo_cfg.name);
            oled_set_cursor(0, 3);
            if (layer < CORVO_OLED_LAYERS) {
                oled_write(corvo_cfg.layers[layer], false);
            } else {
                oled_write(get_u8_str(layer, ' '), false);
            }
        }
        previous_layer = layer;
        corvo_oled_needs_redraw = false;
    }
#else
    oled_write_ln_P(PSTR("GbrTzT CORVO V2"), false);
    oled_write_ln_P(PSTR("LADO ESQUERDO"), false);
    oled_write_P(PSTR("LAYER "), false);
    oled_write_ln(get_u8_str(get_highest_layer(layer_state), ' '), false);
    oled_write_ln_P(PSTR("QMK + VIAL"), false);
#endif
    return false;
}

#endif