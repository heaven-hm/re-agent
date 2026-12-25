"""Dedicated differential test for Graph_Find (US retail VA 0x004F9290).

Retail walks the graph list from the head pointer at 0x00A77248: each node holds a next pointer at
+0 and at +8 a pointer to a slot holding the task pointer; the task id is read at task+0x50 and,
when it is still -1, asked from Task_GetId (which scans the task table at 0x00A71890). The first
matching task is returned. The fixture builds two list nodes, two task blocks, the reference slots
and the task table, and sweeps a direct id match, a miss, the lazy Task_GetId path and a lookup of
-1 against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

HEAD_GLOBAL = 0x00A77248
TASK_TABLE = 0x00A71890
ID_OFFSET = 0x50
TASK_SIZE = 0x80

CASES = (
    (4, 4, False),
    (9, 4, False),
    (3, -1, True),
    (-1, 4, False),
)


def test_Graph_Find(h) -> None:
    for lookup, seeded_id, use_table in CASES:
        def setup(e, lookup=lookup, seeded_id=seeded_id, use_table=use_table):
            first = e.alloc(b"\x00" * 0x10)
            second = e.alloc(b"\x00" * 0x10)
            task_one = e.alloc(b"\x00" * TASK_SIZE)
            task_two = e.alloc(b"\x00" * TASK_SIZE)
            slot_one = e.alloc(struct.pack("<I", task_one))
            slot_two = e.alloc(struct.pack("<I", task_two))
            e.write(first, struct.pack("<III", second, 0, slot_one))
            e.write(second, struct.pack("<III", 0, 0, slot_two))
            e.write(task_one + ID_OFFSET, struct.pack("<i", seeded_id))
            e.write(task_two + ID_OFFSET, struct.pack("<i", 0x77))
            table = bytearray(0x40)
            if use_table:
                struct.pack_into("<I", table, 12, task_one)
            e.write(TASK_TABLE, bytes(table))
            e.write(HEAD_GLOBAL, struct.pack("<I", first))
            return (lookup,)

        h.check("Graph_Find", setup=setup)
