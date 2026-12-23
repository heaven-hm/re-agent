"""Dedicated differential test for Display_SetClearColor (US retail VA 0x00491E70).

Retail masks each channel to its low byte, stores all three, and **returns the masked red
channel in eax**, because eax is loaded from `[esp+4]` and never reloaded. The body
returned 0. The red argument carries high bits that must be discarded, so a body returning
the raw argument fails as well as one returning 0.
"""
from __future__ import annotations

import struct

RED_GLOBAL = 0x00BCADF0
GREEN_GLOBAL = 0x00BCADF4
BLUE_GLOBAL = 0x00BCADF8


def _check(h, red: int, green: int, blue: int):
    return h.check(
        "Display_SetClearColor", setup=lambda harness: [red, green, blue],
        watch={RED_GLOBAL: 4, GREEN_GLOBAL: 4, BLUE_GLOBAL: 4},
    )


def test_Display_SetClearColor_returns_the_masked_red_channel(h) -> None:
    result = _check(h, 0x1234, 0x5678, 0x9ABC)
    assert result.eax == 0x34, f"eax must be red & 0xff, got 0x{result.eax:02X}"
    assert h.emu.read(RED_GLOBAL, 4) == struct.pack("<I", 0x34)
    assert h.emu.read(GREEN_GLOBAL, 4) == struct.pack("<I", 0x78)
    assert h.emu.read(BLUE_GLOBAL, 4) == struct.pack("<I", 0xBC)


def test_Display_SetClearColor_returns_a_second_red_value(h) -> None:
    # High bits set with a 0x7F low byte: a body that returns the argument
    # unmasked would answer 0xFFFFFF7F here, so this case cannot pass for a
    # missing mask the way a bare 0x7F argument would.
    result = _check(h, 0xFFFFFF7F, 0x01, 0x02)
    assert result.eax == 0x7F, f"eax must follow the red argument, got 0x{result.eax:08X}"
    assert h.emu.read(RED_GLOBAL, 4) == struct.pack("<I", 0x7F)
