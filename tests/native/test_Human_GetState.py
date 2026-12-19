"""Dedicated differential test for Human_GetState (retail VA 0x00463110).

Exactly one src function under test: ``Human_GetState``
(src/human/Human_GetState.c). Returns the int32 state field at offset 0x2FC of
a GuestHuman. This case fills the 0x340-byte object with a nonzero pattern and
sweeps boundary state values against US retail through igi1 DIFF + Unicorn,
comparing eax.
"""
from __future__ import annotations

import struct

OBJECT_SIZE = 0x340
STATE_OFFSET = 0x2FC
VALUES = (0, 1, -1, 0x7FFFFFFF, -0x80000000, 0x12345678)


def test_Human_GetState(h) -> None:
    for value in VALUES:
        data = bytearray((i * 7 + 0x21) & 0xFF for i in range(OBJECT_SIZE))
        struct.pack_into("<i", data, STATE_OFFSET, value)

        def _setup(h, data=bytes(data)):
            return [h.alloc(data)]

        res = h.check("Human_GetState", setup=_setup)
        assert (res.eax & 0xFFFFFFFF) == (value & 0xFFFFFFFF), (
            f"state={value:#x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
