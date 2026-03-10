#pragma once

#include <AsyncTCP.h>
#include <ESPAsyncWebServer.h>

namespace BKOS {

class OtaManager {
public:
    void begin();
    void loop();
private:
    AsyncWebServer server{80};
};

} // namespace BKOS
