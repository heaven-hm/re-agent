"""Dedicated differential test for Flow_SetRequest (retail VA 0x004028A0).

Exactly one function per test file: this file tests only ``Flow_SetRequest``
(src/core/Flow_SetRequest.c). Seeds the guest Flow global at 0x00567C8C and
checks the request write (offset 0x2C) plus untouched sibling fields.
"""
from __future__ import annotations

import struct

FLOW_GLOBAL = 0x00567C8C
REQUEST_OFFSET = 0x2C


def test_Flow_SetRequest(h) -> None:
    for event in (0, 1, 0x7FFFFFFF, 0xFFFFFFFF):
        flow = h.alloc(0x60)
        raw = bytearray(b"\xA5" * 0x60)
        raw[REQUEST_OFFSET:REQUEST_OFFSET + 4] = struct.pack("<I", 0xDEADBEEF)
        res = h.check(
            "Flow_SetRequest",
            [event],
            mem={flow: bytes(raw), FLOW_GLOBAL: struct.pack("<I", flow)},
            watch={flow: 0x60, FLOW_GLOBAL: 4},
        )
        assert res.eax is not None
        assert h.emu.u32(flow + REQUEST_OFFSET) == (event & 0xFFFFFFFF)
        sibling = bytearray(b"\xA5" * 0x60)
        sibling[REQUEST_OFFSET:REQUEST_OFFSET + 4] = struct.pack("<I", event & 0xFFFFFFFF)
        assert h.emu.read(flow, 0x60) == bytes(sibling), "sibling Flow fields changed"
