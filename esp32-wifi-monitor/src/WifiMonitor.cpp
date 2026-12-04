// WifiMonitor implementation outline.
// TODO: Implement the interface declared in WifiMonitor.h.

#include "WifiMonitor.h"
#include "PacketHandler.h"
#include "../include/Config.h"

#include <WiFi.h>
#include <esp_wifi.h>

bool WifiMonitor::begin() {

    Serial.println("Initializing WiFi monitor...");

    // Start WiFi in station mode without connecting to an AP
    WiFi.mode(WIFI_STA);

    // Configure channel
    esp_err_t result = esp_wifi_set_channel(
        Config::WIFI_CHANNEL,
        WIFI_SECOND_CHAN_NONE
    );

    if (result != ESP_OK) {
        Serial.println("Failed to set WiFi channel");
        return false;
    }

    // Register packet callback
    esp_wifi_set_promiscuous_rx_cb(PacketHandler::receive);

    // Configure packet filters
    wifi_promiscuous_filter_t filter = {};

    if (Config::CAPTURE_MANAGEMENT)
        filter.filter_mask |= WIFI_PROMIS_FILTER_MASK_MGMT;

    if (Config::CAPTURE_CONTROL)
        filter.filter_mask |= WIFI_PROMIS_FILTER_MASK_CTRL;

    if (Config::CAPTURE_DATA)
        filter.filter_mask |= WIFI_PROMIS_FILTER_MASK_DATA;

    esp_wifi_set_promiscuous_filter(&filter);

    // Enable monitoring
    result = esp_wifi_set_promiscuous(true);

    if (result != ESP_OK) {
        Serial.println("Failed to enable promiscuous mode");
        return false;
    }

    initialized = true;

    Serial.printf(
        "Monitoring channel %d\n",
        Config::WIFI_CHANNEL
    );

    return true;
}

void WifiMonitor::stop() {

    if (!initialized)
        return;

    esp_wifi_set_promiscuous(false);

    initialized = false;

    Serial.println("Monitoring stopped");
}
