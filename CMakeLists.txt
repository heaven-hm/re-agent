# Build files are only here to pin the language standard and to expose the
# consistency check. The reconstructed sources are analysis output, not a
# program: they have no data-segment layout, no linker script, and no ABI
# guarantees, so they are not compiled into a binary.
cmake_minimum_required(VERSION 3.20)
project(project_igi_decomp C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

set(IGI_MODULES "" CACHE STRING "Only list these modules (comma separated)")

file(GLOB_RECURSE IGI_SOURCES CONFIGURE_DEPENDS src/*.c)
if(IGI_MODULES)
    set(IGI_SELECTED "")
    foreach(module ${IGI_MODULES})
        file(GLOB_RECURSE module_sources CONFIGURE_DEPENDS src/${module}/*.c)
        list(APPEND IGI_SELECTED ${module_sources})
    endforeach()
    set(IGI_SOURCES ${IGI_SELECTED})
endif()

message(STATUS "Reconstructed functions: ${IGI_SOURCES}")

find_package(Python3 COMPONENTS Interpreter)

if(Python3_Interpreter_FOUND)
    add_custom_target(check
        COMMAND ${Python3_EXECUTABLE} ${CMAKE_CURRENT_SOURCE_DIR}/tools/verify_sources.py
        WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}
        VERBATIM)
endif()
