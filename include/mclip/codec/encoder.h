//
// Created by kenftr on 8/2/26.
//

#ifndef MCLIP_ENCODER_H
#define MCLIP_ENCODER_H

#include <cstdint>
#include <string>
#include <vector>
#include <array>


namespace mclip::codec {

    class Encoder {
    public:

        static std::vector<uint8_t> EncodeBool(bool value);

        static std::vector<uint8_t> EncodeByte(int8_t value);

        static std::vector<uint8_t> EncodeUnsignedByte(uint8_t value);

        static std::vector<uint8_t> EncodeShort(int16_t value);

        static std::vector<uint8_t> EncodeUnsignedShort(uint16_t value);

        static std::vector<uint8_t> EncodeInt(int32_t value);

        static std::vector<uint8_t> EncodeLong(int64_t value);

        static std::vector<uint8_t> EncodeFloat(float value);

        static std::vector<uint8_t> EncodeDouble(double value);

        static std::vector<uint8_t> EncodeVarInt(int32_t value);

        static std::vector<uint8_t> EncodeVarLong(int64_t value);

        static std::vector<uint8_t> EncodeString(
            const std::string& value
        );

        static std::vector<uint8_t> EncodeByteArray(
            const std::vector<uint8_t>& data
        );

        static std::vector<uint8_t> EncodeUUID(
            const std::array<uint8_t, 16>& uuid
        );

        static std::vector<uint8_t> EncodePosition(
            int32_t x,
            int32_t y,
            int32_t z
        );


        static std::vector<uint8_t> EncodeAngle(
            float angle
        );

    };

}


#endif //MCLIP_ENCODER_H