"""Dedicated differential test for DynCube_UpdateSlotCounts (US retail VA 0x004CE5C0).

Source under test: src/object/DynCube_UpdateSlotCounts.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body compares the terrain's per-tree stamp at +0x100 + tree * 4 against the global revision
at 0x00536148; when they differ it clears the tree's 0x7f-word slot-count block at
+0x118 + tree * 0x1fc, counts the slots through the native `DynCube_CountSlots` over the tree's
root (the root pointer table is at +0x10), and stores the revision in the stamp slot.

The case seeds tree index 1 (a non-zero index, so the stride arithmetic is part of the
comparison), a zeroed root node (no children and no objects, so the count walks nothing) and a
stamp that differs from the revision.
"""
from __future__ import annotations

import struct

TERRAIN = 0x00D00000
TERRAIN_SIZE = 0x600
TERRAIN_ROOTS_OFFSET = 0x10
STAMP_BASE_OFFSET = 0x100
STAMP_STRIDE = 4
COUNT_BLOCK_BASE_OFFSET = 0x118
COUNT_BLOCK_STRIDE = 0x1FC
COUNT_BLOCK_WORDS = 0x7F

TREE = 1
ROOT = 0x00E00000
ROOT_SIZE = 0x60

STAMP_GLOBAL = 0x00536148
REVISION = 0x12345678
STALE_STAMP = 0x00001111
COUNT_FILL = 0x5A5A5A5A


def _terrain() -> bytes:
    buf = bytearray(TERRAIN_SIZE)
    struct.pack_into("<I", buf, TERRAIN_ROOTS_OFFSET + TREE * 4, ROOT)
    struct.pack_into("<i", buf, STAMP_BASE_OFFSET + TREE * STAMP_STRIDE, STALE_STAMP)
    block = COUNT_BLOCK_BASE_OFFSET + TREE * COUNT_BLOCK_STRIDE
    for index in range(COUNT_BLOCK_WORDS):
        struct.pack_into("<I", buf, block + index * 4, COUNT_FILL)
    return bytes(buf)


def test_DynCube_UpdateSlotCounts_clears_the_block_and_stamps_the_tree(h) -> None:
    result = h.check(
        "DynCube_UpdateSlotCounts",
        args=[TERRAIN, TREE],
        mem={
            TERRAIN: _terrain(),
            ROOT: bytes(ROOT_SIZE),
            STAMP_GLOBAL: struct.pack("<I", REVISION),
        },
        watch={TERRAIN: TERRAIN_SIZE, ROOT: ROOT_SIZE},
    )
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    stamp = struct.unpack("<i", h.emu.read(TERRAIN + STAMP_BASE_OFFSET + TREE * STAMP_STRIDE, 4))[0]
    assert stamp == REVISION, hex(stamp)
    block = h.emu.read(TERRAIN + COUNT_BLOCK_BASE_OFFSET + TREE * COUNT_BLOCK_STRIDE,
                       COUNT_BLOCK_WORDS * 4)
    assert set(struct.unpack("<%dI" % COUNT_BLOCK_WORDS, block)) == {0}
