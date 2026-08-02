#include <pybind11/pybind11.h>
#include <pybind11/stl.h>

#include "include/mclip/enums/PacketFieldType.h"
#include "include/mclip/types/Packet.h"
#include "include/mclip/net/PacketBuilder.h"

namespace py = pybind11;

using namespace mclip::types;
using namespace mclip::net;


void BindPacket(py::module_& m)
{
    py::class_<Packet>(m, "Packet")

        .def(py::init<>())

        .def(
            "set_packet_id",
            &Packet::SetPacketId
        )
        .def(
            "add_field",
            &Packet::AddField)
        .def(
            "add_raw_field",
            &Packet::AddRawField
        )

        .def(
            "get_packet_id",
            &Packet::GetPacketId
        )

        .def(
            "get_packet_data_length",
            &Packet::GetPacketDataLength
        )

        .def(
            "get_packet_field_array",
            &Packet::GetPacketFieldArray
        );
}


void BindPacketBuilder(py::module_& m)
{
    py::class_<PacketBuilder>(m, "PacketBuilder")

        .def(py::init<>())

        .def(
            "add_packet",
            &PacketBuilder::AddPacket
        );
}

void BindPacketFieldType(py::module_& m)
{
    py::enum_<mclip::enums::PacketFieldType>(m, "PacketFieldType")
        .value("Boolean", mclip::enums::PacketFieldType::Boolean)
        .value("Byte", mclip::enums::PacketFieldType::Byte)
        .value("UnsignedByte", mclip::enums::PacketFieldType::UnsignedByte)
        .value("Short", mclip::enums::PacketFieldType::Short)
        .value("Int", mclip::enums::PacketFieldType::Int)
        .value("Long", mclip::enums::PacketFieldType::Long)
        .value("Float", mclip::enums::PacketFieldType::Float)
        .value("Double", mclip::enums::PacketFieldType::Double)

        .value("VarInt", mclip::enums::PacketFieldType::VarInt)
        .value("VarLong", mclip::enums::PacketFieldType::VarLong)

        .value("String", mclip::enums::PacketFieldType::String)
        .value("ByteArray", mclip::enums::PacketFieldType::ByteArray)

        .value("UUID", mclip::enums::PacketFieldType::UUID)
        .value("Identifier", mclip::enums::PacketFieldType::Identifier)
        .value("Position", mclip::enums::PacketFieldType::Position)
        .value("Angle", mclip::enums::PacketFieldType::Angle)
        .value("GlobalPosition", mclip::enums::PacketFieldType::GlobalPosition)

        .value("Array", mclip::enums::PacketFieldType::Array)
        .value("Optional", mclip::enums::PacketFieldType::Optional)

        .value("NBT", mclip::enums::PacketFieldType::NBT)
        .value("EntityMetadata", mclip::enums::PacketFieldType::EntityMetadata)

        .export_values();
}

PYBIND11_MODULE(McLiP, m)
{
    BindPacket(m);
    BindPacketBuilder(m);
    BindPacketFieldType(m);
}