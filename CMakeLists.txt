cmake_minimum_required(VERSION 3.20)

project(CppGameServer VERSION 0.2 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(CppGameServer
    src/main.cpp
    src/Server.cpp
    src/Player.cpp
    src/CommandManager.cpp
)

target_include_directories(CppGameServer PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)