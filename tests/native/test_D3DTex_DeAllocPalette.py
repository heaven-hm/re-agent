"""Dedicated differential test for D3DTex_DeAllocPalette (US retail VA 0x0050A6A0).

Retail frees the Mem_Alloc block stored at palette+8 through Mem_Free
(0x004B0D10) and zeroes the field. The fixture builds a real Mem block, links
it into the US allocator list, and fakes the non-active crt_free.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import MEM_COUNT, MEM_LIST, link_mem_blocks, mem_block

CRT_FREE = 0x004A6A50


def test_D3DTex_DeAllocPalette_real_block(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        base, user = mem_block(hs, 0x20)
        link_mem_blocks(hs, [base])
        palette = hs.alloc(0x10)
        hs.write(palette + 8, struct.pack("<I", user))
        state.update(base=base, palette=palette)
        return [palette]

    h.check("D3DTex_DeAllocPalette", setup=setup, fakes={CRT_FREE: (1, 0, 0)})

    assert h.emu.calls(1) == [(CRT_FREE, [state["base"]])]
    assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
    l0, l1, l2 = struct.unpack("<III", h.emu.read(MEM_LIST, 12))
    assert (l0, l1, l2) == (MEM_LIST + 4, 0, MEM_LIST)
    assert h.emu.read(state["palette"] + 8, 4) == struct.pack("<I", 0)
