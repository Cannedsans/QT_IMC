cmake_minimum_required(VERSION 3.23)
project(calcIMC LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)
qt_standard_project_setup()

qt_add_executable(programa
    src/main.cpp
)

target_link_libraries(programa PRIVATE Qt6::Widgets)