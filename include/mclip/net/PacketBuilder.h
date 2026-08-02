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

namespace mclip::net {
    class PacketBuilder {
    public:
        PacketBuilder() = default;
        void WriteUInt8(uint8_t value);
        void SetPacketId(uint8_t packetId);
        void AddField(std::span<const uint8_t> bytes);
    private:
        std::vector<uint8_t> packet_data;
    };


}



#endif //MCLIP_PACKETBUILDER_H
