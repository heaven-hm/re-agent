"""Dedicated differential test for Lensflare_Shutdown (US retail VA 0x00520FF0).

Exactly one src function under test: ``Lensflare_Shutdown``
(src/camera/Lensflare_Shutdown_00520FF0.c). Retail frees a parameter type, two task lists and
two task types, each loaded as a 16-bit word into a register whose decompiled high half the
enclosing ``(uint16_t)`` cast discards. Every callee runs for real on both sides: this case
seeds a real Mem block behind each task list, a small parameter-type index, the task-type table
entry (pooled=0, used=1) for each swept id, and compares them against US retail through igi1
DIFF + Unicorn.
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
PARAM_TYPE_GLOBAL = 0x00A83898
LIST_GLOBALS = (0x00A83970, 0x00A8389C)
TYPE_GLOBALS = (0x00A83968, 0x00A83894)


def _entry(used: int) -> bytes:
    blob = bytearray([0xA5]) * ENTRY_SIZE
    struct.pack_into("<I", blob, 0x00, 0x11111111)
    blob[POOLED_OFFSET] = 0
    blob[USED_OFFSET] = used
    struct.pack_into("<H", blob, 0x28, 0x3333)
    struct.pack_into("<I", blob, 0x2C, 0x44444444)
    return bytes(blob)


def test_Lensflare_Shutdown_00520FF0(h) -> None:
    for task_type in TASK_TYPE_IDS:
        ids = [(task_type + k) & 0xFFFF for k in range(len(TYPE_GLOBALS))]
        entries = [TASK_TYPE_BASE + i * ENTRY_SIZE for i in ids]

        def setup(e, ids=ids, entries=entries):
            bases = []
            for g in LIST_GLOBALS:
                base, user = mem_block(e, 0x20)
                e.write(g, struct.pack("<I", user))
                bases.append(base)
            link_mem_blocks(e, bases)
            e.write(PARAM_TYPE_GLOBAL, struct.pack("<i", 1))
            for g, i, entry in zip(TYPE_GLOBALS, ids, entries):
                e.write(g, struct.pack("<H", i))
                e.write(entry, _entry(1))
            return ()

        watch = {PARAM_TYPE_GLOBAL: 4}
        for g in LIST_GLOBALS:
            watch[g] = 4
        for g in TYPE_GLOBALS:
            watch[g] = 2
        for entry in entries:
            watch[entry] = ENTRY_SIZE

        h.check(
            "Lensflare_Shutdown",
            setup=setup,
            fakes={CRT_FREE: (1, 0, 0)},
            watch=watch,
        )
        for entry in entries:
            used = h.emu.read(entry + USED_OFFSET, 1)[0]
            assert used == 0, f"entry {entry:#x}: used={used}, expected 0"
        assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
