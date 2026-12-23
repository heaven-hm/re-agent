"""Dedicated differential test for GenericTBA_GetAnim (retail VA 0x004485D0).

Exactly one src function under test: ``GenericTBA_GetAnim``
(src/object/GenericTBA_GetAnim.c). Returns the 16-bit anim field at offset
0x24A of a GuestGenericTBA. This case fills the 0x2A8-byte object with a
nonzero pattern and sweeps the 16-bit boundaries against US retail through
igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

import struct

OBJECT_SIZE = 0x2A8
ANIM_OFFSET = 0x24A
VALUES = (0, 1, 2, 0x7FFF, 0x8000, 0xFFFF)


def test_GenericTBA_GetAnim(h) -> None:
    for value in VALUES:
        data = bytearray((i * 5 + 0x33) & 0xFF for i in range(OBJECT_SIZE))
        struct.pack_into("<H", data, ANIM_OFFSET, value)

        def _setup(h, data=bytes(data)):
            return [h.alloc(data)]

        res = h.check("GenericTBA_GetAnim", setup=_setup)
        assert (res.eax & 0xFFFF) == value, (
            f"anim={value:#06x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
