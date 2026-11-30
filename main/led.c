#include "led.h"

#define LED_GPIO 2
#define BLINK_PERIOD_MS 500

void led_start(void) {
    gpio_set_direction(LED_GPIO, GPIO_MODE_OUTPUT);
}

void led_tick(void) {
    static int elapsed = 0;
    elapsed += 10;
    if (elapsed >= BLINK_PERIOD_MS) {
        gpio_toggle(LED_GPIO);
        elapsed = 0;
    }
}
