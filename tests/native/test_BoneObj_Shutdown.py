"""Dedicated differential test for BoneObj_Shutdown.

Exactly one function per test file: this file tests only
``BoneObj_Shutdown`` (src/anim/BoneObj_Shutdown.c).
"""
from __future__ import annotations

SKELETONS = 0x00A542F0
ANIM_SETS = 0x00A538F0
POOLS = 0x00A545F0


def test_BoneObj_Shutdown(h) -> None:
    h.check(
        "BoneObj_Shutdown",
        mem={
            SKELETONS: bytes(0x300),
            ANIM_SETS: bytes(0xA00),
            POOLS: bytes(0x88),
        },
        watch={
            SKELETONS: 0x300,
            ANIM_SETS: 0xA00,
            POOLS: 0x88,
        },
    )
