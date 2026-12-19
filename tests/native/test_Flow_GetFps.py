"""Dedicated differential test for Flow_GetFps (retail VA 0x00402870).

Exactly one function per test file: this file tests only ``Flow_GetFps``
(src/core/Flow_GetFps.c). Seeds the guest Flow global at 0x00567C8C with a
valid GuestFlow and checks the 0x3C fps field against US retail.
"""
from __future__ import annotations

import struct

FLOW_GLOBAL = 0x00567C8C
FPS_OFFSET = 0x3C


def test_Flow_GetFps(h) -> None:
    for value in (0, 1, 0x7FFFFFFF, 0xFFFFFFFF):
        flow = h.alloc(0x60)
        raw = bytearray(0x60)
        struct.pack_into("<I", raw, FPS_OFFSET, value)
        res = h.check(
            "Flow_GetFps",
            [],
            mem={flow: bytes(raw), FLOW_GLOBAL: struct.pack("<I", flow)},
            watch={flow: 0x60, FLOW_GLOBAL: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"fps=0x{value:08X}: eax=0x{res.eax & 0xFFFFFFFF:08X}"
        )
