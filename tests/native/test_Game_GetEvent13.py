"""Dedicated differential test for Game_GetEvent13 (retail VA 0x00416880).

Returns the event13 byte (offset 0x0D) of the fixed guest event-flag block at
0x00539540. The default batch only feeds zeroed state, so this case sets a
nonzero flag byte and compares eax and the whole 15-byte block against US
retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

BASE = 0x00539540
SIZE = 0x0F
OFFSET = 0x0D


def test_Game_GetEvent13(h) -> None:
    flags = bytearray(SIZE)
    flags[OFFSET] = 0x0F
    res = h.check(
        "Game_GetEvent13",
        [],
        mem={BASE: bytes(flags)},
        watch={BASE: SIZE},
    )
    assert (res.eax & 0xFF) == 0x0F, f"eax={res.eax & 0xFF:#x}, expected 0x0F"
