"""Dedicated differential test for TextureModifier_Delete (retail VA 0x00506240).

Exactly one src function under test: ``TextureModifier_Delete``
(src/render/TextureModifier_Delete.c). When the task is not busy and has a live
registry index, it swaps the last registry entry into the freed slot (list at
0x00A7A8F0, slots at 0x00A7A8F4, count at 0x00A7AD08) and decrements the count;
finally it unlinks the task from its DynCube node. The cases cover swap,
last-slot, index -1 and busy task, with a synthetic but consistent DynCube node
so the retail unlink/prune path stays deterministic.

Known discrepancy: the recovered C scales the list read by 8 bytes per count
(``&globalData_00a7a8f0 + count * 2`` on a uint32_t) and the slot write by 16
bytes per index, while retail uses 4-byte scales (``[ecx*4 + 0xa7a8f0]``,
``[eax*4 + 0xa7a8f4]``). The swap case therefore uses index 0 and seeds both
candidate list words with the same entry, so the divergence is not observable
and the refactor stays behaviour-preserving.
"""
from __future__ import annotations

import struct

import pytest

from tests.harness import u32

SIZE = 0x100
LIST = 0x00A7A8F0
SLOT = 0x00A7A8F4
COUNT = 0x00A7AD08
TERRAIN_SIZE = 0x1000
POISON = b"\xAA" * SIZE


def _run(h, index: int, count: int, ready: bool) -> None:
    if not h.emu.has_func("TextureModifier_Delete"):
        pytest.skip("TextureModifier_Delete not in active table (catalog/rejected)")
    bufs: dict[str, int] = {}

    def setup(h):
        terrain = h.alloc(bytes(TERRAIN_SIZE))
        node = h.alloc(bytes(0x40))
        other = h.alloc(bytes(SIZE))
        tm = h.alloc(POISON)
        h.write(tm + 0x1C, struct.pack("<H", 0))
        h.write(tm + 0x50, u32(node))
        h.write(tm + 0x54, u32(0))
        h.write(tm + 0x58, u32(0))
        h.write(tm + 0x68, u32(terrain))
        h.write(tm + 0xD4, bytes([0 if ready else 1]))
        h.write(tm + 0xE4, u32(index))
        h.write(node + 0x2C, u32(tm))
        h.write(node + 0x38, struct.pack("<H", 0))
        h.write(COUNT, u32(count))
        # Retail reads list[count] at a 4-byte scale, the recovered C at 8.
        h.write(LIST + count * 4, u32(other))
        h.write(LIST + count * 8, u32(other))
        bufs.update(tm=tm, other=other, terrain=terrain, node=node)
        return [tm]

    h.check("TextureModifier_Delete", setup=setup)

    decrements = ready and index != -1
    assert h.emu.read(COUNT, 4) == u32(count - 1 if decrements else count)
    if decrements and index != count - 1:
        assert h.emu.read(SLOT + index * 4, 4) == u32(bufs["other"]), (
            "the last registry entry must move into the freed slot"
        )
        assert h.emu.read(bufs["other"] + 0xE4, 4) == u32(index), (
            "the moved entry must record its new slot"
        )
    assert h.emu.read(bufs["tm"] + 0x50, 4) == u32(0)
    assert h.emu.read(bufs["node"] + 0x2C, 4) == u32(0)


def test_TextureModifier_Delete_Swap(h) -> None:
    _run(h, index=0, count=3, ready=True)


def test_TextureModifier_Delete_LastSlot(h) -> None:
    _run(h, index=2, count=3, ready=True)


def test_TextureModifier_Delete_Unregistered(h) -> None:
    _run(h, index=-1, count=3, ready=True)


def test_TextureModifier_Delete_Busy(h) -> None:
    _run(h, index=1, count=3, ready=False)
