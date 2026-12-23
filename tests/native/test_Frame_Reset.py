"""Dedicated differential test for Frame_Reset (retail VA 0x004977F0).

Exactly one src function under test: ``Frame_Reset``
(src/misc/Frame_Reset.c). Stores the address of US global 0x00684118 into the
32-bit US global 0x006E5B98. Because the guest space is 4 GiB-aligned, the
host pointer truncates back to the guest address, so the stored value must be
exactly 0x00684118. The default manifest batch only runs zeroed state; this
case seeds the slot and watches it against US retail through igi1 DIFF +
Unicorn.
"""
from __future__ import annotations

import struct

FRAME_SLOT_ADDR = 0x006E5B98
FRAME_TARGET_ADDR = 0x00684118


def test_Frame_Reset(h) -> None:
    h.check(
        "Frame_Reset",
        mem={FRAME_SLOT_ADDR: struct.pack("<I", 0xDEADBEEF)},
        watch={FRAME_SLOT_ADDR: 4},
    )
    stored = h.emu.u32(FRAME_SLOT_ADDR)
    assert stored == FRAME_TARGET_ADDR, (
        f"global={stored:#010x}, expected {FRAME_TARGET_ADDR:#010x}"
    )
