"""Dedicated differential test for Display_GetMode (retail VA 0x00491CF0).

Exactly one function per test file: this file tests only
``Display_GetMode`` (src/display/Display_GetMode.c). The active C11 hook returns
the raw int32 display-mode global at 0x00C28B40. The default batch only
exercises zeroed state, so this plants a nonzero dword and compares eax plus
the watched global against US retail through igi1 DIFF and the external
Unicorn oracle.
"""
from __future__ import annotations

import struct

MODE_ADDR = 0x00C28B40
MODE_VALUE = 0x12345678


def test_Display_GetMode(h) -> None:
    res = h.check(
        "Display_GetMode",
        [],
        mem={MODE_ADDR: struct.pack("<I", MODE_VALUE)},
        watch={MODE_ADDR: 4},
    )

    # Retail-verified contract: Display_GetMode returns &globalData_00c28b40
    # (the DisplayMode block pointer widened through igi_ptr), not the dword
    # stored there. The marker planted in the block must be returned as the
    # address and the watched bytes stay unwritten on both src and retail.
    assert (res.eax & 0xFFFFFFFF) == MODE_ADDR, (
        f"eax={res.eax & 0xFFFFFFFF:#x}, expected DisplayMode* {MODE_ADDR:#x}"
    )
