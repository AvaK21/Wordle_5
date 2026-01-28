cmake_minimum_required(VERSION 3.27)
project(Wordle)

set(CMAKE_CXX_STANDARD 17)

add_executable(Wordle main.cpp
        game.hpp
        game.cpp
        state.hpp
        state.cpp
        io.hpp
        io.cpp
        color.cpp)
