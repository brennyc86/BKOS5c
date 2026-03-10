#include "IoService.h"

namespace BKOS {

void IoService::begin(Publisher publisher) {
    publisher_ = std::move(publisher);
}

void IoService::loop() {
    // TODO: sample hardware, then call publisher_
}

} // namespace BKOS
