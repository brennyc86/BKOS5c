#pragma once

#include <Arduino.h>
#include <TFT_eSPI.h>
#include "../include/Types.h"

namespace BKOS {

class Scene {
public:
    virtual ~Scene() = default;
    virtual SceneId getId() const = 0;
    
    virtual void onEnter() {}
    virtual void onExit() {}
    
    virtual void update() {}
    virtual void draw(TFT_eSPI &tft) = 0;
    virtual void handleTouch(const TouchEvent &event) {}
};

} // namespace BKOS
