cmake_minimum_required(VERSION 3.13)
project(donut_nocode C)

set(CMAKE_C_STANDARD 11)

add_executable(donut_nocode main.c)

target_compile_options(donut_nocode PRIVATE -O2)

target_link_libraries(donut_nocode m)