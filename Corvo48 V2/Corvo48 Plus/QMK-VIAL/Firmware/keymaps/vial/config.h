/* SPDX-License-Identifier: GPL-2.0-or-later */
#pragma once
#define VIAL_KEYBOARD_UID {0xC1, 0x61, 0x01, 0x8B, 0xF9, 0x55, 0x4F, 0x84}

/* Pressione as duas teclas exteriores da linha superior para desbloquear. */
#define VIAL_UNLOCK_COMBO_ROWS { 0, 5 }
#define VIAL_UNLOCK_COMBO_COLS { 0, 0 }

#define DYNAMIC_KEYMAP_LAYER_COUNT 6
#define DYNAMIC_KEYMAP_MACRO_COUNT 30
/* Em Vial, a memoria de macros e um bloco compartilhado, nao por macro. */
#define DYNAMIC_KEYMAP_MACRO_EEPROM_SIZE 3072
#define VIAL_TAP_DANCE_ENTRIES 16
#define VIAL_COMBO_ENTRIES 16
#define VIAL_KEY_OVERRIDE_ENTRIES 8
