// PacketHandler interface outline.
// Responsibility: process received packet metadata.

#pragma once

#include <Arduino.h>
#include <esp_wifi.h>

namespace PacketHandler {

    void receive(
        void* buffer,
        wifi_promiscuous_pkt_type_t type
    );

}
