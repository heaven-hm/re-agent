# Toolchain for the target platform, kept for reference.
#
# The reconstructed sources are not built by this repository, but if they are
# ever compiled they target the same environment as the retail executable:
# 32-bit Windows, i686, MSVC 6-era ABI, static runtime.
set(CMAKE_SYSTEM_NAME Windows)
set(CMAKE_SYSTEM_PROCESSOR i686)

set(CMAKE_C_COMPILER i686-w64-mingw32-gcc)
set(CMAKE_RC_COMPILER i686-w64-mingw32-windres)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

set(CMAKE_FIND_ROOT_PATH /usr/i686-w64-mingw32)
set(CMAKE_FIND_ROOT_PATH_MODE_PROGRAM NEVER)
set(CMAKE_FIND_ROOT_PATH_MODE_LIBRARY ONLY)
set(CMAKE_FIND_ROOT_PATH_MODE_INCLUDE ONLY)

set(IGI_COMMON_FLAGS
    -m32
    -march=i686
    -fno-strict-aliasing
    -fno-math-errno
    -Wall
    -Wextra)
