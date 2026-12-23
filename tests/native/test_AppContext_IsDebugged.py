"""Dedicated differential test for AppContext_IsDebugged (retail VA 0x0048F1B0).

Exactly one src function under test: ``AppContext_IsDebugged``
(src/core/AppContext_IsDebugged.c). It returns the 32-bit word at 0x005C8BF8
as an int, without any transformation. This case seeds the global with zero,
sign and pattern boundary values against US retail through igi1 DIFF + Unicorn
and asserts the returned bit pattern plus that the slot is unchanged.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x005C8BF8
VALUES = (0x00000000, 0x00000001, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF, 0xA5A5A5A5)


def test_AppContext_IsDebugged(h) -> None:
    for value in VALUES:
        res = h.check(
            "AppContext_IsDebugged",
            mem={GLOBAL_ADDR: struct.pack("<I", value)},
            watch={GLOBAL_ADDR: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"seed={value:#x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == value, f"global clobbered: {stored:#x}, expected {value:#x}"
