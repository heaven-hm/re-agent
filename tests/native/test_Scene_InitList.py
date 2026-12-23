"""Dedicated differential test for Scene_InitList (retail VA 0x00497550).

Exactly one src function under test: ``Scene_InitList``
(src/render/Scene_InitList.c). Initialises the scene list header at
0x00684100: head = 0x00684104, count/field = 0, back pointer = 0x00684100.
This case seeds the header plus a guard word with sentinels so an extra write
would show, against US retail through igi1 DIFF + Unicorn (the watched span).
"""
from __future__ import annotations

import struct

HEADER = 0x00684100
SPAN = 0x10
SENTINEL = 0xA5A5A5A5


def test_Scene_InitList(h) -> None:
    seed = struct.pack("<4I", *([SENTINEL] * 4))
    h.check("Scene_InitList", [], mem={HEADER: seed}, watch={HEADER: SPAN})

    words = struct.unpack("<4I", h.emu.read(HEADER, SPAN))
    assert words == (0x00684104, 0, 0x00684100, SENTINEL), (
        f"header={tuple(hex(w) for w in words)}"
    )
