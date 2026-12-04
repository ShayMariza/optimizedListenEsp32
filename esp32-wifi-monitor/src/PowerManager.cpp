// PowerManager implementation outline.
// TODO: Implement the interface declared in PowerManager.h.

#include "PowerManager.h"
#include "../include/Config.h"

#include <esp_sleep.h>

namespace PowerManager {

    void sleep() {

        if (!Config::ENABLE_SLEEP)
            return;

        Serial.println("Entering deep sleep...");

        Serial.flush();

        esp_sleep_enable_timer_wakeup(
            Config::SLEEP_DURATION_SECONDS * 1000000ULL
        );

        esp_deep_sleep_start();
    }

}
