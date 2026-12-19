"""Dedicated differential test for Display_SetClearColor (retail VA 0x00491E70).

Exactly one src function under test: ``Display_SetClearColor``
(src/display/Display_SetClearColor.c). Stores the low byte of each of the
three arguments into the globals at 0x00BCADF0 / F4 / F8 and returns 0. This
case seeds the three words with sentinels and sweeps boundary channel values
(including values whose high bits must be masked off) against US retail
through igi1 DIFF + Unicorn, comparing eax and the watched globals.
"""
from __future__ import annotations

import struct

COLOR_GLOBALS = 0x00BCADF0
SENTINELS = (0xDEADBEEF, 0xCAFEBABE, 0x11111111)

CASES = (
    (0, 0, 0),
    (0xFF, 0xFF, 0xFF),
    (0x100, 0x1FF, 0x12345678),
    (0xFFFFFFFF, 0x80000000, 0x7FFFFFFF),
)


def test_Display_SetClearColor(h) -> None:
    for red, green, blue in CASES:
        mem = {COLOR_GLOBALS: struct.pack("<3I", *SENTINELS)}
        res = h.check(
            "Display_SetClearColor",
            [red, green, blue],
            mem=mem,
            watch={COLOR_GLOBALS: 12},
        )
        assert (res.eax & 0xFFFFFFFF) == 0, f"eax={res.eax & 0xFFFFFFFF:#x}"
        words = struct.unpack("<3I", h.emu.read(COLOR_GLOBALS, 12))
        assert words == (red & 0xFF, green & 0xFF, blue & 0xFF), (
            f"args=({red:#x},{green:#x},{blue:#x}): globals={tuple(hex(w) for w in words)}"
        )
