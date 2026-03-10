#pragma once

#include <Arduino.h>

namespace BKOS {

// Pin mapping placeholders; replace with actual CYD wiring once confirmed.
struct HardwareConfig {
    int tftCs = 10;
    int tftDc = 9;
    int tftRst = 14;
    int touchCs = 16;
    int sdCs = 15;
};

HardwareConfig &getHardwareConfig();

} // namespace BKOS
