cmake_minimum_required(VERSION 3.21)

project(tinycol LANGUAGES CXX)

include(cmake/update_submodules.cmake)

# cxx_setup carries common compiler flags, options, and link options
add_library(cxx_setup INTERFACE)
target_compile_features(cxx_setup INTERFACE cxx_std_23)

# Set ASan and UBSan
target_compile_options(cxx_setup INTERFACE "$<$<CONFIG:Debug>:-fsanitize=address;-fsanitize=undefined>")
target_link_options(cxx_setup INTERFACE "$<$<CONFIG:Debug>:-fsanitize=address;-fsanitize=undefined>")

# Carry project directory in include path
target_include_directories(cxx_setup INTERFACE ${PROJECT_SOURCE_DIR})

add_subdirectory(src)
add_subdirectory(external)

# For tests and benchmarks
include(CTest)
add_subdirectory(tests)
add_subdirectory(benchmark)
