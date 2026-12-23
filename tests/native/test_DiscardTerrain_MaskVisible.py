"""Dedicated differential test for DiscardTerrain_MaskVisible (US retail VA 0x0052BFE0).

Retail is `mov eax,[esp+8]; mov [eax],0; ret`: the second argument is the out-pointer, it
zeroes the word it points at, and **eax is the out-pointer itself**. The body returned 0.
The fixture seeds the output word with a non-zero sentinel, so a body that skips the store
is caught, and asserts the returned pointer.
"""
from __future__ import annotations

import struct

SENTINEL = 0xFFFFFFFF


def test_DiscardTerrain_MaskVisible_returns_the_out_pointer_it_zeroes(h) -> None:
    made = {}

    def setup(harness):
        made["out"] = harness.alloc(struct.pack("<I", SENTINEL))
        made["task"] = harness.alloc(bytes(0x40))
        return [made["task"], made["out"]]

    result = h.check("DiscardTerrain_MaskVisible", setup=setup)
    assert result.eax == made["out"], (
        f"eax must be the out-pointer, got 0x{result.eax:08X} (expected 0x{made['out']:08X})"
    )
    assert h.emu.read(made["out"], 4) == struct.pack("<I", 0), (
        "the out word must be zeroed"
    )
