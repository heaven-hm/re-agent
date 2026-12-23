"""Dedicated differential test for Rain_IsEnabled (retail VA 0x00499FE0).

Exactly one src function under test: ``Rain_IsEnabled``
(src/fx/Rain_IsEnabled.c). Returns the 32-bit US global 0x00543C58 verbatim.
The default manifest batch only runs zeroed state; this case locks the full
32-bit range (including both sign extremes) against US retail through igi1
DIFF + Unicorn.
"""
from __future__ import annotations

import struct

RAIN_ENABLED_ADDR = 0x00543C58


def test_Rain_IsEnabled(h) -> None:
    for value in (0x00000000, 0x00000001, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF):
        res = h.check(
            "Rain_IsEnabled",
            mem={RAIN_ENABLED_ADDR: struct.pack("<I", value)},
            watch={RAIN_ENABLED_ADDR: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"global={value:#010x}: eax={res.eax & 0xFFFFFFFF:#010x}"
        )
