cmake_minimum_required(VERSION 3.21.1)
project(buttom)

set(CMAKE_CXX_STANDARD 17)

add_executable(buttom main.cpp
        My_Header.h
)

target_link_libraries(buttom PRIVATE mingw32 SDL2main SDL2 SDL2_image SDL2_ttf SDL2_mixer)