"""Dedicated differential test for Human_GetPunchEvent (retail VA 0x00460C40).

Exactly one function per test file: this file tests only
``Human_GetPunchEvent`` (src/human/Human_GetPunchEvent.c). The active C11 hook
returns the raw event flag byte at 0x0053F317. The default batch only exercises
zeroed state, so this plants a nonzero byte and compares eax (byte mask) plus
the watched 1-byte block against US retail through igi1 DIFF and the external
Unicorn oracle.
"""
from __future__ import annotations

import struct

EVENT_ADDR = 0x0053F317
EVENT_VALUE = 0xA5


def test_Human_GetPunchEvent(h) -> None:
    res = h.check(
        "Human_GetPunchEvent",
        [],
        mem={EVENT_ADDR: struct.pack("<B", EVENT_VALUE)},
        watch={EVENT_ADDR: 1},
    )

    assert (res.eax & 0xFF) == EVENT_VALUE, (
        f"eax={res.eax & 0xFF:#x}, expected event byte {EVENT_VALUE:#x}"
    )
