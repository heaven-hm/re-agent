# CMake toolchain for cross-compiling 64-bit Windows igi1.exe with MinGW-w64.
#
# igi1 maps the 32-bit guest image inside a 4 GiB-aligned 64-bit address space,
# so Windows builds target x86_64 Windows (MinGW-w64 or MSVC x64).
set(CMAKE_SYSTEM_NAME Windows)
set(CMAKE_SYSTEM_PROCESSOR x86_64)

set(CMAKE_C_COMPILER x86_64-w64-mingw32-gcc)
set(CMAKE_RC_COMPILER x86_64-w64-mingw32-windres)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

foreach(prefix
        /opt/homebrew/x86_64-w64-mingw32
        /usr/local/x86_64-w64-mingw32
        /usr/x86_64-w64-mingw32)
    if(EXISTS "${prefix}")
        list(APPEND CMAKE_FIND_ROOT_PATH "${prefix}")
    endif()
endforeach()

set(CMAKE_FIND_ROOT_PATH_MODE_PROGRAM NEVER)
set(CMAKE_FIND_ROOT_PATH_MODE_LIBRARY ONLY)
set(CMAKE_FIND_ROOT_PATH_MODE_INCLUDE ONLY)
