# Corvo V2 - matriz híbrida: switches + botão do encoder em GP21.
SPLIT_KEYBOARD = yes
CUSTOM_MATRIX = lite
SRC += matrix.c
SERIAL_DRIVER = vendor

# LEDs SK6812MINI-E (24 por lado)
RGB_MATRIX_DRIVER = ws2812
WS2812_DRIVER = vendor

# OLED SSD1306 via I2C, 128x32
OLED_DRIVER = ssd1306
OLED_TRANSPORT = i2c

# Azoteq TPS43
POINTING_DEVICE_ENABLE = yes
POINTING_DEVICE_DRIVER = azoteq_iqs5xx