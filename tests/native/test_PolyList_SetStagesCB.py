"""Differential test for PolyList_SetStagesCB (US retail VA 0x0049A5E0).

Retail issues twelve renderer state calls through the renderer singleton's
vtable+0x94 callback, in the recovered order.
"""
from __future__ import annotations

import struct

RENDERER_GLOBAL = 0x005CA114
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE
EXPECTED = [
    (0, 0x11, 2), (0, 0x10, 2), (0, 0xC, 1), (0, 0x12, 2),
    (0, 0xB, 0), (0, 4, 3), (0, 5, 2), (0, 6, 0),
    (0, 1, 4), (0, 2, 2), (0, 3, 0), (1, 1, 1),
]


def test_PolyList_SetStagesCB_calls_state_sequence(h) -> None:
    seen = {}

    def setup(harness):
        vtable = bytearray(0x100)
        struct.pack_into("<I", vtable, 0x94, RETAIL_RECORDER_TARGET)
        vtable_ptr = harness.alloc(bytes(vtable))
        renderer = bytearray(0x20)
        struct.pack_into("<I", renderer, 0, vtable_ptr)
        renderer_ptr = harness.alloc(bytes(renderer))
        harness.write(RENDERER_GLOBAL, struct.pack("<I", renderer_ptr))
        seen["renderer"] = renderer_ptr
        return []

    h.check("PolyList_SetStagesCB", setup=setup,
            fakes={RETAIL_RECORDER_TARGET: (4, 16, FAKE_RETURN)})
    expected_calls = [(RETAIL_RECORDER_TARGET, [seen["renderer"], a, b, c]) for a, b, c in EXPECTED]
    assert h.emu.calls(1) == expected_calls
