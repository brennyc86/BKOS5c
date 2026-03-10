#pragma once

#include <functional>

#include "Types.h"

namespace BKOS {

class IoService {
public:
    using Publisher = std::function<void(const IOValue &)>;

    void begin(Publisher publisher);
    void loop();

private:
    Publisher publisher_;
};

} // namespace BKOS
