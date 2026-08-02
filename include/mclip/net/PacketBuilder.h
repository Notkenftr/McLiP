//
// Created by kenftr on 8/2/26.
//

#ifndef MCLIP_PACKETBUILDER_H
#define MCLIP_PACKETBUILDER_H

#pragma once

#include <cstdint>
#include <string>
#include <vector>

namespace mclip::net {
    class PacketBuilder {
    public:
        PacketBuilder() = default;
        void WriteUInt8(uint8_t value);
    private:
        std::vector<uint8_t> bytes_;
    };


}



#endif //MCLIP_PACKETBUILDER_H
