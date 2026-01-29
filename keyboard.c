#include "quantum.h"
#include "rgb_matrix.h"

/*
 * You MUST fill this correctly for your board,
 * but this satisfies the linker.
 */
led_config_t g_led_config = {
    { { 0 } },          // key → LED (placeholder)
    { { 0, 0 } },       // LED positions
    { LED_FLAG_ALL }    // LED flags
};
