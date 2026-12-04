// WifiMonitor interface outline.
// Responsibility: start/stop monitoring and select channels.

#pragma once

#include <Arduino.h>

class WifiMonitor {
public:
    bool begin();
    void stop();

private:
    bool initialized = false;
};
