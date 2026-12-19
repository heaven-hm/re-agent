"""Dedicated differential test for Flow_GetRenders (retail VA 0x004028C0).

Exactly one function per test file: this file tests only ``Flow_GetRenders``
(src/core/Flow_GetRenders.c). Seeds the guest Flow global at 0x00567C8C with a
valid GuestFlow and checks the 0x38 renders field against US retail.
"""
from __future__ import annotations

import struct

FLOW_GLOBAL = 0x00567C8C
RENDERS_OFFSET = 0x38


def test_Flow_GetRenders(h) -> None:
    for value in (0, 1, 0x7FFFFFFF, 0xFFFFFFFF):
        flow = h.alloc(0x60)
        raw = bytearray(0x60)
        struct.pack_into("<I", raw, RENDERS_OFFSET, value)
        res = h.check(
            "Flow_GetRenders",
            [],
            mem={flow: bytes(raw), FLOW_GLOBAL: struct.pack("<I", flow)},
            watch={flow: 0x60, FLOW_GLOBAL: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"renders=0x{value:08X}: eax=0x{res.eax & 0xFFFFFFFF:08X}"
        )
