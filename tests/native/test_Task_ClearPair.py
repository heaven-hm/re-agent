"""Dedicated differential test for Task_ClearPair (US retail VA 0x00401F40).

Retail is `mov eax,[esp+4]; mov ecx,[esp+8]; mov [eax],0; mov [ecx],0; ret`: it clears both
pointers' targets and **returns the first pointer**. The body was a stub, so the test seeds
both words with distinct sentinels, asserts both are cleared, and asserts the return is the
first pointer and not the second.
"""
from __future__ import annotations

import struct

FIRST = 0x11111111
SECOND = 0x22222222


def _pair(h):
    return h.alloc(struct.pack("<I", FIRST)), h.alloc(struct.pack("<I", SECOND))


def test_Task_ClearPair_clears_both_and_returns_the_first_pointer(h) -> None:
    made = {}

    def setup(harness):
        made["a"], made["b"] = _pair(harness)
        return [made["a"], made["b"]]

    result = h.check("Task_ClearPair", setup=setup)
    assert result.eax == made["a"], (
        f"eax must be the first pointer 0x{made['a']:08X}, got 0x{result.eax:08X}"
    )
    assert h.emu.read(made["a"], 4) == struct.pack("<I", 0)
    assert h.emu.read(made["b"], 4) == struct.pack("<I", 0)
