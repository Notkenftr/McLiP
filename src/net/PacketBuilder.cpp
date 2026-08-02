//
// Created by kenftr on 8/2/26.
//

#include "../../include/mclip/net/PacketBuilder.h"

namespace mclip::net {
    void PacketBuilder::AddPacket(types::Packet packet) {
        this->packet = packet;
    }
}
