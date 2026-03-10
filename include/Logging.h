#pragma once

#include <Arduino.h>

namespace BKOS {

inline void logInfo(const char *msg) {
    Serial.println(msg);
}

inline void logWarn(const char *msg) {
    Serial.print("[WARN] ");
    Serial.println(msg);
}

inline void logError(const char *msg) {
    Serial.print("[ERROR] ");
    Serial.println(msg);
}

} // namespace BKOS
