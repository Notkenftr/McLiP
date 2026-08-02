//
// Created by kenftr on 8/2/26.
//

#ifndef MCLIP_PACKETBUILDER_H
#define MCLIP_PACKETBUILDER_H

#pragma once

#include <cstdint>
#include <span>
#include <string>
#include <vector>

#include "../types/Packet.h"

namespace mclip::net {
    class PacketBuilder {
    public:
        PacketBuilder() = default;
        void AddPacket(types::Packet packet);
        void BuildNoLength();
        void BuildNoCompress();
        void BuildCompress();
        void Build();

        types::Packet GetPacket();

        void Clear();
    private:
        types::Packet packet;
    };


}



#endif //MCLIP_PACKETBUILDER_H
