cmake_minimum_required(VERSION 3.21)

project(tinycol LANGUAGES CXX)

include(cmake/update_submodules.cmake)

# cxx_setup carries common compiler flags, options, and link options
add_library(cxx_setup INTERFACE)
target_compile_features(cxx_setup INTERFACE cxx_std_23)

option(TINYCOL_WERROR "Warnings should be treated as errors if ON" OFF)

target_compile_options(cxx_setup INTERFACE
  -Wall -Wextra -Wpedantic
  "$<$<BOOL:TINYCOL_WERROR>:-Werror>"                             # Set -Werror flag only if TINYCOL_WERROR is set
  "$<$<CONFIG:Debug>:-fsanitize=address;-fsanitize=undefined>")   # Set ASan and UBSan only if build type set to Debug
target_link_options(cxx_setup INTERFACE "$<$<CONFIG:Debug>:-fsanitize=address;-fsanitize=undefined>")

# Carry project directory in include path
target_include_directories(cxx_setup INTERFACE ${PROJECT_SOURCE_DIR})

add_subdirectory(src)
add_subdirectory(external)

# For tests and benchmarks
include(CTest)
add_subdirectory(tests)
add_subdirectory(benchmark)
