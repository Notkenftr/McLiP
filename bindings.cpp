#include <pybind11/pybind11.h>
#include <pybind11/stl.h>

#include "include/mclip/types/Packet.h"
#include "include/mclip/net/PacketBuilder.h"
#include "bindings/include/PacketFieldType.h"
#include  "bindings/include/Encoder.h"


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

PYBIND11_MODULE(McLiP, m)
{

    BindPacket(m);
    BindPacketBuilder(m);
    BindPacketFieldType(m);
    BindEncoder(m);
}