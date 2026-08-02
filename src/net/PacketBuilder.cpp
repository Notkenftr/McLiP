//
// Created by kenftr on 8/2/26.
//

#include "../../include/mclip/net/PacketBuilder.h"

namespace mclip::net {
    void PacketBuilder::WriteUInt8(uint8_t value) {
        bytes_.push_back(value);
    }


}
