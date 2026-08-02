//
// Created by kenftr on 8/2/26.
//
#include <pybind11/pybind11.h>
#include <pybind11/stl.h>
#include "../include/mclip/codec/encoder.h"

namespace py = pybind11;
using namespace mclip::codec;

void BindEncoder(py::module &m) {
    py::class_<Encoder>(m, "Encoder")
        .def(py::init<>())

        .def_static("encode_bool", &Encoder::EncodeBool, py::arg("value"))
        .def_static("encode_byte", &Encoder::EncodeByte, py::arg("value"))
        .def_static("encode_unsigned_byte", &Encoder::EncodeUnsignedByte, py::arg("value"))
        .def_static("encode_short", &Encoder::EncodeShort, py::arg("value"))
        .def_static("encode_unsigned_short", &Encoder::EncodeUnsignedShort, py::arg("value"))
        .def_static("encode_int", &Encoder::EncodeInt, py::arg("value"))
        .def_static("encode_long", &Encoder::EncodeLong, py::arg("value"))
        .def_static("encode_float", &Encoder::EncodeFloat, py::arg("value"))
        .def_static("encode_double", &Encoder::EncodeDouble, py::arg("value"))
        .def_static("encode_var_int", &Encoder::EncodeVarInt, py::arg("value"))
        .def_static("encode_var_long", &Encoder::EncodeVarLong, py::arg("value"))
        .def_static("encode_string", &Encoder::EncodeString, py::arg("value"))
        .def_static("encode_byte_array", &Encoder::EncodeByteArray, py::arg("data"))
        .def_static("encode_uuid", &Encoder::EncodeUUID, py::arg("uuid"))
        .def_static("encode_position", &Encoder::EncodePosition, py::arg("x"), py::arg("y"), py::arg("z"))
        .def_static("encode_angle", &Encoder::EncodeAngle, py::arg("angle"));
}