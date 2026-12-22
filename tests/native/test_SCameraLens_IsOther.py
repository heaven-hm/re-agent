"""Dedicated differential test for SCameraLens_IsOther (US retail VA 0x004423C0).

Retail compares the two ids at text+0x8 and text+0xC with the lens id at
sCameraLens+0x25D0, writing 0 at text[0] on a match and 1 otherwise. All
three paths are covered.
"""
from __future__ import annotations

import struct

LENS_ID = 0x25D0
LENS_SIZE = 0x25E0
TEXT_SIZE = 0x20
LENS_VALUE = 0x12345678


def _run(h, id_a: int, id_b: int) -> int:
    state: dict[str, int] = {}

    def setup(hs):
        lens = hs.alloc(LENS_SIZE)
        text = hs.alloc(TEXT_SIZE)
        hs.write(lens + LENS_ID, struct.pack("<I", LENS_VALUE))
        hs.write(text + 8, struct.pack("<I", id_a))
        hs.write(text + 0xC, struct.pack("<I", id_b))
        state["text"] = text
        return [lens, text]

    h.check("SCameraLens_IsOther", setup=setup)
    return h.emu.u8(state["text"])


def test_SCameraLens_IsOther_first_match(h) -> None:
    assert _run(h, LENS_VALUE, 0xDEADBEEF) == 0


def test_SCameraLens_IsOther_second_match(h) -> None:
    assert _run(h, 0xDEADBEEF, LENS_VALUE) == 0


def test_SCameraLens_IsOther_no_match(h) -> None:
    assert _run(h, 0xDEADBEEF, 0xCAFEBABE) == 1
