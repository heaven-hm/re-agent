"""Dedicated differential test for Human_GetTeam (retail VA 0x00463130).

Exactly one src function under test: ``Human_GetTeam``
(src/human/Human_GetTeam.c). Returns the int32 team field at offset 0xFC of a
GuestHuman. This case fills the 0x340-byte object with a nonzero pattern and
sweeps boundary team values against US retail through igi1 DIFF + Unicorn,
comparing eax.
"""
from __future__ import annotations

import struct

OBJECT_SIZE = 0x340
TEAM_OFFSET = 0xFC
VALUES = (0, 1, 2, -1, 0x7FFFFFFF, -0x80000000)


def test_Human_GetTeam(h) -> None:
    for value in VALUES:
        data = bytearray((i * 3 + 0x51) & 0xFF for i in range(OBJECT_SIZE))
        struct.pack_into("<i", data, TEAM_OFFSET, value)

        def _setup(h, data=bytes(data)):
            return [h.alloc(data)]

        res = h.check("Human_GetTeam", setup=_setup)
        assert (res.eax & 0xFFFFFFFF) == (value & 0xFFFFFFFF), (
            f"team={value:#x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
