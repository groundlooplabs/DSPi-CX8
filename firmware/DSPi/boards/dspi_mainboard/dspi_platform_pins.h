// Default pins of DSPi_MainBoard_ESP32 (platform_pins.h). PIO0 and PIO1 run with GPIO base 16,
// so outputs, I2S clocks and ADAT must sit on GPIO 16 to 47.
#ifndef DSPI_PLATFORM_PINS_MAINBOARD_H
#define DSPI_PLATFORM_PINS_MAINBOARD_H

#undef PICO_AUDIO_SPDIF_PIN
#define PICO_AUDIO_SPDIF_PIN        36   // DAC DATA2
#define PICO_SPDIF_PIN_2            37   // DAC DATA3
#define PICO_SPDIF_PIN_3            38   // DAC DATA4
#define PICO_SPDIF_PIN_4            39   // DAC DATA5
#define PICO_ADAT_PIN               16   // J10
#define PICO_I2S_BCK_PIN            34   // LRCLK 35
#define PICO_I2S_BCK_PIN_SLAVE      26   // J10, LRCLK 27
#define PICO_I2S_MCK_PIN            21   // J10; the DAC's MCLK net (GPIO 33) has no CLK_GPOUT
#define UART_CTRL_DEFAULT_TX_PIN    12   // ESP32-C3 IO1
#define UART_CTRL_DEFAULT_RX_PIN    13   // ESP32-C3 IO0
#define UART_CTRL_DEFAULT_BAUD      1000000u
#define UART_CTRL_DEFAULT_ENABLED   1    // the ESP32-C3 is soldered to it
#define UART_CTRL_DEFAULT_NOTIFY    1
#define I2C_CTRL_DEFAULT_SDA_PIN    18
#define I2C_CTRL_DEFAULT_SCL_PIN    19
#define PICO_SPDIF_RX_PIN_DEFAULT   4
#define PICO_SPDIF_RX_PIN2_DEFAULT  20
#define PICO_SPDIF_RX_PIN3_DEFAULT  21
#define PICO_SPDIF_RX_PIN4_DEFAULT  22
#define PICO_I2S_RX_PIN_DEFAULT     32   // J10 pin 21
#define PICO_I2S_RX_PIN2_DEFAULT    30
#define PICO_I2S_RX_PIN3_DEFAULT    31
#define PICO_I2S_RX_PIN4_DEFAULT    23
#define DAC_HW_MUTE_DEFAULT_PIN     3u

// The DAC only takes I2S, so slots start as I2S rather than S/PDIF.
#define DSPI_DEFAULT_OUTPUT_TYPE    1

#endif
