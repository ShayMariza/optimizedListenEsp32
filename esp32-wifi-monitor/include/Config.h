// Central configuration settings.
// TODO: List configuration values and their descriptions.
#pragma once

#include <Arduino.h>

namespace Config {

    // WiFi configuration
    constexpr uint8_t WIFI_CHANNEL = 1;

    // Monitoring behavior
    constexpr bool ENABLE_MONITORING = true;
    constexpr bool ENABLE_CHANNEL_HOPPING = false;

    // Packet filtering
    constexpr bool CAPTURE_MANAGEMENT = true;
    constexpr bool CAPTURE_CONTROL = true;
    constexpr bool CAPTURE_DATA = true;

    // Monitoring intervals
    constexpr unsigned long MONITOR_DURATION_MS = 500;
    constexpr unsigned long MONITOR_INTERVAL_MS = 1000;

    // Power management
    constexpr bool ENABLE_SLEEP = false;
    constexpr uint64_t SLEEP_DURATION_SECONDS = 5;

    // Serial output
    constexpr unsigned long SERIAL_BAUD = 115200;
    constexpr bool PRINT_PACKET_DETAILS = true;
    constexpr bool PRINT_RAW_BYTES = false;

    // Maximum raw bytes to print per packet
    constexpr uint16_t MAX_RAW_BYTES = 64;

}
