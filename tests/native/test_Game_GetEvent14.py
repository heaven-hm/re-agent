"""Dedicated differential test for Game_GetEvent14 (retail VA 0x00416890).

Returns the event14 byte (offset 0x0E) of the fixed guest event-flag block at
0x00539540. The default batch only feeds zeroed state, so this case sets a
nonzero flag byte and compares eax and the whole 15-byte block against US
retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

BASE = 0x00539540
SIZE = 0x0F
OFFSET = 0x0E


def test_Game_GetEvent14(h) -> None:
    flags = bytearray(SIZE)
    flags[OFFSET] = 0xF0
    res = h.check(
        "Game_GetEvent14",
        [],
        mem={BASE: bytes(flags)},
        watch={BASE: SIZE},
    )
    assert (res.eax & 0xFF) == 0xF0, f"eax={res.eax & 0xFF:#x}, expected 0xF0"
