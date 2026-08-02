//
// Created by kenftr on 8/2/26.
//

#ifndef MCLIP_PACKETFIELDTYPE_H
#define MCLIP_PACKETFIELDTYPE_H
#include <cstdint>

namespace mclip::enums {
    enum class PacketFieldType : uint8_t
    {
        // Primitive types
        Boolean,
        Byte,
        UnsignedByte,
        Short,
        Int,
        Long,
        Float,
        Double,

        VarInt,
        VarLong,

        String,
        ByteArray,

        UUID,
        Identifier,
        Position,
        Angle,
        GlobalPosition,

        Array,
        Optional,

        NBT,
        EntityMetadata,

        };
}




#endif //MCLIP_PACKETFIELDTYPE_H
