"""Dedicated differential test for AppContext_SetPlayIntro (retail VA 0x0048F210).

Exactly one src function under test: ``AppContext_SetPlayIntro``
(src/core/AppContext_SetPlayIntro.c). It stores its uint32 argument verbatim
into the AppContext play-intro flag at 0x005C8C08 and returns 0. This case
plants a nonzero sentinel and sweeps boundary values (0, 1, sign bit,
all-ones, mixed 0xFF) against US retail through igi1 DIFF + Unicorn, asserting
eax and the watched global.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x005C8C08
SENTINEL = 0xDEADBEEF
VALUES = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0xA5A5A5A5, 0x00FF00FF)


def test_AppContext_SetPlayIntro(h) -> None:
    for value in VALUES:
        res = h.check(
            "AppContext_SetPlayIntro",
            [value],
            mem={GLOBAL_ADDR: struct.pack("<I", SENTINEL)},
            watch={GLOBAL_ADDR: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == 0, (
            f"value={value:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected 0"
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == value, (
            f"value={value:#x}: global={stored:#x}, expected {value:#x}"
        )
