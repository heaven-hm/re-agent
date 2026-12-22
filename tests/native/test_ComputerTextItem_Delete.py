"""Dedicated differential test for ComputerTextItem_Delete (US retail VA 0x0046B880).

Retail frees the Text object stored at item+0x78 through Text_Free
(0x004B6F30). The fixture builds a real Text/Grid object with build_text, so
the active C11 Text_Free -> Grid_Free -> Mem_Free chain runs for real; only
the non-active crt_free (0x004A6A50) is faked on both sides.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import MEM_COUNT, MEM_LIST, build_text, link_mem_blocks

CRT_FREE = 0x004A6A50
TEXT_FIELD = 0x78
ITEM_SIZE = 0x80


def test_ComputerTextItem_Delete_frees_text(h) -> None:
    state: dict[str, int] = {}

    def setup(e):
        fx = build_text(e, text=b"XY")
        item = e.alloc(ITEM_SIZE)
        e.write(item + TEXT_FIELD, struct.pack("<I", fx["text"]))
        state.update(fx)
        return (item,)

    h.check("ComputerTextItem_Delete", setup=setup, fakes={CRT_FREE: (1, 0, 0)})

    assert h.emu.calls(1) == [
        (CRT_FREE, [state["text_widths_base"]]),
        (CRT_FREE, [state["text_grid_base"]]),
        (CRT_FREE, [state["text_base"]]),
    ]
    assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
    l0, l1, l2 = struct.unpack("<III", h.emu.read(MEM_LIST, 12))
    assert (l0, l1, l2) == (MEM_LIST + 4, 0, MEM_LIST)
