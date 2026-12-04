// Main program and execution flow.
// TODO: Define setup and loop responsibilities.

#include <Arduino.h>

#include "include/Config.h"

#include "src/WifiMonitor.h"
#include "src/PowerManager.h"

WifiMonitor monitor;

void setup() {

    Serial.begin(Config::SERIAL_BAUD);

    delay(500);

    Serial.println();
    Serial.println("==============================");
    Serial.println(" ESP32 WiFi Monitor");
    Serial.println("==============================");

    if (!Config::ENABLE_MONITORING) {
        Serial.println("Monitoring disabled in configuration");
        return;
    }

    if (!monitor.begin()) {
        Serial.println("Monitor initialization failed");
        return;
    }
}

void loop() {

    if (!Config::ENABLE_MONITORING)
        return;

    // Monitor for configured duration
    delay(Config::MONITOR_DURATION_MS);

    // Stop promiscuous capture
    monitor.stop();

    // Deep sleep if enabled
    if (Config::ENABLE_SLEEP) {
        PowerManager::sleep();
    }

    // Otherwise, periodically restart monitoring
    if (Config::MONITOR_INTERVAL_MS >
        Config::MONITOR_DURATION_MS) {

        delay(
            Config::MONITOR_INTERVAL_MS -
            Config::MONITOR_DURATION_MS
        );
    }

    monitor.begin();
}
