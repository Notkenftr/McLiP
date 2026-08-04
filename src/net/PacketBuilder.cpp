//
// Created by kenftr on 8/2/26.
//

#include "../../include/mclip/net/PacketBuilder.h"

#include "../../include/mclip/codec/encoder.h"

namespace mclip::net {
    void PacketBuilder::AddPacket(types::Packet packet) {
        this->packet = packet;
    }

    void PacketBuilder::BuildNoLength() {
        std::vector<std::vector<uint8_t>> packets;

        if (this->packet.GetPacketId() == 0) return;

        packets.push_back(codec::Encoder::EncodeVarInt(packet.GetPacketId()));
        std::vector<types::PacketField> packet_fields = this->packet.GetPacketFieldArray();

        for (types::PacketField& packet_field: packet_fields) {

        }

    }
    void PacketBuilder::BuildNoCompress() {}
    void PacketBuilder::BuildCompress() {}
    void PacketBuilder::Build() {}
}
