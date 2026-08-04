//
// Created by kenftr on 8/2/26.
//

#include "../../include/mclip/types/PacketField.h"

namespace mclip::types {
    void PacketField::SetFieldType(enums::PacketFieldType type) {
        this->type = type;
    }

    template<typename T>
    void PacketField::AddValue(T value) {
        this->value = value;
    }

    enums::PacketFieldType PacketField::GetFieldType() {
        return this->type;
    }

    std::any PacketField::GetValue() {
        return this->value;
    }

}
