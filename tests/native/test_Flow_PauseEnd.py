"""Dedicated differential test for Flow_PauseEnd (retail VA 0x004028F0).

Exactly one function per test file: this file tests only ``Flow_PauseEnd``
(src/core/Flow_PauseEnd.c). A counter above one decrements the guest pause
counter at 0x00567C80 and leaves the active Flow object/timer untouched,
covering the nested-pause path against retail US `IGI.EXE`.

Gap: the count==1 path calls Timer_GetMs -> Win32 GetTickCount, which the
Unicorn oracle does not model, so that branch remains oracle-blocked.
"""
from __future__ import annotations

import struct

FLOW_GLOBAL = 0x00567C8C
PAUSE_START = 0x00567C78
PAUSE_COUNT = 0x00567C80
FLOW_ACCUM_OFFSET = 0x50


def test_Flow_PauseEnd_nested(h) -> None:
    for count in (2, 3, 0x7FFFFFFF):
        flow = h.alloc(0x60)
        raw = bytearray(0x60)
        struct.pack_into("<I", raw, FLOW_ACCUM_OFFSET, 0x01020304)
        mem = {
            flow: bytes(raw),
            FLOW_GLOBAL: struct.pack("<I", flow),
            PAUSE_START: struct.pack("<I", 0x55667788),
            PAUSE_COUNT: struct.pack("<I", count),
        }
        res = h.check(
            "Flow_PauseEnd",
            [],
            mem=mem,
            watch={flow: 0x60, FLOW_GLOBAL: 4, PAUSE_START: 4, PAUSE_COUNT: 4},
        )
        assert res.eax == 0
        assert h.emu.u32(PAUSE_COUNT) == ((count - 1) & 0xFFFFFFFF)
        assert h.emu.u32(PAUSE_START) == 0x55667788
        assert h.emu.u32(flow + FLOW_ACCUM_OFFSET) == 0x01020304
