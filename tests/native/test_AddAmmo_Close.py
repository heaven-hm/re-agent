"""Dedicated differential test for AddAmmo_Close (US retail VA 0x0046DCE0).

Exactly one src function under test: ``AddAmmo_Close`` (src/addammo/AddAmmo_Close.c).
Retail frees the task list pointer at 0x005BE310 through QTaskList_Free and then the task
type stored at 0x005BE30C through TaskType_Free — the disassembly loads only the low word
(``mov cx, word ptr [0x5be30c]``) before the push, so the type is a 16-bit read of that
global. Both callees run for real on both sides: this case seeds a real Mem block behind
the list pointer, seeds the task-type table entry (pooled=0, used=1), and sweeps boundary
type ids against US retail through igi1 DIFF + Unicorn, comparing the entry, the globals
and the freed block.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import MEM_COUNT, link_mem_blocks, mem_block

LIST_GLOBAL = 0x005BE310
TYPE_GLOBAL = 0x005BE30C
TASK_TYPE_BASE = 0x00AF5EE0
ENTRY_SIZE = 0x30
POOLED_OFFSET = 0x24
USED_OFFSET = 0x25
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFF)
CRT_FREE = 0x004A6A50


def _entry(used: int) -> bytes:
    blob = bytearray([0xA5]) * ENTRY_SIZE
    struct.pack_into("<I", blob, 0x00, 0x11111111)
    blob[POOLED_OFFSET] = 0
    blob[USED_OFFSET] = used
    struct.pack_into("<H", blob, 0x28, 0x3333)
    struct.pack_into("<I", blob, 0x2C, 0x44444444)
    return bytes(blob)


def test_AddAmmo_Close(h) -> None:
    for task_type in TASK_TYPE_IDS:
        entry_addr = TASK_TYPE_BASE + task_type * ENTRY_SIZE

        def setup(e, task_type=task_type):
            base, user = mem_block(e, 0x20)
            link_mem_blocks(e, [base])
            e.write(LIST_GLOBAL, struct.pack("<I", user))
            e.write(TYPE_GLOBAL, struct.pack("<H", task_type))
            e.write(entry_addr, _entry(1))
            return ()

        h.check(
            "AddAmmo_Close",
            setup=setup,
            fakes={CRT_FREE: (1, 0, 0)},
            watch={LIST_GLOBAL: 4, TYPE_GLOBAL: 2, entry_addr: ENTRY_SIZE},
        )
        used = h.emu.read(entry_addr + USED_OFFSET, 1)[0]
        assert used == 0, f"type={task_type:#x}: used={used}, expected 0"
        assert h.emu.read(TYPE_GLOBAL, 2) == struct.pack("<H", task_type)
        assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
