//
// Created by kenftr on 8/2/26.
//

#ifndef MCLIP_PACKETFIELD_H
#define MCLIP_PACKETFIELD_H

#include <any>
#include "../../../include/mclip/enums/PacketFieldType.h"

namespace mclip::types {
    class PacketField {
    public:
        void SetFieldType(enums::PacketFieldType type);
        template<typename T>
        void AddValue(T value);
        enums::PacketFieldType GetFieldType();
        std::any GetValue();
    private:
        enums::PacketFieldType type;
        std::any value;
    };

}

#endif //MCLIP_PACKETFIELD_H
