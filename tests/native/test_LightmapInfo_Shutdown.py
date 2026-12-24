"""Dedicated differential test for LightmapInfo_Shutdown (US retail VA 0x00526860).

Exactly one src function under test: ``LightmapInfo_Shutdown`` (src/fx/LightmapInfo_Shutdown.c).
Retail frees the lightmap buffers, the scene buffers, three task events, two pools, the
task list pointer and the task type the 16-bit global names.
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
POOL_ADDRS = (0x00A83CF8, 0x00A83A00)
LIST_GLOBALS = (0x00A83B3C,)
TYPE_GLOBALS = ((0x0054F040, "H"),)
EVENT_GLOBALS = ((0x00A83B44, "B"), (0x00A8397C, "B"), (0x00A83A18, "B"))
LIGHTMAP_BUFFERS = (0x00A839D0, 0x00A839F0, 0x00A83C54, 0x00A839CC)
SCENE = 0x00A83980
SCENE_BUFFERS = (SCENE + 0x44, SCENE + 0x48)
PLAIN_MEM_GLOBAL = 0x00A83B28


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


def test_LightmapInfo_Shutdown(h) -> None:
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
            base, user = mem_block(e, 0x20)
            bases.append(base)
            e.write(0x00A83B3C, struct.pack("<I", user))
            for g in LIGHTMAP_BUFFERS:
                base, user = mem_block(e, 0x20)
                bases.append(base)
                e.write(g, struct.pack("<I", user))
            for g in SCENE_BUFFERS:
                base, user = mem_block(e, 0x20)
                bases.append(base)
                e.write(g, struct.pack("<I", user))
            base, user = mem_block(e, 0x20)
            bases.append(base)
            e.write(PLAIN_MEM_GLOBAL, struct.pack("<I", user))
            link_mem_blocks(e, bases)
            e.write(0x0054F040, struct.pack("<H", ids[0]))
            e.write(entries[0], _entry(1))
            for (g, _), i, addr in zip(EVENT_GLOBALS, event_ids, events):
                e.write(g, struct.pack("<B", i))
                e.write(addr, _event(1))
            return ()


        watch = {
            0x00A83CF8: 4,
            0x00A83A00: 4,
            0x00A83B3C: 4,
            0x0054F040: 2,
            0x00A83B44: 1,
            0x00A8397C: 1,
            0x00A83A18: 1,
            0x00A839D0: 4,
            0x00A839F0: 4,
            0x00A83C54: 4,
            0x00A839CC: 4,
            0x00A83B28: 4,
            0x00A839C4: 4,
            0x00A839C8: 4,
        }
        for entry in entries:
            watch[entry] = ENTRY_SIZE
        for addr in events:
            watch[addr] = EVENT_SIZE
        h.check(
            "LightmapInfo_Shutdown",
            setup=setup,
            fakes={CRT_FREE: (1, 0, 0)},
            watch=watch,
        )
        assert h.emu.read(entries[0] + USED_OFFSET, 1)[0] == 0
        for addr in events:
            assert h.emu.read(addr + EVENT_USED_OFFSET, 1)[0] == 0
        assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
