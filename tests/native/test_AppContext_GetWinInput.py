"""Dedicated differential test for AppContext_GetWinInput (retail VA 0x0048F270).

Exactly one function per test file: this file tests only
``AppContext_GetWinInput`` (src/core/AppContext_GetWinInput.c). The active C11
hook returns the raw int32 AppContext win-input flag global at 0x005C8BE0. The
default batch only exercises zeroed state, so this plants a nonzero dword and
compares eax plus the watched global against US retail through igi1 DIFF and
the external Unicorn oracle.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x005C8BE0
PLANT = 0x12345678


def test_AppContext_GetWinInput(h) -> None:
    res = h.check(
        "AppContext_GetWinInput",
        [],
        mem={GLOBAL_ADDR: struct.pack("<I", PLANT)},
        watch={GLOBAL_ADDR: 4},
    )

    assert (res.eax & 0xFFFFFFFF) == PLANT, (
        f"eax={res.eax & 0xFFFFFFFF:#x}, expected raw global {PLANT:#x}"
    )
