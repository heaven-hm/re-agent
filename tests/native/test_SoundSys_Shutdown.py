"""Dedicated differential test for SoundSys_Shutdown (US retail VA 0x004E63E0).

Retail frees two task list pointers, frees and clears the sound buffer pointer, frees ten task
events the byte globals index and one the 32-bit global indexes, frees three task types the
16-bit globals name, and unregisters the four script symbols `DefineGroup`, `DefineSound`,
`DefineGraph` and `DefineTriggerOnce`. The fixture seeds a real symbol table with those names,
real Mem blocks behind both task lists and the sound buffer, the task-type entries and every
task-event slot, then sweeps boundary type ids against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import link_mem_blocks, mem_block
from tests.symbol_table_fixtures import seed_symbol_table_registered

TASK_TYPE_BASE = 0x00AF5EE0
ENTRY_SIZE = 0x30
POOLED_OFFSET = 0x24
USED_OFFSET = 0x25
TASK_EVENT_BASE = 0x0054F930
EVENT_SIZE = 6
EVENT_USED_OFFSET = 0x02
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFE)
CRT_FREE = 0x004A6A50
LIST_GLOBALS = (0x00A5E60C, 0x00A5E610)
BUFFER_GLOBAL = 0x00A5E600
TYPE_GLOBALS = (0x00548808, 0x0054880E, 0x0054880A)
EVENT_BYTE_GLOBALS = (
    0x00548812, 0x00548813, 0x00548814, 0x00548815, 0x00548816,
    0x00548817, 0x00548818, 0x0054881B, 0x00548819, 0x0054881A,
)
EVENT_DWORD_GLOBAL = 0x0054881C
SYMBOLS = ("DefineGroup", "DefineSound", "DefineGraph", "DefineTriggerOnce")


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


def test_SoundSys_Shutdown(h) -> None:
    for task_type in TASK_TYPE_IDS:
        ids = [(task_type + k) & 0xFFFF for k in range(len(TYPE_GLOBALS))]
        entries = [TASK_TYPE_BASE + i * ENTRY_SIZE for i in ids]
        event_ids = [(task_type + k + 1) & 0xFF for k in range(len(EVENT_BYTE_GLOBALS) + 1)]
        events = [TASK_EVENT_BASE + i * EVENT_SIZE for i in event_ids]

        def setup(e, ids=ids, entries=entries, event_ids=event_ids, events=events):
            bases = seed_symbol_table_registered(e, list(SYMBOLS))
            for g in LIST_GLOBALS:
                base, user = mem_block(e, 0x20)
                bases.append(base)
                e.write(g, struct.pack("<I", user))
            base, user = mem_block(e, 0x20)
            bases.append(base)
            e.write(BUFFER_GLOBAL, struct.pack("<I", user))
            link_mem_blocks(e, bases)
            for g, i, entry in zip(TYPE_GLOBALS, ids, entries):
                e.write(g, struct.pack("<H", i))
                e.write(entry, _entry(1))
            for g, i in zip(EVENT_BYTE_GLOBALS, event_ids):
                e.write(g, struct.pack("<B", i))
            e.write(EVENT_DWORD_GLOBAL, struct.pack("<I", event_ids[-1]))
            for addr in events:
                e.write(addr, _event(1))
            return ()

        watch = {BUFFER_GLOBAL: 4}
        for g in LIST_GLOBALS:
            watch[g] = 4
        for g in TYPE_GLOBALS:
            watch[g] = 2
        for g in EVENT_BYTE_GLOBALS:
            watch[g] = 1
        watch[EVENT_DWORD_GLOBAL] = 4
        for entry in entries:
            watch[entry] = ENTRY_SIZE
        for addr in events:
            watch[addr] = EVENT_SIZE

        h.check(
            "SoundSys_Shutdown",
            setup=setup,
            fakes={CRT_FREE: (1, 0, 0)},
            watch=watch,
        )
        assert h.emu.read(BUFFER_GLOBAL, 4) == struct.pack("<I", 0)
        for entry in entries:
            assert h.emu.read(entry + USED_OFFSET, 1)[0] == 0
        for addr, event_id in zip(events, event_ids):
            if event_id == 0xFF:
                assert h.emu.read(addr + EVENT_USED_OFFSET, 1)[0] == 1
            else:
                assert h.emu.read(addr + EVENT_USED_OFFSET, 1)[0] == 0
