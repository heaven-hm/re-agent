"""Dedicated differential test for Water_Close (US retail VA 0x00519650).

Exactly one src function under test: ``Water_Close`` (src/fx/Water_Close.c). Retail frees the
parameter type the first global names, the task list the second points at, clears the task's
global flag 0x40000000 and frees the task type the last global holds. The task type is a 16-bit
read (the decompiler's pseudo high half is truncated away by the enclosing ``(uint16_t)`` cast).
Every callee runs for real on both sides: this case seeds a real Mem block behind the task list,
a small parameter-type index, a flag word with the cleared bit set, and sweeps boundary type ids
against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import MEM_COUNT, link_mem_blocks, mem_block

TASK_TYPE_BASE = 0x00AF5EE0
ENTRY_SIZE = 0x30
POOLED_OFFSET = 0x24
USED_OFFSET = 0x25
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFE)
CRT_FREE = 0x004A6A50
PARAM_TYPE_GLOBAL = 0x00A80300
LIST_GLOBAL = 0x00A80304
TYPE_GLOBAL = 0x00A81014
FLAG_GLOBAL = 0x00567C5C
CLEARED_FLAG = 0x40000000


def _entry(used: int) -> bytes:
    blob = bytearray([0xA5]) * ENTRY_SIZE
    struct.pack_into("<I", blob, 0x00, 0x11111111)
    blob[POOLED_OFFSET] = 0
    blob[USED_OFFSET] = used
    struct.pack_into("<H", blob, 0x28, 0x3333)
    struct.pack_into("<I", blob, 0x2C, 0x44444444)
    return bytes(blob)


def test_Water_Close(h) -> None:
    for task_type in TASK_TYPE_IDS:
        entry = TASK_TYPE_BASE + task_type * ENTRY_SIZE

        def setup(e, entry=entry, task_type=task_type):
            base, user = mem_block(e, 0x20)
            link_mem_blocks(e, [base])
            e.write(LIST_GLOBAL, struct.pack("<I", user))
            e.write(PARAM_TYPE_GLOBAL, struct.pack("<i", 1))
            e.write(FLAG_GLOBAL, struct.pack("<I", 0xFFFFFFFF))
            e.write(TYPE_GLOBAL, struct.pack("<H", task_type))
            e.write(entry, _entry(1))
            return ()

        h.check(
            "Water_Close",
            setup=setup,
            fakes={CRT_FREE: (1, 0, 0)},
            watch={
                PARAM_TYPE_GLOBAL: 4,
                LIST_GLOBAL: 4,
                FLAG_GLOBAL: 4,
                TYPE_GLOBAL: 2,
                entry: ENTRY_SIZE,
            },
        )
        used = h.emu.read(entry + USED_OFFSET, 1)[0]
        assert used == 0, f"type={task_type:#x}: used={used}, expected 0"
        assert h.emu.read(FLAG_GLOBAL, 4) == struct.pack("<I", 0xFFFFFFFF & ~CLEARED_FLAG)
        assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
