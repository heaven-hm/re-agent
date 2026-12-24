"""Dedicated differential test for LightObj_Shutdown (US retail VA 0x005314F0).

Exactly one src function under test: ``LightObj_Shutdown`` (src/misc/LightObj_Shutdown.c).
Retail frees two pools and two task types, parking both 16-bit type globals at 0x181.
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
POOL_ADDRS = (0x00AFA800, 0x00AFA820)
LIST_GLOBALS = ()
TYPE_GLOBALS = ((0x0054F800, "H"), (0x0054F802, "H"))
EVENT_GLOBALS = ()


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


def test_LightObj_Shutdown(h) -> None:
    for task_type in TASK_TYPE_IDS:
        ids = [(task_type + k) & 0xFFFF for k in range(len(TYPE_GLOBALS))]
        entries = [TASK_TYPE_BASE + i * ENTRY_SIZE for i in ids]
        event_ids = [(task_type + k + 1) & 0xFF for k in range(len(EVENT_GLOBALS))]
        events = [TASK_EVENT_BASE + i * EVENT_SIZE for i in event_ids]

        def setup(e, ids=ids, entries=entries, event_ids=event_ids, events=events):
            bases = []
            for addr in POOL_ADDRS:
                base, user = mem_block(e, 0x20)
                bases.append(base)
                e.write(addr, struct.pack("<I", user))
            link_mem_blocks(e, bases)
            for (g, _), i, entry in zip(TYPE_GLOBALS, ids, entries):
                e.write(g, struct.pack("<H", i))
                e.write(entry, _entry(1))
            return ()


        watch = {
            0x00AFA800: 4,
            0x00AFA820: 4,
            0x0054F800: 2,
            0x0054F802: 2,
        }
        for entry in entries:
            watch[entry] = ENTRY_SIZE
        for addr in events:
            watch[addr] = EVENT_SIZE
        h.check(
            "LightObj_Shutdown",
            setup=setup,
            fakes={CRT_FREE: (1, 0, 0)},
            watch=watch,
        )
        for entry in entries:
            assert h.emu.read(entry + USED_OFFSET, 1)[0] == 0
        for g, _ in TYPE_GLOBALS:
            assert h.emu.read(g, 2) == struct.pack("<H", 0x181)
        assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
