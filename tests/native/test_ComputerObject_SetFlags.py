"""Dedicated differential test for ComputerObject_SetFlags (retail VA 0x004682E0).

Exactly one src function under test: ``ComputerObject_SetFlags``
(src/menu/ComputerObject_SetFlags.c). Stores the 32-bit flags argument at
object + 0x20 and returns 0. This case seeds a 0x40-byte object with
sentinels and sweeps boundary flags values against US retail through igi1
DIFF + Unicorn (eax and the watched object).
"""
from __future__ import annotations

import struct

OBJECT_SIZE = 0x40
FLAGS_OFFSET = 0x20
SENTINEL = 0xA5
FLAGS = (0, 1, 0xFFFFFFFF, 0x12345678, 0x80000000)


def test_ComputerObject_SetFlags(h) -> None:
    for flags in FLAGS:
        state: dict[str, int] = {}

        def _setup(h, flags=flags, state=state):
            obj = h.alloc(bytes([SENTINEL]) * OBJECT_SIZE)
            state["object"] = obj
            return [obj, flags]

        res = h.check("ComputerObject_SetFlags", setup=_setup)
        assert (res.eax & 0xFFFFFFFF) == 0, f"flags={flags:#x}: eax={res.eax & 0xFFFFFFFF:#x}"

        data = h.emu.read(state["object"], OBJECT_SIZE)
        stored = struct.unpack_from("<I", data, FLAGS_OFFSET)[0]
        assert stored == flags, f"flags={flags:#x}: stored={stored:#x}"
        assert data[:FLAGS_OFFSET] == bytes([SENTINEL]) * FLAGS_OFFSET, "prefix changed"
        assert data[FLAGS_OFFSET + 4:] == bytes([SENTINEL]) * (OBJECT_SIZE - FLAGS_OFFSET - 4), (
            "tail changed"
        )
