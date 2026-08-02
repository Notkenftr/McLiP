//
// Created by kenftr on 8/2/26.
//

#include <pybind11/pybind11.h>
#include <pybind11/stl.h>

#include "include/mclip/net/PacketBuilder.h"

namespace py = pybind11;

using namespace mclip::net;

void BindPacketBuilder(py::module_& m) {
    py::class_<PacketBuilder>(m, "PacketBuilder")
    .def(py::init<>())
    .def("write_uint8",&PacketBuilder::WriteUInt8)
    .def("add_field",&PacketBuilder::AddField)
    .def("set_packet_id",&PacketBuilder::SetPacketId);
}

PYBIND11_MODULE(McLiP, m)
{
    BindPacketBuilder(m);
}