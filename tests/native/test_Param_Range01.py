"""Dedicated differential test for Param_Range01 (retail VA 0x004F1C70).

Exactly one src function under test: ``Param_Range01``
(src/script/Param_Range01.c). Lazily initialises the [0.0, 1.0] script
parameter-range descriptor at guest 0x00A76BE0 (min=0, max=0x3F800000) and
returns its guest pointer. The default manifest batch only checks eax/no-fault
with no pointer args; this case also compares the 8-byte descriptor write
against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

BASE = 0x00A76BE0


def test_Param_Range01(h) -> None:
    res = h.check(
        "Param_Range01",
        [],
        mem={BASE: bytes(8)},
        watch={BASE: 8},
    )
    assert (res.eax & 0xFFFFFFFF) == BASE, f"returned range pointer {res.eax:#x} != {BASE:#x}"
