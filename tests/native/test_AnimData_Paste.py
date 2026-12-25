"""Dedicated differential test for AnimData_Paste (US retail VA 0x004F3670).

Retail copies an AnimData buffer back into the AnimTask the pointer argument names: the dword at
the buffer head into task+0x20150, 0x22 dwords from buffer+4 into task+0x6C, and 0x8000 dwords from
buffer+0x8C into task+0xF4. The fixture fills the buffer with 0xCC and the task with 0xDD so a
missing or misplaced copy is visible on every byte, and compares both regions against US retail
through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

TASK_SIZE = 0x21000
DATA_SIZE = 0x21000
TASK = 0x10000000
DATA = 0x10400000


def test_AnimData_Paste(h) -> None:
    def setup(e):
        task = bytearray(b"\xdd" * TASK_SIZE)
        data = bytearray(b"\xcc" * DATA_SIZE)
        struct.pack_into("<I", data, 0x00, 0x33333333)
        struct.pack_into("<I", data, 0x04, 0x11111111)
        struct.pack_into("<I", data, 0x8C, 0x22222222)
        e.write(TASK, bytes(task))
        e.write(DATA, bytes(data))
        slot = e.alloc(struct.pack("<I", DATA))
        return (TASK, slot)

    h.check("AnimData_Paste", setup=setup)
