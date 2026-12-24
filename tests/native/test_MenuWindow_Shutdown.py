"""Dedicated differential test for MenuWindow_Shutdown (US retail VA 0x00424790).

Retail unregisters nine script symbols (`LINEUPMODE_*`), frees the four task events the 32-bit
globals index, frees two further task events the byte globals index, frees the task type the
16-bit global names and parks that global at 0x181. The fixture seeds a real symbol table with
all nine names, the task-type entry and every task-event slot, then sweeps boundary type ids
against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

from tests.symbol_table_fixtures import seed_symbol_table

TASK_TYPE_BASE = 0x00AF5EE0
ENTRY_SIZE = 0x30
POOLED_OFFSET = 0x24
USED_OFFSET = 0x25
TASK_EVENT_BASE = 0x0054F930
EVENT_SIZE = 6
EVENT_USED_OFFSET = 0x02
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFE)
CRT_FREE = 0x004A6A50
TYPE_GLOBAL = 0x0053B90C
EVENT_DWORD_GLOBALS = (0x0053B910, 0x0053B914, 0x0053B918, 0x0053B91C)
EVENT_BYTE_GLOBALS = (0x0053B920, 0x0053B921)
SYMBOLS = (
    "LINEUPMODE_NONE",
    "LINEUPMODE_VERT_TOP",
    "LINEUPMODE_VERT_CENTRE",
    "LINEUPMODE_VERT_BOTTOM",
    "LINEUPMODE_VERT_FILLOUT",
    "LINEUPMODE_HOR_LEFT",
    "LINEUPMODE_HOR_CENTRE",
    "LINEUPMODE_HOR_RIGHT",
    "LINEUPMODE_HOR_FILLOUT",
)


def _entry(used: int) -> bytes:
    blob = bytearray([0xA5]) * ENTRY_SIZE
    struct.pack_into("<I", blob, 0x00, 0x11111111)
    blob[POOLED_OFFSET] = 0
    blob[USED_OFFSET] = used
    struct.pack_into("<H", blob, 0x28, 0x3333)
    struct.pack_into("<I", blob, 0x2C, 0x44444444)
    return bytes(blob)


def _event(used: int) -> bytes:
    blob = bytearray([0x5A]) * EVENT_SIZE
    struct.pack_into("<H", blob, 0x00, 0x2222)
    blob[EVENT_USED_OFFSET] = used
    return bytes(blob)


def test_MenuWindow_Shutdown(h) -> None:
    for task_type in TASK_TYPE_IDS:
        entry = TASK_TYPE_BASE + task_type * ENTRY_SIZE
        event_ids = [((task_type + k + 1) & 0xFF) for k in range(6)]
        events = [TASK_EVENT_BASE + i * EVENT_SIZE for i in event_ids]

        def setup(e, entry=entry, task_type=task_type, event_ids=event_ids, events=events):
            for addr, size in seed_symbol_table(e.emu, list(SYMBOLS)):
                e.write(addr, e.emu.read(addr, size))
            e.write(TYPE_GLOBAL, struct.pack("<H", task_type))
            e.write(entry, _entry(1))
            for g, i in zip(EVENT_DWORD_GLOBALS, event_ids[:4]):
                e.write(g, struct.pack("<I", i))
            for g, i in zip(EVENT_BYTE_GLOBALS, event_ids[4:]):
                e.write(g, struct.pack("<B", i))
            for addr in events:
                e.write(addr, _event(1))
            return ()

        watch = {TYPE_GLOBAL: 2, entry: ENTRY_SIZE}
        for g in EVENT_DWORD_GLOBALS:
            watch[g] = 4
        for g in EVENT_BYTE_GLOBALS:
            watch[g] = 1
        for addr in events:
            watch[addr] = EVENT_SIZE

        h.check(
            "MenuWindow_Shutdown",
            setup=setup,
            fakes={CRT_FREE: (1, 0, 0)},
            watch=watch,
        )
        assert h.emu.read(entry + USED_OFFSET, 1)[0] == 0
        assert h.emu.read(TYPE_GLOBAL, 2) == struct.pack("<H", 0x181)
        for addr in events:
            assert h.emu.read(addr + EVENT_USED_OFFSET, 1)[0] == 0
