/* SPDX-License-Identifier: GPL-2.0-or-later */
#pragma once

/* USB em qualquer lado: mãos são gravadas separadamente na EEPROM/flash. */
#define EE_HANDS

/* RP2040 PIO half-duplex no GP1 ligado ao TRRS R2. */
#define SERIAL_USART_TX_PIN GP1
#define SERIAL_USART_HALF_DUPLEX
/* V10 TESTE: temporizacao intermediaria; V7=2/3s, V9=30/35s.
 * Pode atrasar a inicializacao do lado secundario em ate 10s. */
#define SPLIT_USB_DETECT
#define SPLIT_USB_TIMEOUT 10000
#define SPLIT_USB_TIMEOUT_POLL 10
#define SPLIT_WATCHDOG_ENABLE
#define SPLIT_WATCHDOG_TIMEOUT 12000

/* OLED esquerdo e TPS43 direito utilizam GP2 / GP3 (I2C1). */
#define I2C1_SDA_PIN GP2
#define I2C1_SCL_PIN GP3

/* OLED somente no lado esquerdo */
#define OLED_DISPLAY_ADDRESS 0x3C
#define OLED_TIMEOUT 0
#define SPLIT_LAYER_STATE_ENABLE
#define SPLIT_LED_STATE_ENABLE

/* 24 pixels locais (GP0) por metade, 48 no conjunto. */
#define WS2812_DI_PIN GP0
#define RGB_MATRIX_LED_COUNT 48
#define RGB_MATRIX_SPLIT { 24, 24 }
#define RGB_MATRIX_MAXIMUM_BRIGHTNESS 128
#define RGB_MATRIX_DEFAULT_VAL 128
#define RGB_MATRIX_DEFAULT_MODE RGB_MATRIX_SOLID_COLOR
#define RGB_MATRIX_DEFAULT_HUE 0
#define RGB_MATRIX_DEFAULT_SAT 255
#define RGB_MATRIX_DEFAULT_SPD 128
#define RGB_MATRIX_KEYPRESSES
#define RGB_MATRIX_FRAMEBUFFER_EFFECTS
#define RGB_MATRIX_SLEEP

#define DEBOUNCE 5
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET
#define RP2040_BOOTLOADER_DOUBLE_TAP_RESET_TIMEOUT 500U

/* 8 KB lógicos de EEPROM emulada em flash. */
#define WEAR_LEVELING_BACKING_SIZE 16384
#define WEAR_LEVELING_LOGICAL_SIZE 8192

/* Trackpad Azoteq TPS43 - somente lado direito */
#define SPLIT_POINTING_ENABLE
#define POINTING_DEVICE_RIGHT
#define AZOTEQ_IQS5XX_TPS43

/* ==================================================
 * CORVO48 TPS43 - FIRMWARE V2
 * Novos gestos do trackpad Azoteq TPS43
 * ================================================== */

/* Pressionar e segurar para arrastar */
#define AZOTEQ_IQS5XX_PRESS_AND_HOLD_ENABLE true

/* Gestos horizontais */
#define AZOTEQ_IQS5XX_SWIPE_X_ENABLE true

/* Gestos verticais */
#define AZOTEQ_IQS5XX_SWIPE_Y_ENABLE true

/* Movimento de pinca com dois dedos */
#define AZOTEQ_IQS5XX_ZOOM_ENABLE true

/* ===== Teste GbrTzT V7: OLED, RGB e Trackpad via XCMKB =====
 * VialRGB fica ativo. Esta opcao encaminha comandos 0x45/0x46/0x48/0x52
 * que VialRGB nativo nao reconhece para raw_hid_receive_kb(). */
#define VIA_CUSTOM_LIGHTING_ENABLE
/* V7: novo nome de 7 chars altera tamanho de EEPROM; salvar layout V6 antes do flash. */
#define EECONFIG_USER_DATA_SIZE 1636
#define EECONFIG_USER_DATA_VERSION 7
/* Sincroniza os textos recebidos no master com a outra metade. */
#define SPLIT_TRANSACTION_IDS_USER OLED_CONFIG_SYNC, RGB_INDICATOR_SYNC, TRACKPAD_CONFIG_SYNC
