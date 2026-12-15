
#!/usr/bin/env bash
set -Eeuo pipefail

# ============================================================
# Project IGI Decomp — Build and Run
#
# Usage:
#   ./build_igi.sh /path/to/IGI
#   IGI_PATH=/path/to/IGI ./build_igi.sh
#   ./build_igi.sh /path/to/IGI --build-only
#   ./build_igi.sh --build-only
#
# Environment:
#   IGI_PATH
#   BUILD_DIR
#   ALLOW_UNVERIFIED_IGI=1
#   BUILD_JOBS=8
# ============================================================

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
BUILD_DIR="${BUILD_DIR:-$ROOT/build}"
VENV="$BUILD_DIR/.venv"

EXPECTED_SHA="dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01"

BUILD_ONLY=0
GAME_DIR=""

# ------------------------------------------------------------
# Arguments
# ------------------------------------------------------------

for arg in "$@"; do
    case "$arg" in
        --build-only)
            BUILD_ONLY=1
            ;;
        *)
            if [[ -z "$GAME_DIR" ]]; then
                GAME_DIR="$arg"
            else
                echo "ERROR: Unexpected argument: $arg"
                exit 1
            fi
            ;;
    esac
done

GAME_DIR="${GAME_DIR:-${IGI_PATH:-}}"

if [[ -z "$GAME_DIR" ]]; then
    echo "Enter the directory containing IGI.EXE:"
    read -r GAME_DIR
fi

if [[ ! -d "$GAME_DIR" ]]; then
    echo "ERROR: Game directory does not exist: $GAME_DIR"
    exit 1
fi

GAME_DIR="$(cd "$GAME_DIR" && pwd)"

# ------------------------------------------------------------
# Locate original executable
# ------------------------------------------------------------

IGI_EXE=""

for candidate in \
    "$GAME_DIR/IGI.EXE" \
    "$GAME_DIR/IGI.exe" \
    "$GAME_DIR/pc/IGI.EXE" \
    "$GAME_DIR/pc/IGI.exe"
do
    if [[ -f "$candidate" ]]; then
        IGI_EXE="$candidate"
        break
    fi
done

if [[ -z "$IGI_EXE" ]]; then
    echo "ERROR: IGI.EXE not found in $GAME_DIR"
    exit 1
fi

# ------------------------------------------------------------
# Header
# ------------------------------------------------------------

echo
echo "=========================================="
echo "       PROJECT IGI DECOMP BUILD"
echo "=========================================="
echo "Repository : $ROOT"
echo "Game folder: $GAME_DIR"
echo "IGI.EXE    : $IGI_EXE"
echo "Build dir  : $BUILD_DIR"
echo

# ------------------------------------------------------------
# Verify executable
# ------------------------------------------------------------

echo "Checking original executable..."

ACTUAL_SHA="$(shasum -a 256 "$IGI_EXE" | awk '{print $1}')"

if [[ "$ACTUAL_SHA" != "$EXPECTED_SHA" ]]; then
    echo
    echo "WARNING: Executable SHA-256 does not match US retail v1.0."
    echo "Expected: $EXPECTED_SHA"
    echo "Actual:   $ACTUAL_SHA"

    if [[ "${ALLOW_UNVERIFIED_IGI:-0}" != "1" ]]; then
        echo
        echo "Build stopped."
        echo "Use ALLOW_UNVERIFIED_IGI=1 only if you have verified"
        echo "that this executable is compatible."
        exit 1
    fi
else
    echo "✓ US retail v1.0 executable verified."
fi

# ------------------------------------------------------------
# macOS check
# ------------------------------------------------------------

if [[ "$(uname -s)" != "Darwin" ]]; then
    echo "ERROR: This script currently supports macOS only."
    exit 1
fi

# ------------------------------------------------------------
# Homebrew check
# ------------------------------------------------------------

if ! command -v brew >/dev/null 2>&1; then
    echo "ERROR: Homebrew is not installed."
    echo "Install it from https://brew.sh"
    exit 1
fi

# Do not run brew update on every build.
check_formula() {
    local formula="$1"

    if brew list --versions "$formula" >/dev/null 2>&1; then
        echo "✓ $formula already installed."
    else
        echo "Installing missing dependency: $formula"
        brew install "$formula"
    fi
}

echo
echo "=========================================="
echo " Checking dependencies"
echo "=========================================="

check_formula cmake
check_formula ninja
check_formula python
check_formula sdl2
check_formula pkg-config
check_formula ffmpeg

# ------------------------------------------------------------
# Python and Capstone
# ------------------------------------------------------------

echo
echo "Checking Python and Capstone..."

mkdir -p "$BUILD_DIR"

