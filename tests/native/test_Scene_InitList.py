"""Dedicated differential test for Scene_InitList (retail VA 0x00497550).

Exactly one src function under test: ``Scene_InitList``
(src/render/Scene_InitList.c). It initialises the three-word circular list head
at 0x00684100 to {0x00684104, 0, 0x00684100}. This case pre-fills the twelve
bytes with a nonzero pattern so a missed or misplaced store would diverge,
against US retail through igi1 DIFF + Unicorn, and checks the final words.
"""
from __future__ import annotations

import struct

LIST_ADDR = 0x00684100
SPAN = 12
SEED = b"\xA5" * SPAN


def test_Scene_InitList(h) -> None:
    h.check(
        "Scene_InitList",
        [],
        mem={LIST_ADDR: SEED},
        watch={LIST_ADDR: SPAN},
    )

    head, zero, tail = struct.unpack("<III", h.emu.read(LIST_ADDR, SPAN))
    assert head == 0x00684104, f"next={head:#x}, expected 0x00684104"
    assert zero == 0, f"middle word={zero:#x}, expected 0"
    assert tail == 0x00684100, f"prev={tail:#x}, expected 0x00684100"
