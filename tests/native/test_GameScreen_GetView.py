"""Dedicated differential test for GameScreen_GetView (retail VA 0x00485320).

Exactly one function per test file: this file tests only
``GameScreen_GetView`` (src/core/GameScreen_GetView.c). The generated
per-file case passes a scalar zero which dereferences a null pointer; this
fixture supplies a valid guest ``GuestGameScreen`` view and exercises the
0x24 view field against retail US machine code.
"""
from __future__ import annotations

import struct

VIEW_OFFSET = 0x24


def test_GameScreen_GetView(h) -> None:
    for value in (0, 1, 0x12345678, 0xFFFFFFFF):
        screen = h.alloc(0x40)
        raw = bytearray(0x40)
        struct.pack_into("<I", raw, VIEW_OFFSET, value)
        res = h.check(
            "GameScreen_GetView",
            [screen],
            mem={screen: bytes(raw)},
            watch={screen: 0x40},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"view=0x{value:08X}: eax=0x{res.eax & 0xFFFFFFFF:08X}"
        )
