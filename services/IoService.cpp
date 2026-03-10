#include "IoService.h"
#include "SerialBridge.h"
#include "DataStore.h"
#include "Config.h"

namespace BKOS {

void IoService::begin(IOCallback callback) {
    callback_ = callback;
    // Stub for now; implement BKOS4 io_detect/io() logic here
}

void IoService::loop() {
    // Simulate BKOS4 io() - poll Serial for input bits, send output bits
    // Exact protocol from BKOS4-main/io.ino will be ported
    static uint32_t lastPoll = 0;
    if (millis() - lastPoll > 50) {  // Match BKOS4 timing
        // Stub IO update
        IOValue value{0, true, 1.0f, millis()};
        if (callback_) callback_(value);
        lastPoll = millis();
    }
}

} // namespace BKOS
