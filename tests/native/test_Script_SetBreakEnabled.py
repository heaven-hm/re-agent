"""Dedicated differential test for Script_SetBreakEnabled (retail VA 0x004B8A10).

Exactly one src function under test: ``Script_SetBreakEnabled``
(src/script/Script_SetBreakEnabled.c). It stores its int argument verbatim into
the script break-enabled flag at 0x00A965A0. This case plants a nonzero
sentinel and sweeps boundary values (0, 1, sign bit, all-ones, mixed 0xFF)
against US retail through igi1 DIFF + Unicorn, comparing the watched global.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x00A965A0
SENTINEL = 0xDEADBEEF
VALUES = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0xA5A5A5A5, 0x00FF00FF)


def test_Script_SetBreakEnabled(h) -> None:
    for value in VALUES:
        h.check(
            "Script_SetBreakEnabled",
            [value],
            mem={GLOBAL_ADDR: struct.pack("<I", SENTINEL)},
            watch={GLOBAL_ADDR: 4},
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == value, (
            f"value={value:#x}: global={stored:#x}, expected {value:#x}"
        )
