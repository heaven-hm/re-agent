"""Dedicated differential test for AppContext_SetGerman (retail VA 0x0048F2B0).

Exactly one src function under test: ``AppContext_SetGerman``
(src/core/AppContext_SetGerman.c). It stores its int argument verbatim into the
AppContext German-locale flag at 0x005C8BDC. This case plants a nonzero
sentinel and sweeps boundary values (0, 1, sign bit, all-ones, mixed 0xFF)
against US retail through igi1 DIFF + Unicorn, comparing the watched global.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x005C8BDC
SENTINEL = 0xDEADBEEF
VALUES = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0xA5A5A5A5, 0x00FF00FF)


def test_AppContext_SetGerman(h) -> None:
    for value in VALUES:
        h.check(
            "AppContext_SetGerman",
            [value],
            mem={GLOBAL_ADDR: struct.pack("<I", SENTINEL)},
            watch={GLOBAL_ADDR: 4},
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == value, (
            f"value={value:#x}: global={stored:#x}, expected {value:#x}"
        )
