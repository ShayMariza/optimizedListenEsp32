# ESP32 Wi-Fi Monitor

A modular Wi-Fi promiscuous-mode monitoring application for the ESP32-WROOM-32.

## Files

- `esp32-wifi-monitor.ino` — main program and execution flow
- `include/Config.h` — central configuration settings
- `src/WifiMonitor.h` and `src/WifiMonitor.cpp` — monitoring lifecycle and channel selection
- `src/PacketHandler.h` and `src/PacketHandler.cpp` — received packet metadata handling
- `src/PowerManager.h` and `src/PowerManager.cpp` — sleep and wake behavior

## Build and flashing

1. Install **esp32 by Espressif Systems** in Arduino IDE's Boards Manager.
2. Open `esp32-wifi-monitor.ino` from this folder in Arduino IDE.
3. Select **ESP32 Dev Module** and the appropriate COM port.
4. Verify, then upload.
5. Open Serial Monitor at 115200 baud.

## VS Code IntelliSense

The IntelliSense configuration searches Arduino IDE's standard Windows
`LOCALAPPDATA\Arduino15` location for the ESP32 Arduino core and Xtensa compiler.
If the core is installed elsewhere, update `.vscode/c_cpp_properties.json` to
match that installation.
