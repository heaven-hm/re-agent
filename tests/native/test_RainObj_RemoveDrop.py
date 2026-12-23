"""Dedicated differential test for RainObj_RemoveDrop (US retail VA 0x004F7120).

Retail swap-removes a drop: count at rainObj+0x2CA8, entries 1-based at
rainObj+0x2B48+index*4. When the removed index is not the last entry, entry
[index] is replaced by entry[count] and entry[count] gets the old value; the
count is then decremented. The fixture covers the swap, the last-entry and
the empty-list paths.
"""
from __future__ import annotations

import struct

COUNT = 0x2CA8
BASE = 0x2B48
RAIN_SIZE = 0x2CB0


def _entry(h, rain: int, index: int) -> int:
    return struct.unpack("<I", h.emu.read(rain + BASE + index * 4, 4))[0]


def _count(h, rain: int) -> int:
    return struct.unpack("<i", h.emu.read(rain + COUNT, 4))[0]


def test_RainObj_RemoveDrop_swaps_with_last(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        rain = hs.alloc(RAIN_SIZE)
        hs.write(rain + COUNT, struct.pack("<i", 3))
        for i, value in enumerate((0xAA, 0xBB, 0xCC), start=1):
            hs.write(rain + BASE + i * 4, struct.pack("<I", value))
        state["rain"] = rain
        return [rain, 1]

    h.check("RainObj_RemoveDrop", setup=setup)
    rain = state["rain"]
    # Retail swaps entry[index + 1] with entry[count] (the 0x2B4C/0x2B48
    # asymmetry in the recovered C is the 1-based indexing).
    assert _count(h, rain) == 2
    assert _entry(h, rain, 1) == 0xAA
    assert _entry(h, rain, 2) == 0xCC
    assert _entry(h, rain, 3) == 0xBB


def test_RainObj_RemoveDrop_last_entry(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        rain = hs.alloc(RAIN_SIZE)
        hs.write(rain + COUNT, struct.pack("<i", 2))
        for i, value in enumerate((0x11, 0x22), start=1):
            hs.write(rain + BASE + i * 4, struct.pack("<I", value))
        state["rain"] = rain
        return [rain, 1]

    h.check("RainObj_RemoveDrop", setup=setup)
    rain = state["rain"]
    assert _count(h, rain) == 1
    assert _entry(h, rain, 1) == 0x11


def test_RainObj_RemoveDrop_empty(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        rain = hs.alloc(RAIN_SIZE)
        state["rain"] = rain
        return [rain, 5]

    h.check("RainObj_RemoveDrop", setup=setup)
    assert _count(h, state["rain"]) == 0
