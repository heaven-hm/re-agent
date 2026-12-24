"""Dedicated differential test for TagItem_Shutdown (US retail VA 0x004FEB80).

Exactly one src function under test: ``TagItem_Shutdown`` (src/tagitem/TagItem_Shutdown.c).
Retail frees five task lists, four task types of their own, the task type at 0x00A7A4F6 and the
task event at 0x00A7A4F4. The event index and the 0x00A7A4F6 type are the two halves of one 32-bit
slot, so the fixture seeds that pair together; every other global is seeded on its own.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import link_mem_blocks, mem_block

TASK_TYPE_BASE = 0x00AF5EE0
TASK_EVENT_BASE = 0x0054F930
ENTRY_SIZE = 0x30
EVENT_SIZE = 6
POOLED_OFFSET = 0x24
USED_OFFSET = 0x25
EVENT_USED_OFFSET = 0x02
CRT_FREE = 0x004A6A50
LIST_GLOBALS = (0x00A7A500, 0x00A7A4E4, 0x00A7A4F0, 0x00A7A4F8, 0x00A7A4EC)
TYPE_GLOBALS = (0x00A7A4FC, 0x00A7A4E0, 0x00A7A4FE, 0x00A7A4E8)
PAIR_SLOT = 0x00A7A4F4
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFE)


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


def test_TagItem_Shutdown(h) -> None:
    for task_type in TASK_TYPE_IDS:
        ids = [task_type] + [(task_type + k + 1) & 0xFFFF for k in range(len(TYPE_GLOBALS))]
        entries = [TASK_TYPE_BASE + i * ENTRY_SIZE for i in ids]
        event_index = (task_type + 9) & 0xFF
        event_addr = TASK_EVENT_BASE + event_index * EVENT_SIZE

        def setup(e, ids=ids, entries=entries, event_index=event_index, event_addr=event_addr):
            bases = []
            for g in LIST_GLOBALS:
                base, user = mem_block(e, 0x20)
                e.write(g, struct.pack("<I", user))
                bases.append(base)
            link_mem_blocks(e, bases)
            e.write(PAIR_SLOT, struct.pack("<HH", event_index, ids[0]))
            for g, i, entry in zip(TYPE_GLOBALS, ids[1:], entries[1:]):
                e.write(g, struct.pack("<H", i))
                e.write(entry, _entry(1))
            e.write(entries[0], _entry(1))
            e.write(event_addr, _event(1))
            return ()

        watch = {PAIR_SLOT: 4, event_addr: EVENT_SIZE}
        watch.update({a: ENTRY_SIZE for a in entries})
        h.check(
            "TagItem_Shutdown",
            setup=setup,
            fakes={CRT_FREE: (1, 0, 0)},
            watch=watch,
        )
        for entry in entries:
            used = h.emu.read(entry + USED_OFFSET, 1)[0]
            assert used == 0, f"entry {entry:#x}: used={used}, expected 0"
        event_used = h.emu.read(event_addr + EVENT_USED_OFFSET, 1)[0]
        assert event_used == 0, f"event={event_index:#x}: used={event_used}, expected 0"
