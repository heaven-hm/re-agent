"""Dedicated differential test for CubeModifier_Create (retail VA 0x0052B320).

Exactly one src function under test: ``CubeModifier_Create``
(src/fx/CubeModifier_Create.c). It zero-fills a 0x178-byte CubeModifier task,
stores the Terrain pointer at +0x20, loads the empty data symbol into the name
buffer at +0x74 and appends the task to the first free slot of the 100-entry
modifier list at 0x00A843AC. The cases below seed the list empty and partly
occupied, and pre-poison the task so every store is compared against US retail
through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import pytest

from tests.harness import u32

TERRAIN_PTR = 0x00A44344
CUBE_MODIFIERS = 0x00A843AC
SLOTS = 100
SELF_SIZE = 0x178
POISON = b"\xAA" * SELF_SIZE


def _run(h, occupied: tuple[int, ...]):
    if not h.emu.has_func("CubeModifier_Create"):
        pytest.skip("CubeModifier_Create not in active table (catalog/rejected)")
    slots = u32(*occupied, 0) + bytes((SLOTS - len(occupied) - 1) * 4)
    bufs: list[int] = []

    def setup(h):
        bufs.append(h.alloc(POISON))
        return [bufs[0]]

    res = h.check(
        "CubeModifier_Create",
        setup=setup,
        mem={TERRAIN_PTR: u32(0x00B00000), CUBE_MODIFIERS: slots},
    )
    self_buf = bufs[0]
    stored = h.emu.read(CUBE_MODIFIERS, 4 * SLOTS)
    assert stored[: 4 * len(occupied)] == u32(*occupied), "occupied slots must be untouched"
    assert stored[4 * len(occupied) : 4 * len(occupied) + 4] == u32(self_buf), (
        "the task must be appended at the first free slot"
    )
    assert stored[4 * (len(occupied) + 1) :] == bytes(
        (SLOTS - len(occupied) - 1) * 4
    ), "slots after the appended task must stay zero"
    task = h.emu.read(self_buf, SELF_SIZE)
    assert task[:0x20] == POISON[:0x20], "the head of the task must not be written"
    assert task[0x20:0x24] == u32(0x00B00000), "the Terrain pointer must be stored at +0x20"
    assert task[0x24:0x28] == POISON[0x24:0x28], "+0x24 is not touched by Create"
    assert task[0x28:0x70] == bytes(0x48), "the +0x28..+0x6F dwords must be zeroed"
    assert task[0x70:0x74] == u32(10), "the LOD shift at +0x70 must be 10"
    assert task[0x74] == 0, "the name buffer must start with the empty symbol"
    assert task[0x75:] == POISON[0x75:], "the rest of the task must not be written"
    return res


def test_CubeModifier_Create_EmptyList(h) -> None:
    _run(h, ())


def test_CubeModifier_Create_OccupiedList(h) -> None:
    _run(h, (0x11111111, 0x22222222, 0x33333333))
