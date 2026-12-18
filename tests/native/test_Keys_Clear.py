"""Dedicated differential test for Keys_Clear (retail VA 0x0048A8C0).

Exactly one src function under test: ``Keys_Clear`` (src/keys/Keys_Clear.c).
Keys_Clear resets the ring head/count indices at US_KEY_QUEUE_BASE
(0x005C8B20) to 0; retail does NOT zero the queued key array. The seeded
markers lock that the array is preserved while head/count are cleared, via
igi1 DIFF full-snapshot + Unicorn src-vs-retail memory/eax comparison.
"""
from __future__ import annotations

import struct

BASE = 0x005C8B20
SIZE = 0x88
HEAD_OFF = 0x80
COUNT_OFF = 0x84


def _queue(head: int, count: int, keys: dict[int, int] | None = None) -> bytes:
    buf = bytearray(SIZE)
    for slot, value in (keys or {}).items():
        struct.pack_into("<I", buf, slot * 4, value & 0xFFFFFFFF)
    struct.pack_into("<i", buf, HEAD_OFF, head)
    struct.pack_into("<i", buf, COUNT_OFF, count)
    return bytes(buf)


def test_Keys_Clear(h) -> None:
    # Populated ring: head=31, count=7, two queued markers. Clear must zero
    # head/count but leave the key array untouched (retail only resets indices).
    blob = _queue(31, 7, {0: 0xDEADBEEF, 5: 0x0000BEEF})
    h.check(
        "Keys_Clear",
        [],
        mem={BASE: blob},
        watch={BASE: SIZE},
    )
