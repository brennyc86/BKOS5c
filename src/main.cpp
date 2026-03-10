#include <Arduino.h>

#include "AppController.h"
#include "Config.h"
#include "DataStore.h"
#include "InputManager.h"
#include "SerialBridge.h"
#include "IoService.h"
#include "WifiService.h"
#include "OtaManager.h"
#include "VersionSwitcher.h"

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
