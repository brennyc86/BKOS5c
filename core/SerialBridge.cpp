#include "SerialBridge.h"

#include "../include/Config.h"
#include "../include/Logging.h"

namespace BKOS {

void SerialBridge::begin(uint32_t baudRate) {
    Serial.begin(baudRate);
    buffer_.reserve(128);
}

void SerialBridge::setCommandHandler(CommandHandler handler) {
    handler_ = std::move(handler);
}

void SerialBridge::loop() {
    while (Serial.available()) {
        char c = static_cast<char>(Serial.read());
        if (c == '\n') {
            if (handler_) {
                handler_(buffer_);
            }
            buffer_.clear();
        } else {
            buffer_ += c;
        }
    }
}

void SerialBridge::publishIOState(uint8_t portId, float value, bool isDigital) {
    Serial.printf("IO,%u,%s,%f\n", portId, isDigital ? "DIG" : "ANA", value);
}

void SerialBridge::publishEvent(const String &event, const String &payload) {
    Serial.printf("EVT,%s,%s\n", event.c_str(), payload.c_str());
}

} // namespace BKOS
