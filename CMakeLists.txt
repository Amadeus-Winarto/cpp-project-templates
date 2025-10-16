cmake_minimum_required(VERSION 3.25 FATAL_ERROR)
project(cpp_project_demo
    VERSION 0.1.0
    DESCRIPTION "Demonstration of modular C++23 project structure"
    LANGUAGES CXX
)

# Generate compile_commands.json for clangd
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Add subdirectories
add_subdirectory(src)
