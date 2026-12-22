"""Dedicated differential test for Scene_Free (US retail VA 0x004975F0).

Scene_Free frees two Mem blocks referenced at offsets +0x44 and +0x48 of the
Scene object. The fixture builds two real Mem blocks, links them, points
those offsets at the block user pointers, and fakes crt_free.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import MEM_COUNT, MEM_LIST, link_mem_blocks, mem_block

CRT_FREE = 0x004A6A50


def test_Scene_Free_two_blocks(h) -> None:
    state: dict[str, int] = {}

    def setup(e):
        base1, user1 = mem_block(e, 0x20)
        base2, user2 = mem_block(e, 0x20)
        link_mem_blocks(e, [base1, base2])
        state["base1"] = base1
        state["base2"] = base2
        scene = e.alloc(0x50)
        e.write(scene + 0x44, struct.pack("<I", user1))
        e.write(scene + 0x48, struct.pack("<I", user2))
        return [scene]

    h.check("Scene_Free", setup=setup, fakes={CRT_FREE: (1, 0, 0)})

    # Mem_Free removes both blocks; crt_free is called for each base.
    calls = h.emu.calls(1)
    assert calls == [(CRT_FREE, [state["base2"]]), (CRT_FREE, [state["base1"]])]
    assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
    l0, l1, l2 = struct.unpack("<III", h.emu.read(MEM_LIST, 12))
    assert (l0, l1, l2) == (MEM_LIST + 4, 0, MEM_LIST)
