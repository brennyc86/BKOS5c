#include <Arduino.h>
#include <TFT_eSPI.h>

#include "../core/AppController.h"
#include "../include/Config.h"
#include "../core/DataStore.h"
#include "../core/InputManager.h"
#include "../core/SerialBridge.h"
#include "../services/IoService.h"
#include "../services/WifiService.h"
#include "../services/OtaManager.h"
#include "../services/VersionSwitcher.h"
#include "../features/dashboards/HomeDashboard.h"

using namespace BKOS;

static AppController appController;
static DataStore dataStore;
static InputManager inputManager;
static SerialBridge serialBridge;
static IoService ioService;
static WifiService wifiService;
static OtaManager otaManager;
static VersionSwitcher versionSwitcher;

void setup() {
    serialBridge.begin(kSerialBaud);
    serialBridge.setCommandHandler([](const String &cmd) {
        Serial.printf("CMD:%s\n", cmd.c_str());
    });

    dataStore.setListener([](const IOValue &value) {
        serialBridge.publishIOState(value.portId, value.value, value.digital);
    });

    ioService.begin([&](const IOValue &value) {
        dataStore.updateIOValue(value);
    });

    inputManager.begin();
    wifiService.begin();
    otaManager.begin();
    versionSwitcher.begin();
    appController.begin();
    appController.setScene(std::make_unique<HomeDashboard>());
}

void loop() {
    serialBridge.loop();
    ioService.loop();
    inputManager.loop();
    wifiService.loop();
    appController.loop();
}
