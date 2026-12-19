"""Dedicated differential test for Keys_GetCount (retail VA 0x0048A910).

Exactly one src function under test: ``Keys_GetCount``
(src/keys/Keys_GetCount.c). Returns 1 when the ring count at
US_KEY_QUEUE_BASE (0x005C8B20, count @0x84) is non-zero, else 0. Compared
against US retail through igi1 DIFF + Unicorn (eax + queue memory).
"""
from __future__ import annotations

import struct

BASE = 0x005C8B20
SIZE = 0x88
HEAD_OFF = 0x80
COUNT_OFF = 0x84


def _queue(head: int, count: int) -> bytes:
    buf = bytearray(SIZE)
    struct.pack_into("<i", buf, HEAD_OFF, head)
    struct.pack_into("<i", buf, COUNT_OFF, count)
    return bytes(buf)


def test_Keys_GetCount(h) -> None:
    # Empty queue (count=0) -> 0.
    res = h.check(
        "Keys_GetCount",
        [],
        mem={BASE: _queue(0, 0)},
        watch={BASE: SIZE},
        # Retail does `xor eax, eax; setne al`, so the whole 32-bit return is
        # defined even though the active table only records an 8-bit mask.
        ret_mask=0xFFFFFFFF,
    )
    assert (res.eax & 0xFFFFFFFF) == 0, f"empty count returned {res.eax:#x}, expected 0"

    # Populated queue (head=2, count=5) -> 1.
    res = h.check(
        "Keys_GetCount",
        [],
        mem={BASE: _queue(2, 5)},
        watch={BASE: SIZE},
        ret_mask=0xFFFFFFFF,
    )
    assert (res.eax & 0xFFFFFFFF) == 1, f"non-empty count returned {res.eax:#x}, expected 1"
