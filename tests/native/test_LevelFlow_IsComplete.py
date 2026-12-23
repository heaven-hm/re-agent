"""Dedicated differential test for LevelFlow_IsComplete (retail VA 0x00489450).

Exactly one function per test file: this file tests only
``LevelFlow_IsComplete`` (src/core/LevelFlow_IsComplete.c). Seeds the guest
LevelFlow global at 0x00BC2360 and checks the 0x60 complete byte against US
retail.
"""
from __future__ import annotations

import struct

LEVEL_FLOW_GLOBAL = 0x00BC2360
COMPLETE_OFFSET = 0x60


def test_LevelFlow_IsComplete(h) -> None:
    for value in (0, 1, 0x7F, 0xFF):
        flow = h.alloc(0x80)
        raw = bytearray(0x80)
        raw[COMPLETE_OFFSET] = value
        res = h.check(
            "LevelFlow_IsComplete",
            [],
            mem={flow: bytes(raw), LEVEL_FLOW_GLOBAL: struct.pack("<I", flow)},
            watch={flow: 0x80, LEVEL_FLOW_GLOBAL: 4},
        )
        assert (res.eax & 0xFF) == value, (
            f"complete=0x{value:02X}: eax=0x{res.eax & 0xFFFFFFFF:08X}"
        )
