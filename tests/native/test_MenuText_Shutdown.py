"""Dedicated differential test for MenuText_Shutdown (US retail VA 0x004213E0).

Retail frees the task list pointer the global holds, unregisters four script symbols
(`TEXT_BLACK`, `TEXT_WHITE`, `TEXT_GREEN`, `TEXT_ORANGE`), frees the task type the 16-bit global
names and parks that global at 0x181. The fixture seeds a real symbol table with all four names,
a real Mem block behind the task list global and the task-type entry, then sweeps boundary type
ids against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import link_mem_blocks, mem_block
from tests.symbol_table_fixtures import seed_symbol_table_registered

TASK_TYPE_BASE = 0x00AF5EE0
ENTRY_SIZE = 0x30
POOLED_OFFSET = 0x24
USED_OFFSET = 0x25
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFE)
CRT_FREE = 0x004A6A50
LIST_GLOBAL = 0x0057BBF4
TYPE_GLOBAL = 0x0053B770
SYMBOLS = ("TEXT_BLACK", "TEXT_WHITE", "TEXT_GREEN", "TEXT_ORANGE")


def _entry(used: int) -> bytes:
    blob = bytearray([0xA5]) * ENTRY_SIZE
    struct.pack_into("<I", blob, 0x00, 0x11111111)
    blob[POOLED_OFFSET] = 0
    blob[USED_OFFSET] = used
    struct.pack_into("<H", blob, 0x28, 0x3333)
    struct.pack_into("<I", blob, 0x2C, 0x44444444)
    return bytes(blob)


def test_MenuText_Shutdown(h) -> None:
    for task_type in TASK_TYPE_IDS:
        entry = TASK_TYPE_BASE + task_type * ENTRY_SIZE

        def setup(e, entry=entry, task_type=task_type):
            bases = seed_symbol_table_registered(e, list(SYMBOLS))
            base, user = mem_block(e, 0x20)
            link_mem_blocks(e, bases + [base])
            e.write(LIST_GLOBAL, struct.pack("<I", user))
            e.write(TYPE_GLOBAL, struct.pack("<H", task_type))
            e.write(entry, _entry(1))
            return ()

        h.check(
            "MenuText_Shutdown",
            setup=setup,
            fakes={CRT_FREE: (1, 0, 0)},
            watch={LIST_GLOBAL: 4, TYPE_GLOBAL: 2, entry: ENTRY_SIZE},
        )
        assert h.emu.read(entry + USED_OFFSET, 1)[0] == 0
        assert h.emu.read(TYPE_GLOBAL, 2) == struct.pack("<H", 0x181)
