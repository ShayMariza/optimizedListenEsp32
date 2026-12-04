// PacketHandler implementation outline.
// TODO: Implement the interface declared in PacketHandler.h.

#include "PacketHandler.h"
#include "../include/Config.h"

namespace PacketHandler {

    void receive(
        void* buffer,
        wifi_promiscuous_pkt_type_t type
    ) {

        if (!Config::PRINT_PACKET_DETAILS)
            return;

        wifi_promiscuous_pkt_t* packet =
            (wifi_promiscuous_pkt_t*)buffer;

        uint8_t* data = packet->payload;
        uint16_t length = packet->rx_ctrl.sig_len;

        if (length < 2)
            return;

        // Extract 802.11 frame control field
        uint16_t frameControl =
            data[0] | (data[1] << 8);

        uint8_t frameType =
            (frameControl >> 2) & 0x03;

        uint8_t frameSubtype =
            (frameControl >> 4) & 0x0F;

        Serial.printf(
            "RSSI: %d | Length: %d | Type: %d | Subtype: %d",
            packet->rx_ctrl.rssi,
            length,
            frameType,
            frameSubtype
        );

        // Source MAC is at offset 10 for standard
        // three-address 802.11 frames.
        if (length >= 24) {

            Serial.printf(" | Source: ");

            for (int i = 10; i < 16; i++) {
                Serial.printf("%02X", data[i]);

                if (i < 15)
                    Serial.print(":");
            }
        }

        Serial.println();

        // Optional raw packet output
        if (Config::PRINT_RAW_BYTES) {

            uint16_t bytesToPrint =
                min(length, Config::MAX_RAW_BYTES);

            for (int i = 0; i < bytesToPrint; i++) {

                Serial.printf("%02X ", data[i]);

                if ((i + 1) % 16 == 0)
                    Serial.println();
            }

            Serial.println();
        }
    }

}
