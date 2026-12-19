"""Dedicated differential test for Flow_GetScreen (retail VA 0x00402890).

Exactly one function per test file: this file tests only ``Flow_GetScreen``
(src/core/Flow_GetScreen.c). Seeds the guest Flow global at 0x00567C8C and
checks that the 0x20 screen pointer is returned (and not dereferenced).
"""
from __future__ import annotations

import struct

FLOW_GLOBAL = 0x00567C8C
SCREEN_OFFSET = 0x20


def test_Flow_GetScreen(h) -> None:
    for value in (0, 1, 0x1234ABCD, 0xFFFFFFFF):
        flow = h.alloc(0x60)
        raw = bytearray(0x60)
        struct.pack_into("<I", raw, SCREEN_OFFSET, value)
        res = h.check(
            "Flow_GetScreen",
            [],
            mem={flow: bytes(raw), FLOW_GLOBAL: struct.pack("<I", flow)},
            watch={flow: 0x60, FLOW_GLOBAL: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"screen=0x{value:08X}: eax=0x{res.eax & 0xFFFFFFFF:08X}"
        )
