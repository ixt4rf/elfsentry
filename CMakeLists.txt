cmake_minimum_required(VERSION 3.20)
project(elfsentry LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(elfsentry src/main.cpp src/ByteReader.cpp)
target_include_directories(elfsentry PRIVATE include)
target_compile_options(elfsentry PRIVATE -Wall -Wextra -Wpedantic -Werror)

if(CMAKE_BUILD_TYPE STREQUAL "Debug")
    target_compile_options(elfsentry PRIVATE -fsanitize=address,undefined)
    target_link_options(elfsentry PRIVATE -fsanitize=address,undefined)
endif()