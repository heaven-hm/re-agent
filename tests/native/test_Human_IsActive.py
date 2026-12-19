"""Dedicated differential test for Human_IsActive (retail VA 0x00463190).

Exactly one src function under test: ``Human_IsActive``
(src/human/Human_IsActive.c). Returns the active byte at offset 0xCF6 of a
GuestHuman as a char. This case fills the 0xD00-byte object with a nonzero
pattern and sweeps every byte boundary against US retail through igi1 DIFF +
Unicorn; the low byte is asserted explicitly.
"""
from __future__ import annotations

OBJECT_SIZE = 0xD00
ACTIVE_OFFSET = 0xCF6
VALUES = (0, 1, 0x7F, 0x80, 0xFF)


def test_Human_IsActive(h) -> None:
    for value in VALUES:
        data = bytearray((i * 17 + 0x19) & 0xFF for i in range(OBJECT_SIZE))
        data[ACTIVE_OFFSET] = value

        def _setup(h, data=bytes(data)):
            return [h.alloc(data)]

        res = h.check("Human_IsActive", setup=_setup)
        assert (res.eax & 0xFF) == value, (
            f"active={value:#04x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
