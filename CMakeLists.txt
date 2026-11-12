cmake_minimum_required(VERSION 4.4)
project(Proyecto)

set(CMAKE_CXX_STANDARD 23)

add_executable(Proyecto main.cpp
        Musica/Dinarray.cpp
        Musica/Dinarray.h
        Musica/Cancion.cpp
        Musica/Cancion.h
        Streaming/Vector.cpp
        Streaming/Vector.h
        Streaming/Multimedia.cpp
        Streaming/Multimedia.h)
