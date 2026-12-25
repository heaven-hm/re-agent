"""Dedicated differential test for AnimData_Copy (US retail VA 0x004F3630).

Retail copies an AnimTask's animation state into the AnimData buffer the pointer argument names:
the dword at task+0x20150 into the buffer head, 0x22 dwords from task+0x6C into buffer+4, and
0x8000 dwords from task+0xF4 into buffer+0x8C. The fixture fills the task with 0xCC and the buffer
with 0xDD so a missing or misplaced copy is visible on every byte, and compares both regions
against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

TASK_SIZE = 0x21000
DATA_SIZE = 0x21000
TASK = 0x10000000
DATA = 0x10400000


def test_AnimData_Copy(h) -> None:
    def setup(e):
        task = bytearray(b"\xcc" * TASK_SIZE)
        data = bytearray(b"\xdd" * DATA_SIZE)
        struct.pack_into("<I", task, 0x6C, 0x11111111)
        struct.pack_into("<I", task, 0xF4, 0x22222222)
        struct.pack_into("<I", task, 0x20150, 0x33333333)
        e.write(TASK, bytes(task))
        e.write(DATA, bytes(data))
        slot = e.alloc(struct.pack("<I", DATA))
        return (TASK, slot)

    h.check("AnimData_Copy", setup=setup)
