"""Dedicated differential test for Game_GetEvent8 (retail VA 0x00416850).

Returns the event8 byte (offset 0x08) of the fixed guest event-flag block at
0x00539540. The default batch only feeds zeroed state, so this case sets a
nonzero flag byte and compares eax and the whole 15-byte block against US
retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

BASE = 0x00539540
SIZE = 0x0F
OFFSET = 0x08


def test_Game_GetEvent8(h) -> None:
    flags = bytearray(SIZE)
    flags[OFFSET] = 0xE7
    res = h.check(
        "Game_GetEvent8",
        [],
        mem={BASE: bytes(flags)},
        watch={BASE: SIZE},
    )
    assert (res.eax & 0xFF) == 0xE7, f"eax={res.eax & 0xFF:#x}, expected 0xE7"
