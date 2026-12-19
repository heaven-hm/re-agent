"""Dedicated differential test for Param_Real32 (retail VA 0x004F0F50).

Returns the 32-bit type-code stored at 0x00A71870. The default batch only
exercises zeroed state, so this case plants a nonzero value and compares eax
and the global word against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

TYPE_CODE_ADDR = 0x00A71870
TYPE_CODE_VALUE = 0x0BADF00D


def test_Param_Real32(h) -> None:
    res = h.check(
        "Param_Real32",
        [],
        mem={TYPE_CODE_ADDR: struct.pack("<I", TYPE_CODE_VALUE)},
        watch={TYPE_CODE_ADDR: 4},
    )
    assert (res.eax & 0xFFFFFFFF) == TYPE_CODE_VALUE, (
        f"eax={res.eax & 0xFFFFFFFF:#x}, expected {TYPE_CODE_VALUE:#x}"
    )
