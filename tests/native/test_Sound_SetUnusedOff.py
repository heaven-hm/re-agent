"""Dedicated differential test for Sound_SetUnusedOff (retail VA 0x004E7350).

Exactly one src function under test: ``Sound_SetUnusedOff``
(src/sound/Sound_SetUnusedOff.c). It stores ``intValue == 0`` (as 0/1) into the
unused sound dword at 0x00A5E5E8. This case plants a nonzero sentinel in that
global and sweeps zero, one, the sign bit, all-ones and noncanonical values
against US retail through igi1 DIFF + Unicorn, checking the watched global is
exactly 1 for zero input and 0 otherwise.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x00A5E5E8
SENTINEL = 0xDEADBEEF
CASES = (
    (0, 1),
    (1, 0),
    (0xFFFFFFFF, 0),  # -1
    (0x80000000, 0),  # INT_MIN
    (0x7FFFFFFF, 0),  # INT_MAX
    (0x00010000, 0),
    (0xFFFFFFFF, 0),
)


def test_Sound_SetUnusedOff(h) -> None:
    for value, expected in CASES:
        h.check(
            "Sound_SetUnusedOff",
            [value],
            mem={GLOBAL_ADDR: struct.pack("<I", SENTINEL)},
            watch={GLOBAL_ADDR: 4},
        )
        stored = struct.unpack("<i", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == expected, (
            f"value={value:#x}: global={stored}, expected {expected}"
        )
