#include "power.h"

#define IDLE_SLEEP_MINUTES 10

void power_consider_sleep(int idle_minutes) {
    if (idle_minutes >= IDLE_SLEEP_MINUTES) {
        enter_light_sleep();
    }
}
