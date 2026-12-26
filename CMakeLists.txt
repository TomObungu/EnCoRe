
cmake_minimum_required(VERSION 3.16)

project(EnCoRe LANGUAGES C)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_C_EXTENSIONS OFF)

# Dependencies
find_package(OpenGL REQUIRED)
find_package(PkgConfig REQUIRED)

pkg_check_modules(GLFW REQUIRED IMPORTED_TARGET glfw3)

# Executable
add_executable(encore
    src/main.c
    src/window.c
    src/renderer.c
)

# Header directories
target_include_directories(encore PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)

# Libraries
target_link_libraries(encore PRIVATE
    PkgConfig::GLFW
    OpenGL::GL
)

# Compiler warnings
target_compile_options(encore PRIVATE
    -Wall
    -Wextra
    -Wpedantic
)

# Debug configuration
target_compile_options(encore PRIVATE
    $<$<CONFIG:Debug>:-g>
    $<$<CONFIG:Debug>:-O0>
)
