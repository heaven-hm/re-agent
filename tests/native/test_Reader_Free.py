"""Differential test for Reader_Free (US retail VA 0x004BEFC0).

Reader_Free (src/misc/Reader_Free.c) frees the Mem_Alloc block stored at
offset +4 of the Reader object and clears the field. The synthetic sweep
passes a zeroed Reader, so Mem_Free dereferences a null block header and
faults. This fixture builds a real Mem_Alloc block, links it into the US
allocator list, points Reader+4 at the user pointer, and fakes the non-active
crt_free (0x004A6A50) on both sides.
"""
from __future__ import annotations

import struct

from tests.fixtures.mem_block import MEM_COUNT, MEM_LIST, link_mem_blocks, mem_block

CRT_FREE = 0x004A6A50


def test_Reader_Free_real_block(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        base, user = mem_block(hs, 0x20)
        link_mem_blocks(hs, [base])
        state["base"] = base
        reader = hs.alloc(8)
        hs.write(reader + 4, struct.pack("<I", user))
        state["reader"] = reader
        return [reader]

    h.check("Reader_Free", setup=setup, fakes={CRT_FREE: (1, 0, 0)})

    # Mem_Free removed the block from the list, crt_free got the base once,
    # and Reader_Free cleared the owning field so the block cannot be freed
    # twice through this Reader.
    assert h.emu.calls(1) == [(CRT_FREE, [state["base"]])]
    assert h.emu.read(state["reader"] + 4, 4) == struct.pack("<I", 0)
    assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
    l0, l1, l2 = struct.unpack("<III", h.emu.read(MEM_LIST, 12))
    assert (l0, l1, l2) == (MEM_LIST + 4, 0, MEM_LIST)
