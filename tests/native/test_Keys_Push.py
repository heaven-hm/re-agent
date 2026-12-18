"""Dedicated differential test for Keys_Push (retail VA 0x0048A6D0).

Exactly one src function under test: ``Keys_Push`` (src/keys/Keys_Push.c).

Keys_Push appends a key to the fixed 32-slot input ring at US_KEY_QUEUE_BASE
(0x005C8B20): keys[32], head @0x80, count @0x84. The next free slot is
(head + count) mod 32; retail drops the push once count reaches 31. These
cases compare the recovered C11 against the US retail x86 through the existing
igi1 + Unicorn `h.check` harness and lock the append / ring-index semantics as
a regression test for the decompiler signed-modulo mask and host/guest pointer
arithmetic.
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


def test_Keys_Push(h) -> None:
    # Empty ring head=0,count=0: push 0x777 -> keys[0], count 0->1.
    h.check(
        "Keys_Push",
        [0x00000777],
        mem={BASE: _queue(0, 0)},
        watch={BASE: SIZE},
    )
    # Wrapped tail: head=30,count=5 -> next index (30+5) mod 32 = 3; keys[3]=key, count 5->6.
    h.check(
        "Keys_Push",
        [0x0000ABCD],
        mem={BASE: _queue(30, 5)},
        watch={BASE: SIZE},
    )