SYSTEM_PYTHON="$(command -v python3)"

if "$SYSTEM_PYTHON" -c "import capstone" >/dev/null 2>&1; then
    PYTHON="$SYSTEM_PYTHON"
    echo "✓ Using system Python: $PYTHON"
    echo "✓ System Capstone already installed."
else
    echo "System Python does not have Capstone."

    if [[ ! -x "$VENV/bin/python" ]]; then
        echo "Creating Python virtual environment..."
        "$SYSTEM_PYTHON" -m venv "$VENV"
    else
        echo "✓ Reusing existing virtual environment."
    fi

    PYTHON="$VENV/bin/python"

    if "$PYTHON" -c "import capstone" >/dev/null 2>&1; then
        echo "✓ Capstone already installed in virtual environment."
    else
        echo "Installing Capstone..."
        "$PYTHON" -m pip install capstone
    fi
fi

export PATH="$(dirname "$PYTHON"):$PATH"
export IGI_PATH="$GAME_DIR"

echo
echo "Python: $PYTHON"
"$PYTHON" --version
"$PYTHON" -c "import capstone; print('Capstone:', capstone.__version__)"

# ------------------------------------------------------------
# Configure Ninja build
# ------------------------------------------------------------

echo
echo "=========================================="
echo " Configuring CMake + Ninja"
echo "=========================================="

# If this directory was configured with another generator,
# use a separate Ninja build directory.
if [[ -f "$BUILD_DIR/CMakeCache.txt" ]]; then
    GENERATOR="$(sed -n 's/^CMAKE_GENERATOR:INTERNAL=//p' "$BUILD_DIR/CMakeCache.txt")"

    if [[ "$GENERATOR" != "Ninja" ]]; then
        echo "Existing build directory uses $GENERATOR."
        echo "Switching to build-ninja."

        BUILD_DIR="$ROOT/build-ninja"
        VENV="$BUILD_DIR/.venv"
        mkdir -p "$BUILD_DIR"

        if [[ "$PYTHON" == "$SYSTEM_PYTHON" ]]; then
            :
        else
            if [[ ! -x "$VENV/bin/python" ]]; then
                "$SYSTEM_PYTHON" -m venv "$VENV"
                "$VENV/bin/python" -m pip install capstone
            fi
            PYTHON="$VENV/bin/python"
        fi

        export PATH="$(dirname "$PYTHON"):$PATH"
    fi
fi

cmake -S "$ROOT" \
      -B "$BUILD_DIR" \
      -G Ninja \
      -DIGI_EXE="$IGI_EXE" \
      -DPython3_EXECUTABLE="$PYTHON" \
      -DCMAKE_BUILD_TYPE=Release

# ------------------------------------------------------------
# Build
# ------------------------------------------------------------

echo
echo "=========================================="
echo " Building Project IGI"
echo "=========================================="

if [[ -n "${BUILD_JOBS:-}" ]]; then
    JOBS="$BUILD_JOBS"
else
    JOBS="$(sysctl -n hw.ncpu)"
fi

cmake --build "$BUILD_DIR" --parallel "$JOBS"

# ------------------------------------------------------------
# Build report
# ------------------------------------------------------------

echo
echo "=========================================="
echo " BUILD SUCCESSFUL"
echo "=========================================="

echo "Executable       : $BUILD_DIR/igi1"
echo "macOS app        : $BUILD_DIR/igi1.app"
echo "Native hooks     : $BUILD_DIR/gen/src_native_hooks.json"
echo "Active sources   : $BUILD_DIR/gen/active_src_files.txt"
echo "Catalog sources  : $BUILD_DIR/gen/catalog_src_files.txt"
echo "Generated C      : $BUILD_DIR/gen/"
echo "Build jobs       : $JOBS"

if [[ -f "$BUILD_DIR/gen/active_src_files.txt" ]]; then
    echo "Active source count: $(wc -l < "$BUILD_DIR/gen/active_src_files.txt" | tr -d ' ')"
fi

# ------------------------------------------------------------
# Build-only option
# ------------------------------------------------------------

if [[ "$BUILD_ONLY" == "1" ]]; then
    echo
    echo "Build-only mode. Game launch skipped."
    exit 0
fi

# ------------------------------------------------------------
# Launch
# ------------------------------------------------------------

echo
echo "=========================================="
echo " Launching Project IGI"
echo "=========================================="

cd "$ROOT"

if [[ -d "$BUILD_DIR/igi1.app" ]]; then
    echo "Launching macOS application bundle..."
    open "$BUILD_DIR/igi1.app" --args "$GAME_DIR"
else
    echo "Launching executable..."
    "$BUILD_DIR/igi1" "$GAME_DIR"
fi
