# optimizedListeningEsp32

# ESP32 WiFi Monitor

A modular WiFi promiscuous-mode monitoring application
for the ESP32-WROOM-32.

## Hardware

- ESP32-WROOM-32
- 2.4 GHz WiFi

## Software

- Arduino IDE
- ESP32 Arduino Core by Espressif

## Features

- Fixed-channel WiFi monitoring
- Configurable packet filtering
- RSSI and MAC address extraction
- Optional raw packet output
- Configurable monitoring intervals
- Optional deep sleep

## Configuration

Modify include/Config.h.

Example:

    WIFI_CHANNEL = 1
    MONITOR_DURATION_MS = 500
    MONITOR_INTERVAL_MS = 1000
    ENABLE_SLEEP = false

## Flashing

1. Open esp32-wifi-monitor.ino.
2. Select ESP32 Dev Module.
3. Select the appropriate COM port.
4. Compile and upload.
5. Open Serial Monitor at 115200 baud.

## Development

Packet reception is handled by PacketHandler.

WiFiMonitor handles radio configuration.

PowerManager handles sleep behavior.

Configuration values are centralized in Config.h.
