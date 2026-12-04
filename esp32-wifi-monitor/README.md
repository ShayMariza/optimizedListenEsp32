# ESP32 Wi-Fi Monitor

Outline for an ESP32-WROOM-32 Wi-Fi monitor project.

## Files

- `esp32-wifi-monitor.ino` — main program and execution flow
- `include/Config.h` — central configuration settings
- `src/WifiMonitor.h` and `src/WifiMonitor.cpp` — monitoring lifecycle and channel selection
- `src/PacketHandler.h` and `src/PacketHandler.cpp` — received packet metadata handling
- `src/PowerManager.h` and `src/PowerManager.cpp` — sleep and wake behavior

## Build and flashing

TODO: Add the selected toolchain, board settings, build steps, and flashing instructions.

## VS Code IntelliSense

The IntelliSense configuration searches the standard Arduino CLI package location
for the ESP32 Arduino core. Settings are provided both at the repository root and
in this project folder, depending on which folder you open in VS Code. Install the
**esp32 by Espressif Systems** board package through Arduino IDE's Boards Manager
(or Arduino CLI) so `Arduino.h` can be found. If the core is installed in a
non-standard location, add its hardware package directory to
`.vscode/c_cpp_properties.json`.
