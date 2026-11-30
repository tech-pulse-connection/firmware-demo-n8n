#include "button.h"

#define BUTTON_GPIO 0
#define BUTTON_DEBOUNCE_MS 50

bool button_pressed(void) {
    return gpio_get_level(BUTTON_GPIO) == 0;
}
