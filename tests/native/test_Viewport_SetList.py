"""Dedicated differential test for Viewport_SetList (US retail VA 0x004E8220).

Source under test: src/camera/Viewport_SetList.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail stores the low byte of the enable argument at viewport+0xB1+index. The
recovered signature declares the argument narrow (`uint8_t`), and the read is
registered in tools/narrow_param_verified.txt.
"""
from __future__ import annotations

VIEW_SIZE = 0x200
LIST_OFFSET = 0xB1


def test_Viewport_SetList_stores_the_byte_at_the_index(h) -> None:
    view = h.alloc(VIEW_SIZE)
    raw = bytearray(b"\x5A" * VIEW_SIZE)
    res = h.check("Viewport_SetList", [view, 5, 0x1AB], mem={view: bytes(raw)},
                  watch={view: VIEW_SIZE})
    assert res.eax & 0xFF == 0xAB
    assert h.emu.read(view + LIST_OFFSET + 5, 1) == b"\xAB"


def test_Viewport_SetList_keeps_the_other_entries(h) -> None:
    view = h.alloc(VIEW_SIZE)
    raw = bytearray(b"\x5A" * VIEW_SIZE)
    res = h.check("Viewport_SetList", [view, 0, 0], mem={view: bytes(raw)},
                  watch={view: VIEW_SIZE})
    assert res.eax & 0xFF == 0x00
    assert h.emu.read(view + LIST_OFFSET, 1) == b"\x00"
    assert h.emu.read(view + LIST_OFFSET + 1, 1) == b"\x5A"
