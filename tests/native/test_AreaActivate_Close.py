"""Dedicated differential test for AreaActivate_Close (US retail VA 0x005049F0).

Exactly one src function under test: ``AreaActivate_Close`` (src/world/AreaActivate_Close.c).
Retail frees the task list pointer at 0x00A7A7B4 through QTaskList_Free, the task type at
0x0054E69C through TaskType_Free, the task event index at 0x0054E69E through TaskEvent_Free. The
disassembly loads each task type with a 16-bit ``mov <reg>, word ptr [addr]``, so the pseudo
local the decompiler carried for the high half of the register is dead: the argument is the low
word of the global. Every callee runs for real on both sides, so this case seeds the state each
one needs — a real Mem block behind the list pointer, the task-type table entry (pooled=0,
used=1), and every event or render-method slot the global points at — and sweeps boundary ids
against US retail through igi1 DIFF + Unicorn, comparing the entries, the globals and the freed
block.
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
RENDER_METHOD_BASE = 0x00A94A80
METHOD_SIZE = 8
METHOD_USED_OFFSET = 0x04
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFE)
CRT_FREE = 0x004A6A50
LIST_GLOBAL = 0x00A7A7B4
TYPE_GLOBALS = (0x0054E69C,)
EVENT_GLOBALS = ((0x0054E69E, 1),)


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


def _method(used: int) -> bytes:
    blob = bytearray([0x77]) * METHOD_SIZE
    struct.pack_into("<I", blob, 0x00, 0x55555555)
    blob[METHOD_USED_OFFSET] = used
    return bytes(blob)


WATCH = {0x00A7A7B4: 4, 0x0054E69C: 2, 0x0054E69E: 1}


def test_AreaActivate_Close(h) -> None:
    for task_type in TASK_TYPE_IDS:
        ids = [(task_type + k) & 0xFFFF for k in range(len(TYPE_GLOBALS))]
        entries = [TASK_TYPE_BASE + i * ENTRY_SIZE for i in ids]
        events = [(g, w, i & 0xFF) for (g, w), i in zip(EVENT_GLOBALS, ids)]

        def setup(e, ids=ids, entries=entries, events=events):
            base, user = mem_block(e, 0x20)
            link_mem_blocks(e, [base])
            e.write(LIST_GLOBAL, struct.pack("<I", user))
            for g, i, entry in zip(TYPE_GLOBALS, ids, entries):
                e.write(g, struct.pack("<H", i))
                e.write(entry, _entry(1))
            for g, w, index in events:
                e.write(g, struct.pack("<I" if w == 4 else "<B", index))
                e.write(TASK_EVENT_BASE + index * EVENT_SIZE, _event(1))
            return ()

        h.check(
            "AreaActivate_Close",
            setup=setup,
            fakes={CRT_FREE: (1, 0, 0)},
            watch=WATCH,
        )
        for entry in entries:
            used = h.emu.read(entry + USED_OFFSET, 1)[0]
            assert used == 0, f"entry {entry:#x}: used={used}, expected 0"
        for _, _, index in events:
            used = h.emu.read(TASK_EVENT_BASE + index * EVENT_SIZE + EVENT_USED_OFFSET, 1)[0]
            assert used == 0, f"event {index:#x}: used={used}, expected 0"
        assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)

