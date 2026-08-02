cmake_minimum_required(VERSION 4.2)

project(McLiP LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(external/pybind11)

pybind11_add_module(McLiP
        bindings.cpp
        src/net/PacketBuilder.cpp
        src/types/Packet.cpp
        bindings/PacketFieldType.cpp
)