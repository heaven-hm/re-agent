"""Dedicated differential test for HeightMap_Enter.

Exactly one function per test file: this file tests only
``HeightMap_Enter`` (src/world/HeightMap_Enter.c).
"""
from __future__ import annotations

from tests.harness import u32

BUMP_LIST = 0x00B97D40
BUMP_DEPTH = 0x00B97DF4
BUMP_TOP = 0x00BA2058


def _setup(h):
    height_map = h.alloc(bytes(0x100))
    world = h.alloc(bytes(0xDD4))
    hmp = h.alloc(bytes(0x0C * 2))
    h.write(height_map + 0x68, u32(world))
    h.write(height_map + 0xBC, u32(1))
    h.write(height_map + 0xF8, u32(7, 0))
    h.write(world + 0xDD0, u32(hmp))
    h.write(hmp + 0x0C, u32(0x00100000))
    return [height_map]


def test_HeightMap_Enter(h) -> None:
    h.check(
        "HeightMap_Enter",
        setup=_setup,
        mem={
            BUMP_LIST: bytes(16),
            BUMP_DEPTH: u32(2),
            BUMP_TOP: u32(0),
        },
        watch={BUMP_LIST: 16, BUMP_DEPTH: 4, BUMP_TOP: 4},
    )
