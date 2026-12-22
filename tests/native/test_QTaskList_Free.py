"""Dedicated differential test for QTaskList_Free (US retail VA 0x004C1830).

The function frees the Mem_Alloc block passed as its argument. The fixture
builds a real Mem block, links it into the US allocator list, and fakes the
non-active crt_free (0x004A6A50) on both sides.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import MEM_COUNT, MEM_LIST, link_mem_blocks, mem_block

CRT_FREE = 0x004A6A50


def test_QTaskList_Free_real_block(h) -> None:
    state: dict[str, int] = {}

    def setup(e):
        base, user = mem_block(e, 0x20)
        link_mem_blocks(e, [base])
        state["base"] = base
        return [user]

    h.check("QTaskList_Free", setup=setup, fakes={CRT_FREE: (1, 0, 0)})

    assert h.emu.calls(1) == [(CRT_FREE, [state["base"]])]
    assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
    l0, l1, l2 = struct.unpack("<III", h.emu.read(MEM_LIST, 12))
    assert (l0, l1, l2) == (MEM_LIST + 4, 0, MEM_LIST)
