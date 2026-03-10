#pragma once

#include "../core/Scene.h"
#include <TFT_eSPI.h>"

namespace BKOS {

class HomeDashboard : public Scene {
public:
    SceneId getId() const override { return SceneId::Home; }
    
    void onEnter() override;
    void draw(TFT_eSPI &tft) override;
    void handleTouch(const TouchEvent &event) override;

private:
    bool needsFullRedraw_ = true;
    uint32_t lastUpdate_ = 0;
};

} // namespace BKOS
