"""Dedicated differential test for Display_Snapshot (US retail VA 0x00491D80).

Source under test: src/display/Display_Snapshot.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail allocates a 0x10 RenderNode on its stack, stores Display_GetSnapshotPrim()
at node+4 and the raw argument at node+0xc, then calls Primitive_Draw. The
decompiled body originally dropped both stores; the corrected body writes them
into the guest scratch RenderNode. Primitive_Draw is faked so the dispatch table
is not dereferenced; its call argument is a guest scratch pointer on our side and
a stack pointer in the retail oracle, so the pointer values are not compared.
"""
from __future__ import annotations

import struct

SNAPSHOT_PRIM = 0x0054233C
DESTINATION = 0x00B21000
PRIMITIVE_DRAW = 0x00497860


def test_Display_Snapshot_builds_render_node_and_calls_primitive_draw(h) -> None:
    assert h.emu.has_func("Display_Snapshot"), "Display_Snapshot left the active table"
    mem = {SNAPSHOT_PRIM: struct.pack("<I", 0xA5A5A5A5)}
    h.check("Display_Snapshot", [DESTINATION], mem=mem,
            watch={SNAPSHOT_PRIM: 4}, fakes={PRIMITIVE_DRAW: (0, 0, 0)})
    assert struct.unpack("<I", h.emu.read(SNAPSHOT_PRIM, 4))[0] == 0xA5A5A5A5
