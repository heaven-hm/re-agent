"""Dedicated differential test for PlaceExplosiveTBA_GetTargetId.

Exactly one src function under test: ``PlaceExplosiveTBA_GetTargetId``
(src/placeexplosivetba/PlaceExplosiveTBA_GetTargetId.c, retail VA 0x004388A0).
It returns the 32-bit target id at offset 0x2AC of the pointed-to task and must
leave the task untouched. The harness allocates a task-sized block, so eax and
the whole block are compared against US retail through igi1 DIFF + Unicorn.
Boundary ids cover 0, 1, 0x7FFFFFFF, 0x80000000 and 0xFFFFFFFF.
"""
from __future__ import annotations

import struct

ID_OFFSET = 0x2AC
SIZE = 0x2B0


def test_PlaceExplosiveTBA_GetTargetId(h) -> None:
    for value in (0, 1, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF):
        blob = bytearray(SIZE)
        struct.pack_into("<I", blob, ID_OFFSET, value)
        blob[0:4] = b"\x11\x22\x33\x44"  # unrelated field must stay untouched
        made: dict[str, int] = {}

        def setup(harness, blob=bytes(blob), made=made):
            made["task"] = harness.alloc(blob)
            return [made["task"]]

        res = h.check("PlaceExplosiveTBA_GetTargetId", setup=setup)
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"value={value:#x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
