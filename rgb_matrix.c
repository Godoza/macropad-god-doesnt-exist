#include "quantum.h"

/*
 * Cybrix16 RGB Matrix
 * 16 keys + right-side LED strip
 * Adjust LED count if needed
 */

led_config_t g_led_config = {
    // Key matrix to LED index
    {
        {  0,  1,  2,  3 },
        {  4,  5,  6,  7 },
        {  8,  9, 10, 11 },
        { 12, 13, 14, 15 }
    },

    // LED positions (x, y) — rough grid, works fine
    {
        {  0,  0 }, { 25,  0 }, { 50,  0 }, { 75,  0 },
        {  0, 20 }, { 25, 20 }, { 50, 20 }, { 75, 20 },
        {  0, 40 }, { 25, 40 }, { 50, 40 }, { 75, 40 },
        {  0, 60 }, { 25, 60 }, { 50, 60 }, { 75, 60 },

        // Side RGB strip (adjust count if needed)
        { 95, 10 },
        { 95, 25 },
        { 95, 40 },
        { 95, 55 }
    },

    // LED flags (all keys + strip = KEYLIGHT)
    {
        LED_FLAG_KEYLIGHT, LED_FLAG_KEYLIGHT, LED_FLAG_KEYLIGHT, LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT, LED_FLAG_KEYLIGHT, LED_FLAG_KEYLIGHT, LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT, LED_FLAG_KEYLIGHT, LED_FLAG_KEYLIGHT, LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT, LED_FLAG_KEYLIGHT, LED_FLAG_KEYLIGHT, LED_FLAG_KEYLIGHT,

        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT,
        LED_FLAG_KEYLIGHT
    }
};
