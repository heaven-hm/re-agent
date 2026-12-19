"""Dedicated differential test for BoneObj_NewAnimSource (retail VA 0x004D47D0).

Exactly one src function under test: ``BoneObj_NewAnimSource``
(src/anim/BoneObj_NewAnimSource.c). It allocates a blend source and an anim
instance, looks the AnimDesc up through the per-skeleton descriptor table at
US 0x00A538F4 (row stride 0x28, then itemId * 4), initialises the instance and
installs the four anim callbacks on the blend source.

The descriptor table row and its AnimDesc are seeded in the guest heap; the
allocator-backed callees are not active natives, so the deep allocation path is
exercised by the retail-side oracle rather than stubbed.
"""
from __future__ import annotations

from tests.harness import u32

ANIM_DESC_TABLE = 0x00A538F4
SKELETON = 0
ITEM_ID = 0


def _setup(h):
    desc_row = h.alloc(u32(0))
    anim_desc = h.alloc(bytes(0x10))
    h.write(ANIM_DESC_TABLE + SKELETON * 0x28, u32(desc_row))
    h.write(desc_row, u32(anim_desc))
    return [SKELETON, 1, ITEM_ID, 0x1234]


def test_BoneObj_NewAnimSource(h) -> None:
    h.check(
        "BoneObj_NewAnimSource",
        setup=_setup,
        watch={ANIM_DESC_TABLE + SKELETON * 0x28: 4},
    )
