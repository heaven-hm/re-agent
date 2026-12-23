"""Dedicated differential test for Human_IsCrouching (retail VA 0x00463180).

Exactly one src function under test: ``Human_IsCrouching``
(src/human/Human_IsCrouching.c). Returns the crouch byte at offset 0x33D of a
GuestHuman as a char. This case fills the 0x340-byte object with a nonzero
pattern and sweeps every byte boundary against US retail through igi1 DIFF +
Unicorn; the low byte is asserted explicitly.
"""
from __future__ import annotations

OBJECT_SIZE = 0x340
CROUCH_OFFSET = 0x33D
VALUES = (0, 1, 0x7F, 0x80, 0xFF)


def test_Human_IsCrouching(h) -> None:
    for value in VALUES:
        data = bytearray((i * 13 + 0x71) & 0xFF for i in range(OBJECT_SIZE))
        data[CROUCH_OFFSET] = value

        def _setup(h, data=bytes(data)):
            return [h.alloc(data)]

        res = h.check("Human_IsCrouching", setup=_setup)
        assert (res.eax & 0xFF) == value, (
            f"crouch={value:#04x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
