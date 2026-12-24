# Project IGI Decomp
#
# Builds the cross-platform executable `igi1` (igi1 on macOS/Linux, igi1.exe on
# Windows, and igi1.app on macOS) on top of the portable SDL2/OpenGL runtime
# adapted from igi-recomp.
#
#   * src/                 reconstructed C11 functions (compiled into igi1)
#   * runtime/, shim/      portable runtime and SDL2/OpenGL Win32 boundary
#   * tools/recomp/        Capstone x86-to-C recompiler for IGI.EXE
cmake_minimum_required(VERSION 3.20)

# The port version is single-sourced from the repository's VERSION file, which is
# the only place it is written (see docs/VERSIONING.md).  A file is the authority
# rather than the CMake project version because configuring this project requires
# the retail IGI.EXE, so release tooling must be able to read the version on a
# machine that has no copy of the game.
file(STRINGS "${CMAKE_CURRENT_SOURCE_DIR}/VERSION" IGI_PORT_VERSION LIMIT_COUNT 1)
string(STRIP "${IGI_PORT_VERSION}" IGI_PORT_VERSION)
if(NOT IGI_PORT_VERSION MATCHES "^[0-9]+\\.[0-9]+\\.[0-9]+(-[0-9A-Za-z.-]+)?$")
    message(FATAL_ERROR
        "VERSION must hold a semver MAJOR.MINOR.PATCH[-PRERELEASE] value; "
        "got '${IGI_PORT_VERSION}'")
endif()
string(REGEX REPLACE "[-+].*$" "" IGI_VERSION_CORE "${IGI_PORT_VERSION}")

