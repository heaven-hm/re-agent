"""Dedicated differential test for StatusScreen_Close (US retail VA 0x00487130).

Exactly one src function under test: ``StatusScreen_Close`` (src/menu/StatusScreen_Close.c).
Retail frees the task event index(es) 0x00540B5C through TaskEvent_Free, the task type(s) 0x005C8A74 through TaskType_Free. The disassembly loads each task type with a 16-bit
``mov <reg>, word ptr [addr]`` before the push, so the pseudo local the decompiler carried for the
high half of the register is dead: the argument is the low word of the global. Every callee runs
for real on both sides, so this case seeds a real Mem block behind every pool and task list, the
task-type table entry (pooled=0, used=1) for each id and the task-event slot each event index
names, then sweeps boundary ids against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import MEM_COUNT, link_mem_blocks, mem_block

TASK_TYPE_BASE = 0x00AF5EE0
ENTRY_SIZE = 0x30
POOLED_OFFSET = 0x24
USED_OFFSET = 0x25
TASK_EVENT_BASE = 0x0054F930
EVENT_SIZE = 6
EVENT_USED_OFFSET = 0x02
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFE)
CRT_FREE = 0x004A6A50
POOL_GLOBALS = ()
LIST_GLOBALS = ()
TYPE_GLOBALS = (0x005C8A74,)
EVENT_GLOBALS = ((0x00540B5C, "I"),)
WATCH = {0x005C8A74: 2, 0x00540B5C: 4}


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


def test_StatusScreen_Close(h) -> None:
    for task_type in TASK_TYPE_IDS:
        ids = [(task_type + k) & 0xFFFF for k in range(len(TYPE_GLOBALS))]
        entries = [TASK_TYPE_BASE + i * ENTRY_SIZE for i in ids]
        event_ids = [(task_type + k + 1) & 0xFF for k in range(len(EVENT_GLOBALS))]
        events = [TASK_EVENT_BASE + i * EVENT_SIZE for i in event_ids]

        def setup(e, ids=ids, entries=entries, event_ids=event_ids, events=events):
            bases = []
            for g in POOL_GLOBALS + LIST_GLOBALS:
                base, user = mem_block(e, 0x20)
                e.write(g, struct.pack("<I", user))
                bases.append(base)
            if bases:
                link_mem_blocks(e, bases)
            for g, i, entry in zip(TYPE_GLOBALS, ids, entries):
                e.write(g, struct.pack("<H", i))
                e.write(entry, _entry(1))
            for (g, fmt), i, addr in zip(EVENT_GLOBALS, event_ids, events):
                e.write(g, struct.pack(fmt, i))
                e.write(addr, _event(1))
            return ()

        watch = dict(WATCH)
        for a in entries:
            watch[a] = ENTRY_SIZE
        for a in events:
            watch[a] = EVENT_SIZE
        h.check(
            "StatusScreen_Close",
            setup=setup,
            fakes={CRT_FREE: (1, 0, 0)},
            watch=watch,
        )
        for entry in entries:
            used = h.emu.read(entry + USED_OFFSET, 1)[0]
            assert used == 0, f"entry {entry:#x}: used={used}, expected 0"
        for addr in events:
            used = h.emu.read(addr + EVENT_USED_OFFSET, 1)[0]
            assert used == 0, f"event {addr:#x}: used={used}, expected 0"
        for g in POOL_GLOBALS + LIST_GLOBALS:
            assert h.emu.read(g, 4) == struct.pack("<I", 0), f"pool/list {g:#x} not cleared"
        if POOL_GLOBALS + LIST_GLOBALS:
            assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
