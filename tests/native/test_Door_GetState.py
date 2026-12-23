"""Dedicated differential test for Door_GetState.

Exactly one src function under test: ``Door_GetState`` (src/world/Door_GetState.c,
retail VA 0x00447D70). It reads isOpen (0x199), isClosed (0x19A) and opening
(0x290) of the pointed-to Door and returns one of four states: 0 while open,
1 while closed, 3 when idle, 2 while opening. The harness allocates a full
0x328-byte Door, so eax and every byte are compared against US retail through
igi1 DIFF + Unicorn. Cases cover every branch, including opening values other
than 1 (the code only tests ``!= 0``).
"""
from __future__ import annotations

import struct

DOOR_SIZE = 0x328
IS_OPEN = 0x199
IS_CLOSED = 0x19A
OPENING = 0x290


def test_Door_GetState(h) -> None:
    cases = (
        (0, 0, 0, 3),      # idle
        (0, 0, 1, 2),      # opening
        (0, 0, 0x80, 2),   # any nonzero opening counts as opening
        (0, 1, 0, 1),      # closed wins over opening
        (0, 1, 1, 1),
        (1, 0, 0, 0),      # open wins over everything
        (1, 1, 1, 0),
    )
    for is_open, is_closed, opening, expected in cases:
        blob = bytearray(DOOR_SIZE)
        blob[IS_OPEN] = is_open
        blob[IS_CLOSED] = is_closed
        blob[OPENING] = opening
        blob[0x100] = 0x5A  # unrelated byte must stay untouched
        made: dict[str, int] = {}

        def setup(harness, blob=bytes(blob), made=made):
            made["door"] = harness.alloc(blob)
            return [made["door"]]

        res = h.check("Door_GetState", setup=setup)
        assert res.eax == expected, (
            f"open={is_open} closed={is_closed} opening={opening}: "
            f"eax={res.eax}, expected {expected}"
        )
