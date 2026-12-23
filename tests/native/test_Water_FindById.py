"""Dedicated differential test for Water_FindById (retail VA 0x00519690).

Exactly one src function under test: ``Water_FindById``
(src/fx/Water_FindById.c). Scans the pointer list at 0x00A80200 up to the
count at 0x00A8101C, compares each object's id at +0x4C20, and returns the
last match + 0xF8 (or NULL). This case covers zero/negative counts, matches at
first/middle/last, duplicates (last wins), a miss, an entry past the count,
and a signed boundary id, against US retail through igi1 DIFF + Unicorn
(eax plus the seeded pointer list, count, and id field).

The 0x4C24-byte water objects are allocated through ``h.emu`` directly because
the harness only compares buffers up to the runtime's 0x4000-byte READ limit;
their id word is registered separately and watched.
"""
from __future__ import annotations

import struct

ENTRIES = 0x00A80200
COUNT = 0x00A8101C
ID_OFFSET = 0x4C20
RESULT_OFFSET = 0xF8
OBJECT_SIZE = 0x4C24

CASES = (
    # count, object ids, query
    (0, [], 0),
    (-1, [], 0),
    (3, [5, 6, 7], 5),
    (3, [5, 6, 7], 6),
    (3, [5, 6, 7], 7),
    (3, [5, 6, 7], 9),
    (2, [5, 5, 8], 5),          # last duplicate wins, third past count ignored
    (3, [5, 5, 8], 5),
    (1, [-1], -1),
    (2, [0x7FFFFFFF, -0x80000000], -0x80000000),
)


def test_Water_FindById(h) -> None:
    for count, ids, query in CASES:
        state: dict[str, list[int]] = {}

        def _setup(h, count=count, ids=ids, query=query, state=state):
            objects = []
            for object_id in ids:
                data = bytearray((i * 3 + 0x41) & 0xFF for i in range(OBJECT_SIZE))
                struct.pack_into("<i", data, ID_OFFSET, object_id)
                obj = h.emu.alloc(OBJECT_SIZE)
                h.emu.write(obj, bytes(data))
                h.write(obj + ID_OFFSET, struct.pack("<i", object_id))
                objects.append(obj)
            state["objects"] = objects
            h.write(ENTRIES, b"".join(struct.pack("<I", obj) for obj in objects))
            h.write(COUNT, struct.pack("<i", count))
            return [query]

        res = h.check("Water_FindById", setup=_setup)
        match = None
        for index in range(max(0, count)):
            if index < len(ids) and ids[index] == query:
                match = index
        expected = 0 if match is None else state["objects"][match] + RESULT_OFFSET
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"count={count} ids={ids} query={query:#x}: "
            f"eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
