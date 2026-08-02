//
// Created by kenftr on 8/2/26.
//

#include "../../include/mclip/net/PacketBuilder.h"

namespace mclip::net {
    void PacketBuilder::WriteUInt8(uint8_t value)
    {
        packet_data.push_back(value);
    }

    void PacketBuilder::SetPacketId(uint8_t packetId)
    {
        packet_data.insert(packet_data.begin(), packetId);
    }

    void PacketBuilder::AddField(std::span<const uint8_t> bytes)
    {
        packet_data.insert(
            packet_data.end(),
            bytes.begin(),
            bytes.end()
        );
    }
}
