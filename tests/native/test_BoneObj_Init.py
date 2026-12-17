"""Dedicated differential test for BoneObj_Init.

Exactly one function per test file: this file tests only
``BoneObj_Init`` (src/anim/BoneObj_Init.c).
"""
from __future__ import annotations

SKELETONS = 0x00A542F0
ANIM_SETS = 0x00A538F0
POOLS_AND_GLOBALS = 0x00A545F0


def test_BoneObj_Init(h) -> None:
    h.check(
        "BoneObj_Init",
        mem={
            SKELETONS: bytes(0x300),
            ANIM_SETS: bytes(0xA00),
            POOLS_AND_GLOBALS: bytes(0x9C),
        },
        watch={
            SKELETONS: 0x300,
            ANIM_SETS: 0xA00,
            POOLS_AND_GLOBALS: 0x9C,
        },
    )
