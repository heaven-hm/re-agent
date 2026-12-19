"""Dedicated differential test for Flow_PauseBegin (retail VA 0x004028D0).

Exactly one function per test file: this file tests only ``Flow_PauseBegin``
(src/core/Flow_PauseBegin.c). With a nonzero pause counter the function
increments it without reading the timer, exercising the nested-pause path and
the two guest globals at 0x00567C78 / 0x00567C80 against US retail.

Gap: the count==0 path calls Timer_GetMs -> Win32 GetTickCount, which the
Unicorn oracle does not model, so that branch remains oracle-blocked.
"""
from __future__ import annotations

import struct

PAUSE_START = 0x00567C78
PAUSE_COUNT = 0x00567C80


def test_Flow_PauseBegin_nested(h) -> None:
    for count in (1, 2, 0x7FFFFFFF):
        start = 0x11223344
        mem = {
            PAUSE_START: struct.pack("<I", start),
            PAUSE_COUNT: struct.pack("<I", count),
        }
        res = h.check(
            "Flow_PauseBegin",
            [],
            mem=mem,
            watch={PAUSE_START: 4, PAUSE_COUNT: 4},
        )
        assert res.eax == 0
        assert h.emu.u32(PAUSE_COUNT) == ((count + 1) & 0xFFFFFFFF)
        assert h.emu.u32(PAUSE_START) == start, "nested pause overwrote start time"
