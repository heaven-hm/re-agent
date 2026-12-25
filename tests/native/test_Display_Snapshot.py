"""Dedicated differential test for Display_Snapshot (US retail VA 0x00491D80).

Source under test: src/display/Display_Snapshot.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail builds a 16-byte RenderNode on its stack with the snapshot primitive at +4
and the caller's data pointer at +0xc, then calls Primitive_Draw. Primitive_Draw is
faked so the renderer dispatch table is not dereferenced; its call-log argument is a
guest stack pointer on our side and in the retail oracle, so the pointer values are
not compared.
"""
from __future__ import annotations

import struct

DATA = 0x00B36000
PRIMITIVE_GLOBAL = 0x0054233C
PRIMITIVE_DRAW = 0x00497860


def test_Display_Snapshot_builds_the_render_node_and_draws(h) -> None:
    assert h.emu.has_func("Display_Snapshot"), "Display_Snapshot left the active table"
    h.check("Display_Snapshot", [DATA], mem={PRIMITIVE_GLOBAL: struct.pack("<I", 7)},
            watch={PRIMITIVE_GLOBAL: 4}, fakes={PRIMITIVE_DRAW: (0, 0, 0)})
