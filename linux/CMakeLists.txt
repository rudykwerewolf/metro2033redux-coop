cmake_minimum_required(VERSION 3.20)

project(MetroCoopLinux LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_POSITION_INDEPENDENT_CODE ON)

add_library(metro_coop SHARED
    ../src/linux_probe.cpp
)

target_link_libraries(metro_coop PRIVATE dl pthread)

set_target_properties(metro_coop PROPERTIES
    OUTPUT_NAME "metro_coop"
)
