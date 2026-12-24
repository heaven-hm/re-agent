"""Differential test for RigidDynCubeObj_Close (US retail VA 0x004C4820).

Clears global task flag 0x08000000, frees the task type whose 16-bit id is at
0x00547F42 (`mov ax, word ptr [0x547f42]`), restores that word to 0x181, walks
the per-RigidDynCubeObj table at 0x00B97E24 in 0x28-byte steps freeing each live
block (Mem_Free -> crt_free, faked on both sides, like Text_Free), then frees the five
event ids stored as bytes at 0x00547F3C..0x00547F40.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import MEM_COUNT, MEM_LIST, link_mem_blocks, mem_block

TYPE_WORD = 0x00547F42
SLOT_COUNT = 0x00A4433C
SLOT_TABLE = 0x00B97E24
SLOT_STRIDE = 0x28
EVENT_BYTES = 0x00547F3C
TASK_TYPE_BASE = 0x00AF5EE0
TASK_TYPE_SIZE = 0x30
CRT_FREE = 0x004A6A50


def test_RigidDynCubeObj_Close(h) -> None:
    for slot_count, type_id in ((0, 5), (1, 7), (2, 0)):
        bases: list[int] = []

        def setup(harness, slot_count=slot_count, type_id=type_id):
            harness.write(TYPE_WORD, struct.pack("<H", type_id))
            entry = TASK_TYPE_BASE + type_id * TASK_TYPE_SIZE
            harness.write(entry + 0x24, b"\x00")  # pooled: no Pool_Free
            harness.write(entry + 0x25, b"\x01")  # used: cleared by TaskType_Free
            harness.write(SLOT_COUNT, struct.pack("<i", slot_count))
            for index in range(slot_count):
                base, user = mem_block(harness, 64)
                bases.append(base)
                harness.write(SLOT_TABLE + index * SLOT_STRIDE, struct.pack("<I", user))
            if bases:
                link_mem_blocks(harness, bases)
            harness.write(EVENT_BYTES, bytes([3, 4, 5, 6, 7]))

        h.check("RigidDynCubeObj_Close", setup=setup, fakes={CRT_FREE: (1, 0, 0)})
        assert h.emu.calls(1) == [(CRT_FREE, [base]) for base in bases]
        assert struct.unpack("<H", h.emu.read(TYPE_WORD, 2))[0] == 0x181
        assert h.emu.read(EVENT_BYTES, 5) == b"\x03\x04\x05\x06\x07"
        for index in range(slot_count):
            assert h.emu.read(SLOT_TABLE + index * SLOT_STRIDE, 4) == b"\0\0\0\0"
        if bases:
            assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
            l0, l1, l2 = struct.unpack("<III", h.emu.read(MEM_LIST, 12))
            assert (l0, l1, l2) == (MEM_LIST + 4, 0, MEM_LIST)
