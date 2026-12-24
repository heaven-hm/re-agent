"""Dedicated differential test for Chunk_Data (retail VA 0x004B74D0).

Exactly one src function under test: Chunk_Data (src/chunk/Chunk_Data.c). Retail checks
the parent's size word and the block's offset inside it, requires the block's own size
to be a power of two no larger than the parent's and its length word to be non-zero, and
returns parent + ((size + offset + 0xF) aligned down to the block's size mask).

The fixture covers a valid child, a block with a zero length word, a block outside the
parent and a non-power-of-two block size.
"""
from __future__ import annotations

import struct

PARENT = 0x00B00000
BLOCK = 0x00B00020
FAR_BLOCK = 0x00B00200
FLAG = 0x00A43E5C


def _parent():
    return {PARENT: struct.pack("<III", 0, 0x100, 0x40)}


def _check(h, block: int, length: int, size: int):
    mem = _parent()
    mem[block] = struct.pack("<III", 0, length, size)
    mem[FLAG] = struct.pack("<I", 0)
    return h.check(
        "Chunk_Data",
        [block, PARENT],
        mem=mem,
        watch={PARENT: 12, block: 12, FLAG: 4},
    )


def test_Chunk_Data_valid_child(h) -> None:
    result = _check(h, BLOCK, 1, 0x10)
    assert result.eax == PARENT + 0x30, f"eax={result.eax:#x}"


def test_Chunk_Data_zero_length_word(h) -> None:
    assert _check(h, BLOCK, 0, 0x10).eax == 0


def test_Chunk_Data_outside_parent(h) -> None:
    result = _check(h, FAR_BLOCK, 1, 0x10)
    assert result.eax == 0
    assert int.from_bytes(h.emu.read(FLAG, 4), "little") == 1


def test_Chunk_Data_bad_block_size(h) -> None:
    result = _check(h, BLOCK, 1, 0x11)
    assert result.eax == 0
    assert int.from_bytes(h.emu.read(FLAG, 4), "little") == 1
