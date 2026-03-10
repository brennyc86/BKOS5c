#pragma once

#include <memory>
#include <vector>
#include <TFT_eSPI.h>

#include "../include/Types.h"
#include "Scene.h"

namespace BKOS {

class AppController {
public:
    void begin();
    void loop();

    void pushScene(std::unique_ptr<Scene> scene);
    void popScene();
    void setScene(std::unique_ptr<Scene> scene);

private:
    TFT_eSPI tft_;
    std::vector<std::unique_ptr<Scene>> stack_;
};

} // namespace BKOS
