"""Differential test for DateTime_Compare (US retail VA 0x0052D630).

The function formats two DateTime structs into stack buffers and compares the
resulting text. The body allocates both formatting buffers in guest scratch.
"""
from __future__ import annotations

LEFT = 0x00B01000
RIGHT = 0x00B01100


def test_DateTime_Compare(h) -> None:
    cases = (
        (bytes(0x40), bytes(0x40)),
        (b"\x01" + bytes(0x3F), b"\x02" + bytes(0x3F)),
        (b"\x20\x07\xe8\x07\x01\x01\x00\x00" + bytes(0x38),
         b"\x20\x07\xe8\x07\x01\x02\x00\x00" + bytes(0x38)),
    )
    for left, right in cases:
        h.check(
            "DateTime_Compare",
            args=[LEFT, RIGHT],
            mem={LEFT: left, RIGHT: right},
            watch={LEFT: 0x40, RIGHT: 0x40},
        )
