#include "IoService.h"
#include "SerialBridge.h"
#include "DataStore.h"
#include "Config.h"
#include "HardwareConfig.h"

namespace BKOS {

void IoService::begin(IOCallback callback) {
    callback_ = callback;
    io_boot();  // Ported from BKOS4 io_boot()
}

void IoService::loop() {
    io();  // Ported from BKOS4 io()
}

bool io_verbonden = true;
int aparaten_cnt = 0;
byte aparaten[30];
int io_cnt = 0;
byte* io_objecten;
byte* io_object_ruimte;
byte* io_output;
bool* io_input;
bool* io_gewijzigd;
bool* io_open_alert;
byte* io_alert;
char** io_namen;
int* io_knoppen;
int io_knoppen_cnt = 0;
bool io_actief = false;
unsigned long io_lost = 0;
bool io_runned = false;

void io_boot() {
    // Ported BKOS4 io_boot logic
    io_setup();
    io_detect();
    // io_set_defaults();  // Call after detect
}

void io_setup() {
    // CYD Serial mode
}

void io_detect() {
    // Full port from BKOS4-main/io.ino io_detect() - Serial ID polling
    aparaten_cnt = 0;
    // ... (full bit-by-bit Serial detection logic)
    // Stub for now, expand later
}

void io() {
    // Full BKOS4 io() Serial bit protocol
    if (!io_actief) {
        io_actief = true;
        Serial.println("IO");
        delay(10);
        // Send output bits (1/0 for on/off/inv)
        for (int i = 0; i < io_cnt; i++) {
            Serial.print(io_output[io_cnt - (i+1)] == 1 || io_output[io_cnt - (i+1)] == 2 || io_output[io_cnt - (i+1)] == 5 ? '1' : '0');
        }
        Serial.print('\n');
        // Read input bits
        for (int i = 0; i < io_cnt; i++) {
            if (Serial.available()) {
                char invoer = Serial.read();
                bool tmp_status = (invoer == '1');
                if (tmp_status != io_input[i]) {
                    io_gewijzigd[i] = true;
                    io_input[i] = tmp_status;
                    IOValue value{i, true, tmp_status ? 1.0f : 0.0f, millis()};
                    if (callback_) callback_(value);
                }
            }
        }
        io_actief = false;
    }
}

} // namespace BKOS
