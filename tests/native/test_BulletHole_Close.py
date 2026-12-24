"""Dedicated differential test for BulletHole_Close (US retail VA 0x0047E6B0).

Exactly one src function under test: ``BulletHole_Close`` (src/fx/BulletHole_Close.c).
Retail frees two pools, the task type the 16-bit global names, and the task event the
byte global indexes, then parks the event index at 0xFF.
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
POOL_ADDRS = (0x005C1120, 0x005C1108)
LIST_GLOBALS = ()
TYPE_GLOBALS = ((0x005C1138, "H"),)
EVENT_GLOBALS = ((0x00540904, "B"),)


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


def test_BulletHole_Close(h) -> None:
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
            e.write(0x005C1138, struct.pack("<H", ids[0]))
            e.write(0x00540904, struct.pack("<B", event_ids[0]))
            e.write(entries[0], _entry(1))
            e.write(events[0], _event(1))
            return ()


        watch = {
            0x005C1120: 4,
            0x005C1108: 4,
            0x005C1138: 2,
            0x00540904: 1,
        }
        for entry in entries:
            watch[entry] = ENTRY_SIZE
        for addr in events:
            watch[addr] = EVENT_SIZE
        h.check(
            "BulletHole_Close",
            setup=setup,
            fakes={CRT_FREE: (1, 0, 0)},
            watch=watch,
        )
        assert h.emu.read(entries[0] + USED_OFFSET, 1)[0] == 0
        assert h.emu.read(events[0] + EVENT_USED_OFFSET, 1)[0] == 0
        assert h.emu.read(0x00540904, 1) == struct.pack("<B", 0xFF)
        assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
