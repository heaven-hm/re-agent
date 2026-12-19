"""Dedicated differential test for Offscreen_Open (retail VA 0x00498230).

Exactly one src function under test: ``Offscreen_Open``
(src/offscreen/Offscreen_Open.c). Clears the two words at 0x00BCAAA0/A4, the
six-word slot array at 0x00BCAAC0, and the word at 0x00BCAAA8, then returns 1.
This case seeds the whole span (including the guard word after the array)
with nonzero sentinels, so both an unwritten word and an overrun would show,
against US retail through igi1 DIFF + Unicorn, comparing eax and the watched
span.
"""
from __future__ import annotations

import struct

BASE = 0x00BCAAA0
SPAN = 0x3C  # a0..aad8 inclusive (15 words)
SENTINEL = 0xA5A5A5A5


def test_Offscreen_Open(h) -> None:
    seeded = struct.pack(f"<{SPAN // 4}I", *([SENTINEL] * (SPAN // 4)))
    res = h.check("Offscreen_Open", [], mem={BASE: seeded}, watch={BASE: SPAN})
    assert (res.eax & 0xFFFFFFFF) == 1, f"eax={res.eax & 0xFFFFFFFF:#x}"

    words = list(struct.unpack(f"<{SPAN // 4}I", h.emu.read(BASE, SPAN)))
    expected = [SENTINEL] * (SPAN // 4)
    expected[0] = 0                 # 0x00BCAAA0
    expected[1] = 0                 # 0x00BCAAA4
    expected[2] = 0                 # 0x00BCAAA8
    for index in range(0x20 // 4, 0x20 // 4 + 6):  # 0x00BCAAC0..0x00BCAAD4
        expected[index] = 0
    assert tuple(words) == tuple(expected), (
        f"span={tuple(hex(w) for w in words)}"
    )
