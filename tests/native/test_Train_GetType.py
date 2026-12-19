"""Dedicated differential test for Train_GetType (retail VA 0x0042BC20).

Returns the 16-bit type code at 0x0057BCB8. The default batch only exercises
zeroed state, so this case plants a nonzero word and compares eax and the
watched 2-byte global against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

TYPE_ADDR = 0x0057BCB8
TYPE_VALUE = 0x789A


def test_Train_GetType(h) -> None:
    res = h.check(
        "Train_GetType",
        [],
        mem={TYPE_ADDR: struct.pack("<H", TYPE_VALUE)},
        watch={TYPE_ADDR: 2},
    )
    assert (res.eax & 0xFFFF) == TYPE_VALUE, (
        f"eax={res.eax & 0xFFFF:#x}, expected {TYPE_VALUE:#x}"
    )
