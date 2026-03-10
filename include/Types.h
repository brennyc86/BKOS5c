#pragma once

#include <Arduino.h>

namespace BKOS {

enum class SceneId {
    None,
    Home,
    Dashboard,
    IoConfig,
    Settings,
    Ota,
    GameCenter
};

struct IOValue {
    uint8_t portId;
    bool digital;
    float value;
    uint32_t timestamp;
};

struct TouchEvent {
    int16_t x;
    int16_t y;
    bool pressed;
    uint32_t timestamp;
};

} // namespace BKOS
