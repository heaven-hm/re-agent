"""Dedicated differential test for Param_Range02 (retail VA 0x004F1C90).

Exactly one src function under test: ``Param_Range02``
(src/script/Param_Range02.c). Lazily initialises the [0.0, 2.0] script
parameter-range descriptor at guest 0x00A76BF0 (min=0, max=0x40000000) and
returns its guest pointer. The default manifest batch only checks eax/no-fault
with no pointer args; this case also compares the 8-byte descriptor write
against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

BASE = 0x00A76BF0


def test_Param_Range02(h) -> None:
    res = h.check(
        "Param_Range02",
        [],
        mem={BASE: bytes(8)},
        watch={BASE: 8},
    )
    assert (res.eax & 0xFFFFFFFF) == BASE, f"returned range pointer {res.eax:#x} != {BASE:#x}"
