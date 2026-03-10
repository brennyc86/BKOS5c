#include "WifiService.h"

namespace BKOS {

void OtaManager::begin() {
    // Setup AsyncElegantOTA or ArduinoOTA
    AsyncElegantOTA.begin(&server);
    server.begin();
}

void OtaManager::loop() {
    AsyncElegantOTA.loop();
}

} // namespace BKOS
