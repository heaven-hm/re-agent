"""Dedicated differential test for CarAI_IsMoveCmd (retail VA 0x004258C0).

Exactly one src function under test: ``CarAI_IsMoveCmd``
(src/vehicle/CarAI_IsMoveCmd.c). Returns 1 for command types 2 and 3, else 0.
The default manifest batch only feeds random scalars; this case exhausts the
neighbourhood around both accepted values and the 32-bit extremes against US
retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

CASES = list(range(-2, 11)) + [0x7FFFFFFF, 0x80000000, 0xFFFFFFFF]


def test_CarAI_IsMoveCmd(h) -> None:
    for value in CASES:
        res = h.check("CarAI_IsMoveCmd", [value])
        raw = value & 0xFFFFFFFF
        expected = 1 if raw in (2, 3) else 0
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"arg={raw:#010x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected}"
        )
