// Pin rules of DSPi_MainBoard_ESP32 (platform_pins.h).
#include "platform_pins.h"
#include "control_surfaces.h"

// GPIOs that reach a connector or an on-board part, except the status LED (25).
static bool wired(uint8_t p) {
    static const uint64_t mask =
        (1ull << 3) | (1ull << 4) | (1ull << 5) | (1ull << 6) | (1ull << 9) | (1ull << 10) |
        (1ull << 12) | (1ull << 13) | (0xFFull << 16) /* 16-23 */ | (3ull << 26) |
        (3ull << 30) | (1ull << 32) | (0x3Full << 34) /* 34-39 */ | (0xFull << 44);
    return p < 48 && ((mask >> p) & 1u);
}

bool dspi_platform_pin_valid(uint8_t fn, uint8_t pin) {
    if (!wired(pin)) return false;
    switch (fn) {
        case DSPI_PIN_FN_OUTPUT:        // PIO0, base 16
        case DSPI_PIN_FN_I2S_CLK:       // PIO0, or PIO2 at base 16
        case DSPI_PIN_FN_I2S_CLK_SLAVE:
        case DSPI_PIN_FN_I2S_RX:        // PIO2 at base 16 with its clocks
        case DSPI_PIN_FN_ADAT_OUT:      // PIO1, base 16
        case DSPI_PIN_FN_ADAT_IN:
            return pin >= 16;
        case DSPI_PIN_FN_UART_CTRL:
            return (pin & 3u) <= 1u;
        default:
            return true;                // S/PDIF input sets PIO2's base from its pin
    }
}

bool dspi_platform_pin_pair_valid(uint8_t fn, uint8_t a, uint8_t b) {
    if (!wired(a) || !wired(b)) return false;
    if (fn == DSPI_PIN_FN_UART_CTRL)
        return (a & 3u) == 0 && (b & 3u) == 1 &&
               ((((a >> 2) + 1) >> 1) & 1) == ((((b >> 2) + 1) >> 1) & 1);
    return !(a & 1u) && (b & 1u) && ((a >> 1) & 1) == ((b >> 1) & 1);
}

bool dspi_platform_cs_pin_valid(uint8_t cs_type, uint8_t pin) {
    (void)cs_type;
    return wired(pin);
}
