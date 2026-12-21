"""Dedicated differential test for Reader_Free (US retail VA 0x004BEFC0).

Reader_Free frees the Mem_Alloc block stored at offset +4 of the Reader
object. The fixture builds a real Mem block, links it, points the Reader
field at the block user pointer, and fakes the non-active crt_free.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import MEM_COUNT, MEM_LIST, link_mem_blocks, mem_block

CRT_FREE = 0x004A6A50


def test_Reader_Free_real_block(h) -> None:
    state: dict[str, int] = {}

    def setup(e):
        base, user = mem_block(e, 0x20)
        link_mem_blocks(e, [base])
        state["base"] = base
        reader = e.alloc(8)
        e.write(reader + 4, struct.pack("<I", user))
        return [reader]

    h.check("Reader_Free", setup=setup, fakes={CRT_FREE: (1, 0, 0)})

    assert h.emu.calls(1) == [(CRT_FREE, [state["base"]])]
    assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
    l0, l1, l2 = struct.unpack("<III", h.emu.read(MEM_LIST, 12))
    assert (l0, l1, l2) == (MEM_LIST + 4, 0, MEM_LIST)
