"""Dedicated differential test for Human_IsDead (retail VA 0x00463170).

Exactly one src function under test: ``Human_IsDead``
(src/human/Human_IsDead.c). Returns the uint8 dead flag at offset 0xCF5 of a
GuestHuman. This case fills the 0xD00-byte object with a nonzero pattern and
sweeps every byte boundary (0, 1, 0x7F, 0x80, 0xFF) against US retail through
igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

OBJECT_SIZE = 0xD00
DEAD_OFFSET = 0xCF5
VALUES = (0, 1, 0x7F, 0x80, 0xFF)


def test_Human_IsDead(h) -> None:
    for value in VALUES:
        data = bytearray((i * 11 + 0x31) & 0xFF for i in range(OBJECT_SIZE))
        data[DEAD_OFFSET] = value

        def _setup(h, data=bytes(data)):
            return [h.alloc(data)]

        res = h.check("Human_IsDead", setup=_setup)
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"dead={value:#04x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
