cmake_minimum_required(VERSION 4.0)
project(inline_calculator_cli)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_executable(inline_calculator_cli
        src/main.cpp
        src/calculator.cpp
)
target_include_directories(inline_calculator_cli PRIVATE include)

if(MSVC)
    target_compile_options(inline_calculator_cli PRIVATE /W4 /permissive-)
else()
    target_compile_options(inline_calculator_cli PRIVATE -Wall -Wextra -Wpedantic)
endif()

