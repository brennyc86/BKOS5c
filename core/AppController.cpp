#include "AppController.h"
#include "../include/Config.h"
#include "../include/HardwareConfig.h"

namespace BKOS {

void AppController::begin() {
    tft_.init();
    tft_.setRotation(kScreenRotation);
    tft_.fillScreen(TFT_BLACK);
}

void AppController::loop() {
    if (stack_.empty()) return;

    // Drawing
    stack_.back()->update();
    stack_.back()->draw(tft_);
}

void AppController::pushScene(std::unique_ptr<Scene> scene) {
    if (scene) {
        scene->onEnter();
        stack_.push_back(std::move(scene));
    }
}

void AppController::popScene() {
    if (!stack_.empty()) {
        stack_.back()->onExit();
        stack_.pop_back();
    }
}

void AppController::setScene(std::unique_ptr<Scene> scene) {
    while(!stack_.empty()) popScene();
    pushScene(std::move(scene));
}

} // namespace BKOS
