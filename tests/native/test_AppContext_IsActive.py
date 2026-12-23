"""Dedicated differential test for AppContext_IsActive (retail VA 0x0048F170).

Exactly one function per test file: this file tests only
``AppContext_IsActive`` (src/core/AppContext_IsActive.c). The active C11 hook
returns the raw int32 AppContext active flag global at 0x005C8BFC (the body
does not normalise to 0/1). The default batch only exercises zeroed state, so
this plants a nonzero dword and compares eax plus the watched global against
US retail through igi1 DIFF and the external Unicorn oracle.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x005C8BFC
PLANT = 0x12345678


def test_AppContext_IsActive(h) -> None:
    res = h.check(
        "AppContext_IsActive",
        [],
        mem={GLOBAL_ADDR: struct.pack("<I", PLANT)},
        watch={GLOBAL_ADDR: 4},
    )

    assert (res.eax & 0xFFFFFFFF) == PLANT, (
        f"eax={res.eax & 0xFFFFFFFF:#x}, expected raw global {PLANT:#x}"
    )
