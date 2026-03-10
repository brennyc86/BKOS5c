#include "HomeDashboard.h"
#include "../../include/HardwareConfig.h"

namespace BKOS {

void HomeDashboard::onEnter() {
    needsFullRedraw_ = true;
}

void HomeDashboard::draw(TFT_eSPI &tft) {
    if (needsFullRedraw_) {
        tft.fillScreen(TFT_BLACK);
        
        // Header
        tft.fillRect(0, 0, tft.width(), 30, tft.color565(40, 40, 40));
        tft.setTextColor(TFT_WHITE);
        tft.setTextDatum(MC_DATUM);
        tft.drawString("BKOS 5 - DASHBOARD", tft.width() / 2, 15, 2);
        
        // Decorative lines
        tft.drawFastHLine(0, 30, tft.width(), TFT_DARKGREY);
        
        needsFullRedraw_ = false;
    }

    // Periodic updates (e.g., clock or status)
    if (millis() - lastUpdate_ > 1000) {
        // Draw some "live" status info
        tft.fillRect(10, 40, 100, 20, TFT_BLACK);
        tft.setTextColor(TFT_GREEN);
        tft.setTextDatum(TL_DATUM);
        tft.drawString("SYSTEM: OK", 10, 40, 2);
        
        lastUpdate_ = millis();
    }
}

void HomeDashboard::handleTouch(const TouchEvent &event) {
    if (event.pressed) {
        // Handle button clicks here
    }
}

} // namespace BKOS
