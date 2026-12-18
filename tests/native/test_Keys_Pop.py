"""Dedicated differential test for Keys_Pop (retail VA 0x0048A8D0).

Exactly one src function under test: ``Keys_Pop`` (src/keys/Keys_Pop.c).

Keys_Pop reads the next queued key from the fixed 32-slot input ring at
US_KEY_QUEUE_BASE (0x005C8B20): keys[32], head @0x80, count @0x84. It returns
keys[head], advances head with wrap at 32, and decrements count; on an empty
queue it returns 0 and leaves the ring untouched. These cases compare the
recovered C11 against the US retail x86 through the existing igi1 + Unicorn
`h.check` harness and lock the pop/wrap/empty ring semantics as a regression
test for the decompiler pointer-width / modulo-mask artifacts.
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


def test_Keys_Pop(h) -> None:
    # Non-empty: head=2, count=3, keys[2]=0x42424242 -> returns it; head 2->3, count 3->2.
    h.check(
        "Keys_Pop",
        [],
        mem={BASE: _queue(2, 3, {2: 0x42424242})},
        watch={BASE: SIZE},
    )
    # Empty: count=0 -> returns 0; head/count/array unchanged.
    h.check(
        "Keys_Pop",
        [],
        mem={BASE: _queue(0, 0)},
        watch={BASE: SIZE},
    )
    # Head wrap: head=31, count=1, keys[31]=0x99 -> returns it; head wraps 31->0, count 1->0.
    h.check(
        "Keys_Pop",
        [],
        mem={BASE: _queue(31, 1, {31: 0x00000099})},
        watch={BASE: SIZE},
    )
