add_library(lib1 STATIC)

target_sources(lib1
    PUBLIC
    FILE_SET HEADERS
    BASE_DIRS include
    FILES include/lib1/lib1.hpp

    PRIVATE
    src/lib1.cpp
)
set_target_properties(lib1
    PROPERTIES
    CXX_STANDARD 23
    CXX_STANDARD_REQUIRED ON
    CXX_EXTENSIONS OFF
)
target_compile_options(lib1
    PRIVATE
    -Wall
    -Wpedantic
    -Wextra
    -Werror
    -Wunused-parameter
)

target_include_directories(lib1
    SYSTEM
    PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)

# Add an alias for consistent naming
add_library(lib1::lib1 ALIAS lib1)
