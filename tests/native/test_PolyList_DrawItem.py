"""Dedicated differential test for PolyList_DrawItem (US retail VA 0x0049A390).

Source under test: src/render/PolyList_DrawItem.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail builds a RenderNode on its stack with globalData_00c311bc at node+4 and
*polyListPtr at node+0xc, then calls Primitive_Draw. The decompiled body originally
dropped those two stores; the corrected body writes them into the guest scratch
RenderNode. Primitive_Draw is faked so the dispatch function pointer table is not
dereferenced; its call-log argument is a guest scratch pointer on our side and a stack
pointer in the retail oracle, so the pointer values are not compared.
"""
from __future__ import annotations

import struct

ITEM = 0x00B21000
POLYLIST_PTR = 0x00B21100
GLOBAL_INDEX = 0x00C311BC
PRIMITIVE_DRAW = 0x00497860
GLOBAL_VALUE = 7


def test_PolyList_DrawItem_builds_render_node_and_calls_primitive_draw(h) -> None:
    assert h.emu.has_func("PolyList_DrawItem"), "PolyList_DrawItem left the active table"
    mem = {
        ITEM: struct.pack("<I", 0x12345678),
        POLYLIST_PTR: struct.pack("<I", ITEM),
        GLOBAL_INDEX: struct.pack("<I", GLOBAL_VALUE),
    }
    h.check("PolyList_DrawItem", [POLYLIST_PTR], mem=mem,
            watch={GLOBAL_INDEX: 4}, fakes={PRIMITIVE_DRAW: (0, 0, 0)})
    assert struct.unpack("<I", h.emu.read(GLOBAL_INDEX, 4))[0] == GLOBAL_VALUE
