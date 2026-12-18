#!/bin/bash
# Regenerate the US retail guest-data address constants in one pass from the
# configured IGI.EXE binary. Run this from the project root.
# Expected env: EXE path is the configured CMake cache entry
#   (IGI_ROOT or the same path used by cmake/CMakeLists.txt).

set -euo pipefail

EXE="${IGI_ROOT:-/Users/haseeb-mir/Downloads/IGI/IGI.EXE}"

if [ ! -f "$EXE" ]; then
  echo "EXE not found: $EXE" >&2
  exit 1
fi

SIZE=$(stat -f%z "$EXE")

echo "EXE=${EXE}"
echo "SIZE=${SIZE}"

# Guest-data constants from the US retail executable.
# Replace these with values recovered from the binary when they are proved
# against the new executable. The current values come from the earlier US
# retail pass and are kept as placeholders until the next round of
# differential testing proves them otherwise.

for pair in \
  "US_CELLMASK_POOL_ADDR:0x00B019E0" \
  "US_CELLMASK_EVENT_ADDR:0x00A5E408" \
  "US_BONEOBJ_SMOOTH_ADDR:0x00A54678" \
  "US_BONEOBJ_FADE_POOL_ADDR:0x00A54640" \
  "US_BONEOBJ_INST_POOL_ADDR:0x00A54620" \
  "US_BONEOBJ_ORIENT_POOL_ADDR:0x00A54608" \
  "US_BONEOBJ_NODE_POOL_ADDR:0x00A54660" \
  "US_BONEOBJ_SOURCE_POOL_ADDR:0x00A545F0" \
  "US_BONEOBJ_UNUSED0_ADDR:0x00A54684" \
  "US_BONEOBJ_UNUSED1_ADDR:0x00A54688" \
  "US_BONEOBJ_TICKS_ADDR:0x00A54658" \
  "US_BONE_COUNT:0x40" \
  "US_LENSFLARE_POOL_ADDR:0x00A800D0" \
  "US_LENSFLARE_GLOW_POOL_ADDR:0x00B015A0"; do
  key="${pair%%:*}"
  value="${pair##*:}"
  echo "${key}=${value}"
done

