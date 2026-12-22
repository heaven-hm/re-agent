"""Dedicated differential test for CameraBase_Delete (retail VA 0x004F0730).

Exactly one src function under test: ``CameraBase_Delete``
(src/camera/CameraBase_Delete.c). It clears the 32-bit CameraBase task slot at
0x00A758B8 with a single dword store. This case seeds the slot with a nonzero
guest address and compares the written slot against US retail through igi1
DIFF + Unicorn.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x00A758B8


def test_CameraBase_Delete(h) -> None:
    h.check(
        "CameraBase_Delete",
        mem={GLOBAL_ADDR: struct.pack("<I", 0xDEADBEEF)},
        watch={GLOBAL_ADDR: 4},
    )
    assert h.emu.read(GLOBAL_ADDR, 4) == struct.pack("<I", 0), "CameraBase task slot was not cleared"
