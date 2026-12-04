# ESP32 Wi-Fi Monitor

A modular Wi-Fi promiscuous-mode monitoring application for the ESP32-WROOM-32.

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

Modify `esp32-wifi-monitor/include/Config.h`.

Example:

    WIFI_CHANNEL = 1
    MONITOR_DURATION_MS = 500
    MONITOR_INTERVAL_MS = 1000
    ENABLE_SLEEP = false

## Flashing

1. Install **esp32 by Espressif Systems** in Arduino IDE's Boards Manager.
2. Open `esp32-wifi-monitor/esp32-wifi-monitor.ino` in Arduino IDE.
3. Select **ESP32 Dev Module** and the appropriate COM port.
4. Verify, then upload.
5. Open Serial Monitor at 115200 baud.

## Development

Packet reception is handled by `PacketHandler`; `WifiMonitor` handles radio
configuration; `PowerManager` handles sleep behavior. Configuration values are
centralized in `esp32-wifi-monitor/include/Config.h`.

The root `.vscode/c_cpp_properties.json` configures IntelliSense for this
workspace. The ESP32 Arduino core and Xtensa compiler paths use Arduino IDE's
standard Windows `LOCALAPPDATA\Arduino15` installation.
