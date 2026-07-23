cmake_minimum_required(VERSION 3.10) # Minimal version of cmake
project(DeepView C) # Name of project and language


# Minimal required version of C is C11
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)


# Try to find GTK3
find_package(PkgConfig REQUIRED)
pkg_check_modules(GTK3 REQUIRED gtk+-3.0)


# Build all source
file(GLOB_RECURSE SOURCES
    src/*.c
    src/sys/*.c
    src/ui/*.c
    src/utils/*.c
)


# Create executable file
add_executable(deepview ${SOURCES})


# Connect header files
target_include_directories(deepview PRIVATE
    src
    src/sys/headers
    src/ui/headers
    src/utils/headers
)


# Connect GTK
target_include_directories(deepview PRIVATE ${GTK3_INCLUDE_DIRS})
target_link_libraries(deepview ${GTK3_LIBRARIES})
target_compile_options(deepview PRIVATE ${GTK3_CFLAGS_OTHER})