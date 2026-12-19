"""Dedicated differential test for PatrolPathCommand_GetType.

Exactly one src function under test: ``PatrolPathCommand_GetType``
(src/patrolpathcommand/PatrolPathCommand_GetType.c, retail VA 0x00453540).
It returns the 32-bit word at offset 0x20 of the pointed-to command and must
leave the block untouched. The harness allocates a command-sized block, so the
returned eax and the whole block are compared against US retail through igi1
DIFF + Unicorn. Boundary values cover 0, 1, 0x7FFFFFFF, 0x80000000 and
0xFFFFFFFF so sign handling of the ``int`` return is exercised.
"""
from __future__ import annotations

import struct

TYPE_OFFSET = 0x20
SIZE = 0x24


def test_PatrolPathCommand_GetType(h) -> None:
    for value in (0, 1, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF):
        blob = bytearray(SIZE)
        struct.pack_into("<I", blob, TYPE_OFFSET, value)
        blob[0:4] = b"\xAA\xBB\xCC\xDD"  # unrelated field must stay untouched
        made: dict[str, int] = {}

        def setup(harness, blob=bytes(blob), made=made):
            made["command"] = harness.alloc(blob)
            return [made["command"]]

        res = h.check("PatrolPathCommand_GetType", setup=setup)
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"value={value:#x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
