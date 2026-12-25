"""Dedicated differential test for Mission_GetFirst (retail VA 0x00417090).

Exactly one src function under test: ``Mission_GetFirst``
(src/misc/Mission_GetFirst.c). It takes no arguments and returns the first
mission index, 1. This case compares the result against US retail through igi1
DIFF + Unicorn and asserts the expected value.
"""
from __future__ import annotations

EXPECTED_FIRST_MISSION = 1


def test_Mission_GetFirst(h) -> None:
    res = h.check("Mission_GetFirst", mem={0x00B00000: bytes(4)})
    assert (res.eax & 0xFFFFFFFF) == EXPECTED_FIRST_MISSION, (
        f"eax={res.eax & 0xFFFFFFFF:#x}, expected {EXPECTED_FIRST_MISSION:#x}"
    )
    assert (res.oracle_eax & 0xFFFFFFFF) == EXPECTED_FIRST_MISSION, (
        f"retail eax={res.oracle_eax & 0xFFFFFFFF:#x}, "
        f"expected {EXPECTED_FIRST_MISSION:#x}"
    )
