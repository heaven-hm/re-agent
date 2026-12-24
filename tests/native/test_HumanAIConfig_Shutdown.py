"""Dedicated differential test for HumanAIConfig_Shutdown (US retail VA 0x00406D90).

Exactly one src function under test: ``HumanAIConfig_Shutdown`` (src/human/HumanAIConfig_Shutdown.c).
Retail frees the task list pointer(s) 0x005690B0, 0x005690C8 through QTaskList_Free and the task type(s)
0x005383D8, 0x005383DA through TaskType_Free. The disassembly loads each type with a 16-bit
``mov <reg>, word ptr [addr]`` before the push, so the pseudo local the decompiler carried for the
high half of the register is dead: the argument is the low word of the global. Both callees run for
real on both sides, so this case seeds a real Mem block behind every list pointer and the
task-type table entry (pooled=0, used=1) for each id, then sweeps boundary ids against US retail
through igi1 DIFF + Unicorn, comparing the entries, the globals and the freed blocks.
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
LIST_GLOBALS = (0x005690B0, 0x005690C8)
TYPE_GLOBALS = (0x005383D8, 0x005383DA)
WATCH = {0x005690B0: 4, 0x005690C8: 4, 0x005383D8: 2, 0x005383DA: 2}


def _entry(used: int) -> bytes:
    blob = bytearray([0xA5]) * ENTRY_SIZE
    struct.pack_into("<I", blob, 0x00, 0x11111111)
    blob[POOLED_OFFSET] = 0
    blob[USED_OFFSET] = used
    struct.pack_into("<H", blob, 0x28, 0x3333)
    struct.pack_into("<I", blob, 0x2C, 0x44444444)
    return bytes(blob)


def test_HumanAIConfig_Shutdown(h) -> None:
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
            for g, i, entry in zip(TYPE_GLOBALS, ids, entries):
                e.write(g, struct.pack("<H", i))
                e.write(entry, _entry(1))
            return ()

        watch = dict(WATCH)
        watch.update({a: ENTRY_SIZE for a in entries})
        h.check(
            "HumanAIConfig_Shutdown",
            setup=setup,
            fakes={CRT_FREE: (1, 0, 0)},
            watch=watch,
        )
        for entry in entries:
            used = h.emu.read(entry + USED_OFFSET, 1)[0]
            assert used == 0, f"entry {entry:#x}: used={used}, expected 0"
        assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
