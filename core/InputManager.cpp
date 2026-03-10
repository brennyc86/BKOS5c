#include "InputManager.h"
#include "HardwareConfig.h"

namespace BKOS {

void InputManager::begin() {
    ts_.begin();
    ts_.setRotation(kScreenRotation);
}

void InputManager::loop() {
    if (ts_.touched()) {
        TS_Point p = ts_.getPoint();
        lastEvent_.x = map(p.x, TS_MINX, TS_MAXX, 0, tft.width());
        lastEvent_.y = map(p.y, TS_MINY, TS_MAXY, 0, tft.height());
        lastEvent_.pressed = true;
        lastEvent_.timestamp = millis();
    } else {
        lastEvent_.pressed = false;
    }
}

TouchEvent InputManager::getEvent() {
    return lastEvent_;
}

} // namespace BKOS
