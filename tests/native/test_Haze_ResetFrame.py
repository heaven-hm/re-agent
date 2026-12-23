"""Dedicated differential test for Haze_ResetFrame (retail VA 0x004DA2F0).

Exactly one src function under test: ``Haze_ResetFrame``
(src/fx/Haze_ResetFrame.c). Writes 0 to the 32-bit US global 0x00A5E300.
The default manifest batch only runs zeroed state, where the write is
invisible; this case seeds a non-zero value and watches the global against US
retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

HAZE_FRAME_ADDR = 0x00A5E300


def test_Haze_ResetFrame(h) -> None:
    h.check(
        "Haze_ResetFrame",
        mem={HAZE_FRAME_ADDR: struct.pack("<I", 0xDEADBEEF)},
        watch={HAZE_FRAME_ADDR: 4},
    )
    assert h.emu.u32(HAZE_FRAME_ADDR) == 0, (
        f"global={h.emu.u32(HAZE_FRAME_ADDR):#x}, expected 0"
    )