project(igi_decomp VERSION ${IGI_VERSION_CORE} LANGUAGES C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
if(NOT CMAKE_BUILD_TYPE)
    set(CMAKE_BUILD_TYPE RelWithDebInfo)
endif()

# ---- locate the user's own US retail IGI.EXE ------------------------------
if(NOT IGI_EXE)
    foreach(candidate
            "$ENV{IGI_EXE}"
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

# ---- compiler flags -------------------------------------------------------
set(IGI_COMMON_FLAGS -O2 -fwrapv -fno-strict-aliasing -fsigned-char)
if(MSVC)
    set(IGI_SRC_CFLAGS)
    set(IGI_COMMON_FLAGS)
else()
    set(IGI_SRC_CFLAGS -Wall ${IGI_COMMON_FLAGS}
        -Wno-int-conversion -Wno-incompatible-pointer-types
        -Wno-incompatible-function-pointer-types -Wno-unused-variable
        -Wno-unused-but-set-variable -Wno-parentheses-equality
        -Wno-return-type)
    if(CMAKE_C_COMPILER_ID MATCHES "Clang")
        list(APPEND IGI_SRC_CFLAGS -Wno-deprecated-non-prototype)
    endif()
endif()

# ---- classify and bridge reconstructed src/ C11 functions ----------------
find_package(Python3 REQUIRED COMPONENTS Interpreter)
set(GEN_DIR "${CMAKE_BINARY_DIR}/gen")
file(GLOB RECOMP_TOOLS "${CMAKE_SOURCE_DIR}/tools/recomp/*.py")
set_property(DIRECTORY APPEND PROPERTY CMAKE_CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/VERSION"
    ${RECOMP_TOOLS}
    "${CMAKE_SOURCE_DIR}/tools/gen_src_bridge.py"
    "${CMAKE_SOURCE_DIR}/tools/abi_analysis.py"
    "${CMAKE_SOURCE_DIR}/symbols/symbols.tsv"
    "${CMAKE_SOURCE_DIR}/tools/us_verified_catalog.txt"
    "${CMAKE_SOURCE_DIR}/tools/us_verified_native_batch.txt"
    "${IGI_EXE}")

message(STATUS "Generating src/ C11 bridge for ${IGI_EXE}")
execute_process(
    COMMAND "${Python3_EXECUTABLE}" "${CMAKE_SOURCE_DIR}/tools/gen_src_bridge.py" "${IGI_EXE}" "${GEN_DIR}"
    WORKING_DIRECTORY "${CMAKE_SOURCE_DIR}"
    RESULT_VARIABLE BRIDGE_RESULT
    OUTPUT_VARIABLE BRIDGE_OUTPUT)
if(NOT BRIDGE_RESULT EQUAL 0)
    message(FATAL_ERROR "gen_src_bridge failed:\n${BRIDGE_OUTPUT}")
endif()
message(STATUS "${BRIDGE_OUTPUT}")

file(STRINGS "${GEN_DIR}/active_src_files.txt" ACTIVE_SRC_FILES)
list(TRANSFORM ACTIVE_SRC_FILES PREPEND "${CMAKE_SOURCE_DIR}/")
file(STRINGS "${GEN_DIR}/catalog_src_files.txt" CATALOG_SRC_FILES)
list(TRANSFORM CATALOG_SRC_FILES PREPEND "${CMAKE_SOURCE_DIR}/")

add_library(igi_src_active STATIC ${ACTIVE_SRC_FILES})
target_include_directories(igi_src_active PRIVATE "${CMAKE_SOURCE_DIR}/src")
target_compile_options(igi_src_active PRIVATE ${IGI_SRC_CFLAGS})

# The catalog library type-checks every src/ file. Some 32-bit Windows hosts
# reject a few decompiled locals that take a full 2 GiB stack frame, so on
# 32-bit Windows the catalog is skipped (64-bit Windows builds all 5,724 files).
if(NOT WIN32 OR CMAKE_SIZEOF_VOID_P EQUAL 8)
    add_library(igi_src_catalog STATIC ${CATALOG_SRC_FILES})
    target_include_directories(igi_src_catalog PRIVATE "${CMAKE_SOURCE_DIR}/src")
    target_compile_options(igi_src_catalog PRIVATE ${IGI_SRC_CFLAGS})
endif()

# ---- recompile the user's executable to C --------------------------------
set(IGI_PROBES "" CACHE STRING "Guest functions to instrument with rt_probe")

message(STATUS "Recompiling ${IGI_EXE}")
execute_process(
    COMMAND ${CMAKE_COMMAND} -E env "IGI_PROBES=${IGI_PROBES}"
            "${Python3_EXECUTABLE}" "${CMAKE_SOURCE_DIR}/tools/recomp/gen.py"
            "${IGI_EXE}" "${GEN_DIR}" "${GEN_DIR}/src_native_hooks.json"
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
target_compile_options(igi_recomp PRIVATE -Wall -Wextra ${IGI_COMMON_FLAGS})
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

# ---- the igi1 executable (igi1.exe on Windows, igi1.app on macOS) --------
add_executable(igi1 ${RUNTIME_SOURCES} ${SHIM_SOURCES} "${GEN_DIR}/src_dispatch.c")
target_include_directories(igi1 PRIVATE runtime/include shim/include "${GEN_DIR}")
target_compile_options(igi1 PRIVATE -Wall -Wextra ${IGI_COMMON_FLAGS})
target_compile_definitions(igi1 PRIVATE IGI_PORT_VERSION="${IGI_PORT_VERSION}")

option(IGI_PROFILE "Build with the sampling profiler" OFF)
if(IGI_PROFILE)
    target_compile_definitions(igi_recomp PUBLIC IGI_PROFILE)
    target_compile_definitions(igi1 PRIVATE IGI_PROFILE)
endif()

find_package(SDL2 REQUIRED)
find_package(OpenGL REQUIRED)
target_link_libraries(igi1 PRIVATE igi_src_active igi_recomp SDL2::SDL2 OpenGL::GL)
if(TARGET igi_src_catalog)
    target_link_libraries(igi1 PRIVATE igi_src_catalog)
endif()
if(APPLE)
    target_link_libraries(igi1 PRIVATE "-framework CoreFoundation")
elseif(WIN32)
    # MinGW/MSVC: OpenGL is opengl32 (provided by OpenGL::GL).
else()
    target_link_libraries(igi1 PRIVATE m pthread)
endif()

# ---- direct differential harness -----------------------------------------
# Calls a compiled src/ C11 body directly, for functions the bridge rejects and
# so cannot serve through its own differential engine. See
# tests/direct_diff/direct_c11.c and docs/APPCONTEXT_CALLEE_ABI.md.
if(TARGET igi_src_catalog)
    add_executable(igi_direct_diff tests/direct_diff/direct_c11.c)
    target_include_directories(igi_direct_diff PRIVATE "${CMAKE_SOURCE_DIR}/src")
    target_compile_options(igi_direct_diff PRIVATE -Wall -Wextra ${IGI_COMMON_FLAGS})
    # Both halves of src/: a body the bridge rejects lives in the catalog, and one it has
    # since activated lives in igi_src_active. The direct harness compares either.
    target_link_libraries(igi_direct_diff PRIVATE igi_src_catalog igi_src_active)
endif()

# AVI cutscenes use the target's FFmpeg when it is present.
if(NOT CMAKE_CROSSCOMPILING OR DEFINED ENV{PKG_CONFIG_SYSROOT_DIR})
    find_package(PkgConfig QUIET)
    if(PKG_CONFIG_FOUND)
        pkg_check_modules(AVCODEC QUIET IMPORTED_TARGET libavcodec libavutil)
    endif()
endif()
if(AVCODEC_FOUND)
    target_compile_definitions(igi1 PRIVATE IGI_HAVE_FFMPEG)
    target_link_libraries(igi1 PRIVATE PkgConfig::AVCODEC)
else()
    message(STATUS "libavcodec not found: AVI cutscenes will be skipped")
endif()

# macOS app bundle (igi1.app) next to the igi1 binary.
if(APPLE)
    find_program(PYTHON3_EXE python3)
    if(PYTHON3_EXE)
        add_custom_command(TARGET igi1 POST_BUILD
            COMMAND "${PYTHON3_EXE}" "${CMAKE_SOURCE_DIR}/tools/make_app.py"
                    "$<TARGET_FILE:igi1>" "${CMAKE_BINARY_DIR}/igi1.app"
            VERBATIM)
    endif()
endif()

# ---- checks and differential tests ----------------------------------------
if(Python3_Interpreter_FOUND)
    add_custom_target(check
        COMMAND "${Python3_EXECUTABLE}" "${CMAKE_CURRENT_SOURCE_DIR}/tools/verify_sources.py"
        WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}"
        VERBATIM)
    add_custom_target(difftest
        COMMAND "${Python3_EXECUTABLE}" -m unittest discover
                -s "${CMAKE_CURRENT_SOURCE_DIR}/tests" -p "test_*.py" -v
        WORKING_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}"
        DEPENDS igi1
        VERBATIM)
endif()
