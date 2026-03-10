#include "WifiService.h"

namespace BKOS {

void WifiService::begin() {
    WiFi.mode(WIFI_STA);
    WiFi.begin("your-ssid", "your-pass");  // Stub - use WiFiManager later
}

void WifiService::loop() {
    // Check connection, handle OTA triggers
}

} // namespace BKOS
