"""Dedicated differential test for Frame_Alloc (retail VA 0x00497800).

Exactly one src function under test: ``Frame_Alloc`` (src/misc/Frame_Alloc.c).
Bump allocates ``size`` bytes from the frame arena: advances the cursor at
0x006E5B98, raises the high-water mark at 0x006E5BA0 when the used byte count
(cursor - 0x684118) exceeds it, and returns the previous cursor as a guest
pointer. This case covers zero, positive, negative and huge sizes plus cursor
wrap at 32 bits and a pre-arena cursor, all with seeded nonzero globals,
against US retail through igi1 DIFF + Unicorn (eax plus both globals).
"""
from __future__ import annotations

import struct

CURSOR = 0x006E5B98
HIGH_WATER = 0x006E5BA0
ARENA_BASE = 0x684118

CASES = (
    # cursor, high water, size
    (0x00684118, 0, 0),
    (0x00684118, 0, 0x10),
    (0x00684118, 0x100, 0x10),
    (0x00684200, 0, 0x100),
    (0x00684110, 0, 0x100),
    (0xFFFFFFFF, 0, 1),
    (0x00684118, 0xFFFFFFFF, 4),
    (0x00684118, 0xFFFFFFFF, -1),
    (0x00684200, 0, -0x100),
    (0x7FFFFF00, 0x1234, 0x200),
)


def test_Frame_Alloc(h) -> None:
    for cursor, high, size in CASES:
        mem = {
            CURSOR: struct.pack("<I", cursor),
            HIGH_WATER: struct.pack("<I", high),
        }
        res = h.check("Frame_Alloc", [size], mem=mem,
                      watch={CURSOR: 4, HIGH_WATER: 4})
        new_cursor = (cursor + (size & 0xFFFFFFFF)) & 0xFFFFFFFF
        used = (new_cursor - ARENA_BASE) & 0xFFFFFFFF
        new_high = max(high, used)
        assert (res.eax & 0xFFFFFFFF) == cursor, (
            f"size={size:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {cursor:#x}"
        )
        assert struct.unpack("<I", h.emu.read(CURSOR, 4))[0] == new_cursor, (
            f"size={size:#x}: cursor not {new_cursor:#x}"
        )
        assert struct.unpack("<I", h.emu.read(HIGH_WATER, 4))[0] == new_high, (
            f"size={size:#x}: high water not {new_high:#x}"
        )
