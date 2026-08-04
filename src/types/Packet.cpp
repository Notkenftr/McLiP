//
// Created by kenftr on 8/2/26.
//

#include "../../include/mclip/types/Packet.h"

#include "../../include/mclip/enums/PacketFieldType.h"
#include "../../include/mclip/types/PacketField.h"

namespace mclip::types {
    void Packet::SetPacketId(uint8_t packet_id) {
        this->packet_id = packet_id;
    }

    void Packet::AddField(PacketField field) {
        this->packet_fields.push_back(field);
    }

    void Packet::AddRawField(std::span<const uint8_t> bytes)
    {
        packet_data.emplace_back(
            bytes.begin(),
            bytes.end()
        );
    }

    uint8_t Packet::GetPacketId() {
        return this->packet_id;
    }

    uint8_t Packet::GetPacketDataLength() {
        return this->packet_data.size();
    }

    std::vector<PacketField> Packet::GetPacketFieldArray() {
        return this->packet_fields;
    }
}
