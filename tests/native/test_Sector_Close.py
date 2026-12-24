"""Differential test for Sector_Close (US retail VA 0x004DEE40).

Frees two sector pools and then three task types whose ids retail reads as
16-bit words at 0x00548696, 0x00548694 and 0x00548698, in that order.
Both pool blocks are real Mem_Alloc-shaped blocks from the US allocator list,
so the whole Pool_Free -> Mem_Free -> List_Remove -> crt_free chain runs; only
crt_free (0x004A6A50, imported HeapFree) is faked on both sides.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import MEM_COUNT, MEM_LIST, link_mem_blocks, mem_block

CRT_FREE = 0x004A6A50
POOL_A = 0x00A5E318
POOL_B = 0x00A5E338
TYPE_ID_A = 0x00548696
TYPE_ID_B = 0x00548694
TYPE_ID_C = 0x00548698
TASK_TYPE_BASE = 0x00AF5EE0
TASK_TYPE_SIZE = 0x30


def test_Sector_Close(h) -> None:
    bases: list[int] = []

    def setup(harness):
        for _ in range(2):
            base, user = mem_block(harness, 64)
            bases.append(base)
            pool_addr = POOL_A if len(bases) == 1 else POOL_B
            harness.write(pool_addr, struct.pack("<I", user))
        link_mem_blocks(harness, bases)
        for word, type_id in ((TYPE_ID_A, 1), (TYPE_ID_B, 2), (TYPE_ID_C, 3)):
            entry = TASK_TYPE_BASE + type_id * TASK_TYPE_SIZE
            harness.write(word, struct.pack("<H", type_id))
            harness.write(entry + 0x24, b"\x00")  # pooled: no Pool_Free
            harness.write(entry + 0x25, b"\x01")  # used: cleared by TaskType_Free

    h.check("Sector_Close", setup=setup, fakes={CRT_FREE: (1, 0, 0)})

    assert h.emu.calls(1) == [(CRT_FREE, [bases[0]]), (CRT_FREE, [bases[1]])]
    pooled = h.emu.read(POOL_A, 4) + h.emu.read(POOL_B, 4)
    assert pooled == b"\0" * 8, "Pool_Free clears each pool head"
    assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
    l0, l1, l2 = struct.unpack("<III", h.emu.read(MEM_LIST, 12))
    assert (l0, l1, l2) == (MEM_LIST + 4, 0, MEM_LIST)
    for type_id in (1, 2, 3):
        entry = TASK_TYPE_BASE + type_id * TASK_TYPE_SIZE
        assert h.emu.read(entry + 0x25, 1) == b"\x00", "TaskType_Free clears used"
