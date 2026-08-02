//
// Created by kenftr on 8/2/26.
//

#include "../../include/mclip/codec/encoder.h"
#include <bit>     
#include <cmath>

namespace mclip::codec {

    std::vector<uint8_t> Encoder::EncodeBool(bool value) {
        return { static_cast<uint8_t>(value ? 1 : 0) };
    }

    std::vector<uint8_t> Encoder::EncodeByte(int8_t value) {
        return { static_cast<uint8_t>(value) };
    }

    std::vector<uint8_t> Encoder::EncodeUnsignedByte(uint8_t value) {
        return { value };
    }

    std::vector<uint8_t> Encoder::EncodeShort(int16_t value) {
        auto uval = static_cast<uint16_t>(value);
        return {
            static_cast<uint8_t>((uval >> 8) & 0xFF),
            static_cast<uint8_t>(uval & 0xFF)
        };
    }

    std::vector<uint8_t> Encoder::EncodeUnsignedShort(uint16_t value) {
        return {
            static_cast<uint8_t>((value >> 8) & 0xFF),
            static_cast<uint8_t>(value & 0xFF)
        };
    }

    std::vector<uint8_t> Encoder::EncodeInt(int32_t value) {
        auto uval = static_cast<uint32_t>(value);
        return {
            static_cast<uint8_t>((uval >> 24) & 0xFF),
            static_cast<uint8_t>((uval >> 16) & 0xFF),
            static_cast<uint8_t>((uval >> 8) & 0xFF),
            static_cast<uint8_t>(uval & 0xFF)
        };
    }

    std::vector<uint8_t> Encoder::EncodeLong(int64_t value) {
        auto uval = static_cast<uint64_t>(value);
        return {
            static_cast<uint8_t>((uval >> 56) & 0xFF),
            static_cast<uint8_t>((uval >> 48) & 0xFF),
            static_cast<uint8_t>((uval >> 40) & 0xFF),
            static_cast<uint8_t>((uval >> 32) & 0xFF),
            static_cast<uint8_t>((uval >> 24) & 0xFF),
            static_cast<uint8_t>((uval >> 16) & 0xFF),
            static_cast<uint8_t>((uval >> 8) & 0xFF),
            static_cast<uint8_t>(uval & 0xFF)
        };
    }

    std::vector<uint8_t> Encoder::EncodeFloat(float value) {
        uint32_t bits = std::bit_cast<uint32_t>(value);
        return EncodeInt(static_cast<int32_t>(bits));
    }

    std::vector<uint8_t> Encoder::EncodeDouble(double value) {
        uint64_t bits = std::bit_cast<uint64_t>(value);
        return EncodeLong(static_cast<int64_t>(bits));
    }

    std::vector<uint8_t> Encoder::EncodeVarInt(int32_t value) {
        std::vector<uint8_t> bytes;
        auto uval = static_cast<uint32_t>(value);

        while (true) {
            if ((uval & ~0x7FU) == 0) {
                bytes.push_back(static_cast<uint8_t>(uval));
                break;
            }
            bytes.push_back(static_cast<uint8_t>((uval & 0x7F) | 0x80));
            uval >>= 7;
        }
        return bytes;
    }

    std::vector<uint8_t> Encoder::EncodeVarLong(int64_t value) {
        std::vector<uint8_t> bytes;
        auto uval = static_cast<uint64_t>(value);

        while (true) {
            if ((uval & ~0x7FULL) == 0) {
                bytes.push_back(static_cast<uint8_t>(uval));
                break;
            }
            bytes.push_back(static_cast<uint8_t>((uval & 0x7F) | 0x80));
            uval >>= 7;
        }
        return bytes;
    }

    std::vector<uint8_t> Encoder::EncodeString(const std::string& value) {
        std::vector<uint8_t> bytes = EncodeVarInt(static_cast<int32_t>(value.size()));
        bytes.insert(bytes.end(), value.begin(), value.end());
        return bytes;
    }

    std::vector<uint8_t> Encoder::EncodeByteArray(const std::vector<uint8_t>& data) {
        std::vector<uint8_t> bytes = EncodeVarInt(static_cast<int32_t>(data.size()));
        bytes.insert(bytes.end(), data.begin(), data.end());
        return bytes;
    }

    std::vector<uint8_t> Encoder::EncodeUUID(const std::array<uint8_t, 16>& uuid) {
        return std::vector<uint8_t>(uuid.begin(), uuid.end());
    }

    std::vector<uint8_t> Encoder::EncodePosition(int32_t x, int32_t y, int32_t z) {
        uint64_t packed = ((static_cast<uint64_t>(x) & 0x3FFFFFF) << 38) |
                         ((static_cast<uint64_t>(z) & 0x3FFFFFF) << 12) |
                         (static_cast<uint64_t>(y) & 0xFFF);
        return EncodeLong(static_cast<int64_t>(packed));
    }

    std::vector<uint8_t> Encoder::EncodeAngle(float angle) {
        auto steps = static_cast<uint8_t>(static_cast<int>(angle * 256.0f / 360.0f) & 0xFF);
        return { steps };
    }

}