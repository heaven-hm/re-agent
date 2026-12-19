"""Dedicated differential test for Level_Delete (retail VA 0x004F0610).

Exactly one src function under test: ``Level_Delete``
(src/core/Level_Delete.c). Clearing function: writes 0 to the 32-bit US global
0x00A758A4. The default manifest batch only runs zeroed state, where the
write is invisible; this case seeds a non-zero handle and watches the global
against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

LEVEL_HANDLE_ADDR = 0x00A758A4


def test_Level_Delete(h) -> None:
    h.check(
        "Level_Delete",
        mem={LEVEL_HANDLE_ADDR: struct.pack("<I", 0xDEADBEEF)},
        watch={LEVEL_HANDLE_ADDR: 4},
    )
    assert h.emu.u32(LEVEL_HANDLE_ADDR) == 0, (
        f"global={h.emu.u32(LEVEL_HANDLE_ADDR):#x}, expected 0"
    )
