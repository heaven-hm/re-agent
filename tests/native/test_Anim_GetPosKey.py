"""Dedicated differential test for Anim_GetPosKey.

Exactly one function per test file: this file tests only
``Anim_GetPosKey`` (src/anim/Anim_GetPosKey.c).
"""
from __future__ import annotations

from tests.harness import u32

ANIM_SETS_BASE = 0x00A538F0
FIRST_ANIM_SET_BY_ID = ANIM_SETS_BASE + 4


def _setup(h):
    object_id = h.alloc(u32(0))
    by_id = h.alloc(u32(0))
    desc = h.alloc(bytes(0x14))
    track = h.alloc(bytes(8))
    keys = h.alloc(bytes(0x50))
    position = h.alloc(bytes(12))
    time = h.alloc(bytes(4))
    h.write(by_id, u32(desc))
    h.write(desc + 8, u32(track))
    h.write(track + 4, u32(keys))
    h.write(keys + 0x28, u32(0x3F800000, 0x40000000, 0x40400000, 0x3F000000))
    h.write(FIRST_ANIM_SET_BY_ID, u32(by_id))
    return [position, time, object_id, 0, 1]


def test_Anim_GetPosKey(h) -> None:
    h.check(
        "Anim_GetPosKey",
        setup=_setup,
        watch={FIRST_ANIM_SET_BY_ID: 4},
    )
