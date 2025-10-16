
add_subdirectory(lib1)

add_executable(app)
target_sources(app
    PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/main.cpp
)

find_package(fmt REQUIRED)
target_link_libraries(app
    PRIVATE
    fmt::fmt
    lib1::lib1
)
set_target_properties(app
    PROPERTIES
    CXX_STANDARD 23
    CXX_STANDARD_REQUIRED ON
    CXX_EXTENSIONS OFF
)
target_compile_options(app
    PRIVATE
    -Wall
    -Wpedantic
    -Wextra
    -Werror
    -Wunused-parameter
)
