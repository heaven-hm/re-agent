"""Dedicated differential test for QCube_AddCallback (US retail VA 0x004D2B80).

Ten 8-byte slots from `0x00A4EEA8`; retail stores the previous head from the global
`0x00A538E4` into the slot, updates that global to the slot address, stores the callback,
and **returns the slot address** (`lea eax,[ecx*8 + 0xa4eea8]` survives to the `ret`).
The body returned 0. Two slots are pre-used and the list global is seeded, so a body that
returns the old head, the global, or the base cannot pass.
"""
from __future__ import annotations

import struct

BASE = 0x00A4EEA8
SLOTS = 10
STRIDE = 8
CALLBACK = 0x004D2B11
OLD_HEAD = 0x03000300
HEAD_GLOBAL = 0x00A538E4


def _bytes(used: int) -> bytes:
    buf = bytearray(SLOTS * STRIDE)
    for slot in range(used):
        struct.pack_into("<II", buf, slot * STRIDE, 0x03000000 + slot, 0x004D0000 + slot)
    return bytes(buf)


def test_QCube_AddCallback_returns_the_slot_it_fills(h) -> None:
    expected = BASE + 2 * STRIDE
    result = h.check(
        "QCube_AddCallback", setup=lambda harness: [CALLBACK],
        mem={BASE: _bytes(2), HEAD_GLOBAL: struct.pack("<I", OLD_HEAD)},
        watch={BASE: SLOTS * STRIDE, HEAD_GLOBAL: 4},
    )
    assert result.eax == expected, f"eax must be slot 2, got 0x{result.eax:08X}"
    assert h.emu.read(expected, 8) == struct.pack("<II", OLD_HEAD, CALLBACK)
    assert h.emu.read(HEAD_GLOBAL, 4) == struct.pack("<I", expected), (
        "the list global must be advanced to the new slot"
    )


def test_QCube_AddCallback_returns_slot_zero_when_empty(h) -> None:
    result = h.check(
        "QCube_AddCallback", setup=lambda harness: [CALLBACK],
        mem={BASE: _bytes(0), HEAD_GLOBAL: struct.pack("<I", OLD_HEAD)},
        watch={BASE: SLOTS * STRIDE, HEAD_GLOBAL: 4},
    )
    assert result.eax == BASE, f"an empty pool returns slot 0, got 0x{result.eax:08X}"
    assert h.emu.read(HEAD_GLOBAL, 4) == struct.pack("<I", BASE)
