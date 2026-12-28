// DSPi_MainBoard_ESP32: RP2354B (48 GPIO, 2 MB flash in package), no radio on the RP2354B.
// Also read by the assembler: preprocessor directives only.
#ifndef _BOARDS_DSPI_MAINBOARD_H
#define _BOARDS_DSPI_MAINBOARD_H

pico_board_cmake_set(PICO_PLATFORM, rp2350)

#define DSPI_MAINBOARD 1
#define PICO_RP2350A 0

#ifndef PICO_DEFAULT_LED_PIN
#define PICO_DEFAULT_LED_PIN 25
#endif

#define PICO_XOSC_STARTUP_DELAY_MULTIPLIER 64
#define PICO_BOOT_STAGE2_CHOOSE_W25Q080 1
#ifndef PICO_FLASH_SPI_CLKDIV
#define PICO_FLASH_SPI_CLKDIV 2
#endif

pico_board_cmake_set_default(PICO_FLASH_SIZE_BYTES, (2 * 1024 * 1024))
#ifndef PICO_FLASH_SIZE_BYTES
#define PICO_FLASH_SIZE_BYTES (2 * 1024 * 1024)
#endif

pico_board_cmake_set_default(PICO_RP2350_A2_SUPPORTED, 1)
#ifndef PICO_RP2350_A2_SUPPORTED
#define PICO_RP2350_A2_SUPPORTED 1
#endif

#endif
