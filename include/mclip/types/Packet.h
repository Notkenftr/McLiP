//
// Created by kenftr on 8/2/26.
//

#pragma once
#ifndef MCLIP_PACKET_H
#define MCLIP_PACKET_H
#include <cstdint>
#include <span>
#include <vector>

#include "PacketField.h"

namespace mclip::types {
    class Packet {
    public:
        Packet() = default;
        void SetPacketId(uint8_t packet_id);
        void AddField(PacketField field);
        void AddRawField(std::span<const uint8_t> bytes);

        uint8_t GetPacketId();
        uint8_t GetPacketDataLength();
        std::vector<PacketField> GetPacketFieldArray();

    private:
        uint8_t packet_id;
        std::vector<std::vector<uint8_t>> packet_data;
        std::vector<PacketField> packet_fields;

    };
}

#endif //MCLIP_PACKET_H
