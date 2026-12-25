"""Dedicated differential test for Viewport_SetDrawWorld (US retail VA 0x004E8250).

Source under test: src/camera/Viewport_SetDrawWorld.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail reads the 8-bit enable flag from the stack with `movsx` and stores it as a
dword at viewport+0xC0. The recovered signature now declares the argument narrow
(`int8_t`) so neither side consumes the upper bits of the pushed slot, and the read
is registered in tools/narrow_param_verified.txt.
"""
from __future__ import annotations

import struct

VIEW_SIZE = 0x100
DRAW_WORLD_OFFSET = 0xC0


def _seed(h):
    view = h.alloc(VIEW_SIZE)
    raw = bytearray(b"\xA5" * VIEW_SIZE)
    return view, raw


def test_Viewport_SetDrawWorld_stores_the_flag(h) -> None:
    view, raw = _seed(h)
    res = h.check("Viewport_SetDrawWorld", [view, 0x35], mem={view: bytes(raw)},
                  watch={view: VIEW_SIZE})
    assert res.eax == 0x35
    assert h.emu.u32(view + DRAW_WORLD_OFFSET) == 0x35


def test_Viewport_SetDrawWorld_sign_extends_a_narrow_flag(h) -> None:
    view, raw = _seed(h)
    res = h.check("Viewport_SetDrawWorld", [view, 0xFFFF00FF], mem={view: bytes(raw)},
                  watch={view: VIEW_SIZE})
    assert res.eax == 0xFFFFFFFF
    stored = struct.unpack("<I", h.emu.read(view + DRAW_WORLD_OFFSET, 4))[0]
    assert stored == 0xFFFFFFFF, f"stored {stored:#x}, expected sign-extended 0xFF"
