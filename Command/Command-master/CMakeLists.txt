cmake_minimum_required(VERSION 4.2)
project(Command)

set(CMAKE_CXX_STANDARD 20)

add_executable(Command
        main.cpp
        command.hpp
        light.hpp
        light_commands.hpp
)
