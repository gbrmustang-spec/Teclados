/* SPDX-License-Identifier: GPL-2.0-or-later */
#include "quantum.h"

#ifdef RGB_MATRIX_ENABLE
/* Ordem EXATA da cadeia de cada YAML. Índices 0..23 E, 24..47 D. */
led_config_t g_led_config = {
    {
        { 5,  4,  3,  2,  1,  0},
        { 6,  7,  8,  9, 10, 11},
        {17, 16, 15, 14, 13, 12},
        {18, 19, 20, 21, 22, 23},
        {NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED},
        {29, 28, 27, 26, 25, 24},
        {30, 31, 32, 33, 34, 35},
        {41, 40, 39, 38, 37, 36},
        {42, 43, 44, 45, 46, 47},
        {NO_LED, NO_LED, NO_LED, NO_LED, NO_LED, NO_LED},
    },
    {
        {  91,  9 },  // LED 01 (lado E, sequência local 1)
        {  74,  9 },  // LED 02 (lado E, sequência local 2)
        {  58,  9 },  // LED 03 (lado E, sequência local 3)
        {  42,  9 },  // LED 04 (lado E, sequência local 4)
        {  26,  9 },  // LED 05 (lado E, sequência local 5)
        {  10,  9 },  // LED 06 (lado E, sequência local 6)
        {  10, 25 },  // LED 07 (lado E, sequência local 7)
        {  26, 25 },  // LED 08 (lado E, sequência local 8)
        {  42, 25 },  // LED 09 (lado E, sequência local 9)
        {  58, 25 },  // LED 10 (lado E, sequência local 10)
        {  74, 25 },  // LED 11 (lado E, sequência local 11)
        {  91, 25 },  // LED 12 (lado E, sequência local 12)
        {  91, 41 },  // LED 13 (lado E, sequência local 13)
        {  74, 41 },  // LED 14 (lado E, sequência local 14)
        {  58, 41 },  // LED 15 (lado E, sequência local 15)
        {  42, 41 },  // LED 16 (lado E, sequência local 16)
        {  26, 41 },  // LED 17 (lado E, sequência local 17)
        {  10, 41 },  // LED 18 (lado E, sequência local 18)
        {  10, 57 },  // LED 19 (lado E, sequência local 19)
        {  26, 57 },  // LED 20 (lado E, sequência local 20)
        {  42, 57 },  // LED 21 (lado E, sequência local 21)
        {  80, 61 },  // LED 22 (lado E, sequência local 22)
        {  93, 61 },  // LED 23 (lado E, sequência local 23)
        { 106, 61 },  // LED 24 (lado E, sequência local 24)
        { 133,  9 },  // LED 25 (lado D, sequência local 1)
        { 150,  9 },  // LED 26 (lado D, sequência local 2)
        { 166,  9 },  // LED 27 (lado D, sequência local 3)
        { 182,  9 },  // LED 28 (lado D, sequência local 4)
        { 198,  9 },  // LED 29 (lado D, sequência local 5)
        { 214,  9 },  // LED 30 (lado D, sequência local 6)
        { 214, 25 },  // LED 31 (lado D, sequência local 7)
        { 198, 25 },  // LED 32 (lado D, sequência local 8)
        { 182, 25 },  // LED 33 (lado D, sequência local 9)
        { 166, 25 },  // LED 34 (lado D, sequência local 10)
        { 150, 25 },  // LED 35 (lado D, sequência local 11)
        { 133, 25 },  // LED 36 (lado D, sequência local 12)
        { 133, 41 },  // LED 37 (lado D, sequência local 13)
        { 150, 41 },  // LED 38 (lado D, sequência local 14)
        { 166, 41 },  // LED 39 (lado D, sequência local 15)
        { 182, 41 },  // LED 40 (lado D, sequência local 16)
        { 198, 41 },  // LED 41 (lado D, sequência local 17)
        { 214, 41 },  // LED 42 (lado D, sequência local 18)
        { 214, 57 },  // LED 43 (lado D, sequência local 19)
        { 198, 57 },  // LED 44 (lado D, sequência local 20)
        { 182, 57 },  // LED 45 (lado D, sequência local 21)
        { 144, 61 },  // LED 46 (lado D, sequência local 22)
        { 131, 61 },  // LED 47 (lado D, sequência local 23)
        { 118, 61 },  // LED 48 (lado D, sequência local 24)
    },
    {
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT
    }
};
#endif
