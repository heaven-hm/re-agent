"""Dedicated differential test for CarAI_IsStopCmd (retail VA 0x004258E0).

Exactly one src function under test: ``CarAI_IsStopCmd``
(src/vehicle/CarAI_IsStopCmd.c). Returns 1 for command types 6 and 7, else 0.
The default manifest batch only feeds random scalars; this case exhausts the
neighbourhood around both accepted values and the 32-bit extremes against US
retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

CASES = list(range(3, 11)) + [-2, -1, 0, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF]


def test_CarAI_IsStopCmd(h) -> None:
    for value in CASES:
        res = h.check("CarAI_IsStopCmd", [value])
        raw = value & 0xFFFFFFFF
        expected = 1 if raw in (6, 7) else 0
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"arg={raw:#010x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected}"
        )
