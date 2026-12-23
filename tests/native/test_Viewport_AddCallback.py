"""Dedicated differential test for Viewport_AddCallback (US retail VA 0x004E8290).

Different from the other three callback pools: retail walks 15 *four-byte* slots from
`0x00A5EBE0`, stores the callback, and **returns the callback argument itself** — the
found path is `mov eax,[esp+4]; mov [ecx*4+0xa5ebe0],eax; ret`, so eax is the argument,
not a slot address. When the table is full it falls out of the loop with eax at the
table's end (`0x00A5EC1C`). The body returned 0 on both paths.
"""
from __future__ import annotations

import struct

BASE = 0x00A5EBE0
SLOTS = 15
STRIDE = 4
END = BASE + SLOTS * STRIDE
CALLBACK = 0x004E8211


def _bytes(used: int) -> bytes:
    buf = bytearray(SLOTS * STRIDE)
    for slot in range(used):
        struct.pack_into("<I", buf, slot * STRIDE, 0x004E0000 + slot)
    return bytes(buf)


def test_Viewport_AddCallback_returns_the_callback_argument(h) -> None:
    result = h.check("Viewport_AddCallback", setup=lambda harness: [CALLBACK],
                     mem={BASE: _bytes(2)}, watch={BASE: SLOTS * STRIDE})
    assert result.eax == CALLBACK, (
        f"eax must be the callback argument, got 0x{result.eax:08X}"
    )
    assert h.emu.read(BASE + 2 * STRIDE, 4) == struct.pack("<I", CALLBACK), (
        "the first free slot must receive the callback"
    )


def test_Viewport_AddCallback_returns_the_table_end_when_full(h) -> None:
    result = h.check("Viewport_AddCallback", setup=lambda harness: [CALLBACK],
                     mem={BASE: _bytes(SLOTS)}, watch={BASE: SLOTS * STRIDE})
    assert result.eax == END, (
        f"a full table leaves eax at the table end 0x{END:08X}, got 0x{result.eax:08X}"
    )
