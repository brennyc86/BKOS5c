#pragma once

#include <functional>

#include "Types.h"

namespace BKOS {

using IOCallback = std::function<void(const IOValue &)>;

class IoService {
public:
    void begin(IOCallback callback);
    void loop();

private:
    IOCallback callback_;
};

} // namespace BKOS
