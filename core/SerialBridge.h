#pragma once

#include <Arduino.h>
#include <functional>
#include <vector>

#include "../include/Types.h"

namespace BKOS {

class SerialBridge {
public:
    using CommandHandler = std::function<void(const String &cmd)>;

    void begin(uint32_t baudRate);
    void setCommandHandler(CommandHandler handler);
    void loop();

    void publishIOState(uint8_t portId, float value, bool isDigital);
    void publishEvent(const String &event, const String &payload);

private:
    String buffer_;
    CommandHandler handler_;
};

} // namespace BKOS
