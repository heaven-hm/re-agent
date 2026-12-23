"""Dedicated differential test for Display_AddCallback (US retail VA 0x00491650).

Same shape as the Direct3D pool, 32 slots from `0x00C28A40`: retail finds the first slot
whose second word is zero, stores the list head and the callback, writes the slot address
into `*listHead`, and **returns the slot address** (`lea eax,[ecx*8 + 0xc28a40]` survives
to the `ret`). The body returned 0. Three slots are pre-used so the answer is slot 3.
"""
from __future__ import annotations

import struct

BASE = 0x00C28A40
SLOTS = 32
STRIDE = 8
CALLBACK = 0x00491611
HEAD = 0x03000200


def _bytes(used: int) -> bytes:
    buf = bytearray(SLOTS * STRIDE)
    for slot in range(used):
        struct.pack_into("<II", buf, slot * STRIDE, 0x03000000 + slot, 0x00490000 + slot)
    return bytes(buf)


def _check(h, used: int):
    made = {}

    def setup(harness):
        made["head"] = harness.alloc(struct.pack("<I", HEAD))
        return [CALLBACK, made["head"]]

    return h.check("Display_AddCallback", setup=setup,
                   mem={BASE: _bytes(used)}, watch={BASE: SLOTS * STRIDE}), made


def test_Display_AddCallback_returns_the_slot_it_fills(h) -> None:
    result, made = _check(h, 3)
    expected = BASE + 3 * STRIDE
    assert result.eax == expected, f"eax must be slot 3, got 0x{result.eax:08X}"
    assert h.emu.read(made["head"], 4) == struct.pack("<I", expected)
    assert h.emu.read(expected, 8) == struct.pack("<II", HEAD, CALLBACK)


def test_Display_AddCallback_returns_slot_zero_when_empty(h) -> None:
    result, made = _check(h, 0)
    assert result.eax == BASE, f"an empty pool returns slot 0, got 0x{result.eax:08X}"
    assert h.emu.read(made["head"], 4) == struct.pack("<I", BASE)
