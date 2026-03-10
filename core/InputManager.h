#pragma once

#include <Arduino.h>
#include <XPT2046_Touchscreen.h>

#include "Types.h"

namespace BKOS {

class InputManager {
public:
    void begin();
    void loop();
    TouchEvent getEvent();

private:
    XPT2046_Touchscreen ts_{TOUCH_CS};
    TouchEvent lastEvent_;
    uint32_t debounceTime_ = 0;
    const uint32_t kDebounceMs = 50;
};

} // namespace BKOS
