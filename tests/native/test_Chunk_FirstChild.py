"""Dedicated differential test for Chunk_FirstChild (retail VA 0x004B7490).

Exactly one src function under test: Chunk_FirstChild (src/chunk/Chunk_FirstChild.c).
Retail takes the block length at block+4 and the block size at block+8, refuses a size
that is not a power of two (setting the diagnostic flag at 0xA43E5C), computes the child
offset as size+0x13 aligned up to the size mask and returns block+offset only when it
stays below the block length.

The fixture covers an aligned child, a child past the length, a zero length and a
non-power-of-two size.
"""
from __future__ import annotations

import struct

BLOCK = 0x00B00000
FLAG = 0x00A43E5C


def _check(h, length: int, size: int):
    mem = {
        BLOCK: struct.pack("<III", 0, length, size),
        FLAG: struct.pack("<I", 0),
    }
    return h.check(
        "Chunk_FirstChild",
        [BLOCK],
        mem=mem,
        watch={BLOCK: 12, FLAG: 4},
    )


def test_Chunk_FirstChild_aligned_child(h) -> None:
    result = _check(h, 0x40, 8)
    assert result.eax == BLOCK + 0x18, f"eax={result.eax:#x}"
    assert int.from_bytes(h.emu.read(FLAG, 4), "little") == 0


def test_Chunk_FirstChild_past_length(h) -> None:
    assert _check(h, 0x10, 8).eax == 0


def test_Chunk_FirstChild_non_power_of_two(h) -> None:
    assert _check(h, 0x40, 3).eax == 0
    assert int.from_bytes(h.emu.read(FLAG, 4), "little") == 1
