"""Differential test for D3DQVertex_SetBlendStates (US retail VA 0x0050E000).

Retail reads the strip-state flags and issues three renderer calls through
vtable+0x50 for each of the four flag branches.
"""
from __future__ import annotations

import struct

import pytest

RENDERER_GLOBAL = 0x005CA114
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE

CASES = [
    (8, [(0x1B, 1), (0x13, 5), (0x14, 2)]),
    (0x10, [(0x1B, 1), (0x13, 1), (0x14, 4)]),
    (0, [(0x1B, 1), (0x13, 5), (0x14, 6)]),
    (0x80000000, [(0x1B, 1), (0x13, 1), (0x14, 3)]),
]


@pytest.mark.parametrize("flags,expected", CASES)
def test_D3DQVertex_SetBlendStates_branches(h, flags, expected) -> None:
    seen = {}

    def setup(harness):
        vtable = bytearray(0x60)
        struct.pack_into("<I", vtable, 0x50, RETAIL_RECORDER_TARGET)
        vtable_ptr = harness.alloc(bytes(vtable))
        renderer = bytearray(0x20)
        struct.pack_into("<I", renderer, 0, vtable_ptr)
        renderer_ptr = harness.alloc(bytes(renderer))
        harness.write(RENDERER_GLOBAL, struct.pack("<I", renderer_ptr))
        state = bytearray(0x10)
        struct.pack_into("<I", state, 0, flags)
        state_ptr = harness.alloc(bytes(state))
        seen["renderer"] = renderer_ptr
        return [state_ptr]

    h.check("D3DQVertex_SetBlendStates", setup=setup,
            fakes={RETAIL_RECORDER_TARGET: (3, 12, FAKE_RETURN)})
    calls = [(RETAIL_RECORDER_TARGET, [seen["renderer"], a, b]) for a, b in expected]
    assert h.emu.calls(1) == calls
