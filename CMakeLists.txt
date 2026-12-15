# Project IGI Decomp
#
# Two things live here:
#   * src/       - the reconstructed C11 function catalog (analysis side)
#   * runtime/, shim/, tools/recomp/
#                - the portable runtime that rebuilds and runs the user's own
#                  US retail IGI.EXE on macOS, Linux and Windows.
#
# The runtime is adapted from igi-recomp (MIT, HenryKun55); see
# THIRD_PARTY_LICENSE_igi-recomp. It uses SDL and OpenGL only. No Vita code
# is built.
cmake_minimum_required(VERSION 3.20)
project(igi_decomp C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE RelWithDebInfo)
endif()

# ---- locate the user's own US retail IGI.EXE ------------------------------
if(NOT IGI_EXE)
    foreach(candidate
            "$ENV{IGI_PATH}/IGI.exe" "$ENV{IGI_PATH}/pc/IGI.exe"
            "$ENV{IGI_DIR}/IGI.exe" "$ENV{IGI_DIR}/pc/IGI.exe"
            "${CMAKE_SOURCE_DIR}/gamedata/IGI.exe"
            "${CMAKE_SOURCE_DIR}/gamedata/pc/IGI.exe")
        if(EXISTS "${candidate}")
            set(IGI_EXE "${candidate}")
            break()
        endif()
    endforeach()
endif()
set(IGI_EXE "${IGI_EXE}" CACHE FILEPATH "Path to the US retail IGI.EXE")
if(NOT EXISTS "${IGI_EXE}")
    message(FATAL_ERROR
        "IGI.EXE not found. Pass -DIGI_EXE=/path/to/IGI.EXE or set IGI_PATH "
        "to the game folder that contains IGI.EXE.")
endif()

set(IGI_PORT_VERSION "0.5.0")

# ---- recompile the user's executable to C --------------------------------
find_package(Python3 REQUIRED COMPONENTS Interpreter)
set(GEN_DIR "${CMAKE_BINARY_DIR}/gen")
file(GLOB RECOMP_TOOLS "${CMAKE_SOURCE_DIR}/tools/recomp/*.py")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS ${RECOMP_TOOLS} "${IGI_EXE}")
set(IGI_PROBES "" CACHE STRING "Guest functions to instrument with rt_probe")

message(STATUS "Recompiling ${IGI_EXE}")
execute_process(
    COMMAND ${CMAKE_COMMAND} -E env "IGI_PROBES=${IGI_PROBES}"
            "${Python3_EXECUTABLE}" "${CMAKE_SOURCE_DIR}/tools/recomp/gen.py" "${IGI_EXE}" "${GEN_DIR}"
    RESULT_VARIABLE GEN_RESULT
    OUTPUT_VARIABLE GEN_OUTPUT)
if(NOT GEN_RESULT EQUAL 0)
    message(FATAL_ERROR "recompiler failed:\n${GEN_OUTPUT}")
endif()
message(STATUS "${GEN_OUTPUT}")

file(STRINGS "${GEN_DIR}/files.txt" GEN_FILES)
list(TRANSFORM GEN_FILES PREPEND "${GEN_DIR}/")

add_library(igi_recomp STATIC ${GEN_FILES})
target_include_directories(igi_recomp PUBLIC runtime/include "${GEN_DIR}")
target_compile_options(igi_recomp PRIVATE -Wall -Wextra -O2 -fwrapv -fno-strict-aliasing -fsigned-char)
option(IGI_X87_FLOAT "Single-precision x87 registers in generated code (faster, inexact)" OFF)
option(IGI_X87_CHECK "Check statically derived x87 stack effects at run time" OFF)
if(IGI_X87_FLOAT)
    target_compile_definitions(igi_recomp PRIVATE IGI_X87_FLOAT)
endif()
if(IGI_X87_CHECK)
    target_compile_definitions(igi_recomp PRIVATE IGI_X87_CHECK)
endif()

file(GLOB RUNTIME_SOURCES CONFIGURE_DEPENDS runtime/src/*.c)
file(GLOB SHIM_SOURCES CONFIGURE_DEPENDS shim/src/*.c)

add_executable(igi-decomp ${RUNTIME_SOURCES} ${SHIM_SOURCES})
target_include_directories(igi-decomp PRIVATE runtime/include shim/include "${GEN_DIR}")
target_compile_options(igi-decomp PRIVATE -Wall -Wextra -fwrapv -fno-strict-aliasing -fsigned-char)
target_compile_definitions(igi-decomp PRIVATE IGI_PORT_VERSION="${IGI_PORT_VERSION}")

option(IGI_PROFILE "Build with the sampling profiler" OFF)
if(IGI_PROFILE)
    target_compile_definitions(igi_recomp PUBLIC IGI_PROFILE)
    target_compile_definitions(igi-decomp PRIVATE IGI_PROFILE)
endif()

find_package(SDL2 REQUIRED)
find_package(OpenGL REQUIRED)
target_link_libraries(igi-decomp PRIVATE igi_recomp SDL2::SDL2 OpenGL::GL m)
if(APPLE)
    target_link_libraries(igi-decomp PRIVATE "-framework CoreFoundation")
else()
    target_link_libraries(igi-decomp PRIVATE pthread)
endif()

# AVI cutscenes use the system FFmpeg when it is present.
find_package(PkgConfig)
if(PKG_CONFIG_FOUND)
    pkg_check_modules(AVCODEC IMPORTED_TARGET libavcodec libavutil)
endif()
if(AVCODEC_FOUND)
    target_compile_definitions(igi-decomp PRIVATE IGI_HAVE_FFMPEG)
    target_link_libraries(igi-decomp PRIVATE PkgConfig::AVCODEC)
else()
    message(STATUS "libavcodec not found: AVI cutscenes will be skipped")
endif()

# ---- static checks for the reconstructed catalog --------------------------
if(Python3_Interpreter_FOUND)
    add_custom_target(check
        COMMAND ${PYTHON_EXECUTABLE} ${CMAKE_CURRENT_SOURCE_DIR}/tools/verify_sources.py
        WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}
        VERBATIM)
endif()
