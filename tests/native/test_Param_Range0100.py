"""Dedicated differential test for Param_Range0100 (retail VA 0x004F1CB0).

Exactly one src function under test: ``Param_Range0100``
(src/script/Param_Range0100.c). Lazily initialises the [0.0, 100.0] script
parameter-range descriptor at guest 0x00A76BE8 (min=0, max=0x42C80000) and
returns its guest pointer. The default manifest batch only checks eax/no-fault
with no pointer args; this case also compares the 8-byte descriptor write
against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

BASE = 0x00A76BE8


def test_Param_Range0100(h) -> None:
    res = h.check(
        "Param_Range0100",
        [],
        mem={BASE: bytes(8)},
        watch={BASE: 8},
    )
    assert (res.eax & 0xFFFFFFFF) == BASE, f"returned range pointer {res.eax:#x} != {BASE:#x}"
