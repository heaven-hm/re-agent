"""Dedicated differential test for Particle2D_SetLevel (retail VA 0x004FE5E0).

Exactly one src function under test: ``Particle2D_SetLevel``
(src/fx/Particle2D_SetLevel.c). For particle system ``ps``, writes ``level``
into word +0x30 of each of the ``count`` items listed through ps+0x6C
(count at ps+0xF0), returning 0. This case builds the ps -> item-array ->
item object graph in guest memory and covers zero, negative, and multi-item
counts plus boundary level values against US retail through igi1 DIFF +
Unicorn (eax and every watched object).
"""
from __future__ import annotations

import struct

PS_SIZE = 0x100
ITEMS_OFFSET = 0x6C
COUNT_OFFSET = 0xF0
ITEM_SIZE = 0x40
LEVEL_OFFSET = 0x30
SENTINEL_LEVEL = 0xDEAD0000

CASES = (
    # count, level
    (0, 0),
    (-1, 0x12345678),
    (-0x80000000, 0xFFFFFFFF),
    (1, 0),
    (1, 0xFFFFFFFF),
    (3, 0x12345678),
    (4, 0x80000000),
)


def test_Particle2D_SetLevel(h) -> None:
    for count, level in CASES:
        state: dict[str, list[int]] = {}

        def _setup(h, count=count, level=level, state=state):
            items = []
            for index in range(4):
                data = bytearray([0xA5]) * ITEM_SIZE
                struct.pack_into("<I", data, LEVEL_OFFSET, SENTINEL_LEVEL | index)
                items.append(h.alloc(bytes(data)))
            state["items"] = items
            item_array = h.alloc(b"".join(struct.pack("<I", item) for item in items))
            ps = bytearray([0x5A]) * PS_SIZE
            struct.pack_into("<i", ps, COUNT_OFFSET, count)
            struct.pack_into("<I", ps, ITEMS_OFFSET, item_array)
            return [h.alloc(bytes(ps)), level]

        h.check("Particle2D_SetLevel", setup=_setup)

        for index, item in enumerate(state["items"]):
            word = struct.unpack("<I", h.emu.read(item + LEVEL_OFFSET, 4))[0]
            if index < max(0, count):
                assert word == level, (
                    f"count={count} level={level:#x}: item {index} level {word:#x}"
                )
            else:
                assert word == (SENTINEL_LEVEL | index), (
                    f"count={count}: item {index} unexpectedly written {word:#x}"
                )
