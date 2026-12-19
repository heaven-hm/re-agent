"""Dedicated differential test for ComputerObject_SetFlags (retail VA 0x004682E0).

Exactly one src function under test: ``ComputerObject_SetFlags``
(src/menu/ComputerObject_SetFlags.c). It stores ``flags`` at ``object + 0x20``
and returns 0. This case allocates a 0x40-byte object filled with a sentinel
and sweeps boundary flag values (0, 1, sign bit, all-ones, mixed 0xFF) against
US retail through igi1 DIFF + Unicorn, asserting eax, the stored dword and that
no byte outside the target field was touched.
"""
from __future__ import annotations

import struct

OBJECT_SIZE = 0x40
FIELD_OFFSET = 0x20
SENTINEL = 0xAA
FLAGS = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0xA5A5A5A5, 0xDEADBEEF)


def _setup_for(flags, seen):
    def _setup(h):
        obj = h.alloc(bytes([SENTINEL]) * OBJECT_SIZE)
        seen.append(obj)
        return [obj, flags]

    return _setup


def test_ComputerObject_SetFlags(h) -> None:
    for flags in FLAGS:
        seen: list[int] = []
        res = h.check("ComputerObject_SetFlags", setup=_setup_for(flags, seen))
        obj = seen[0]
        assert (res.eax & 0xFFFFFFFF) == 0, (
            f"flags={flags:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected 0"
        )
        blob = h.emu.read(obj, OBJECT_SIZE)
        stored = struct.unpack("<I", blob[FIELD_OFFSET:FIELD_OFFSET + 4])[0]
        assert stored == flags, (
            f"flags={flags:#x}: object+0x20={stored:#x}"
        )
        untouched = blob[:FIELD_OFFSET] + blob[FIELD_OFFSET + 4:]
        assert untouched == bytes([SENTINEL]) * (OBJECT_SIZE - 4), (
            "bytes outside object+0x20 were modified"
        )
