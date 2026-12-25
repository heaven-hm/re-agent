"""Differential test for QObj_Open (US retail VA 0x004D9730)."""
from __future__ import annotations
import struct

RESULT_ADDR = 0x00548638

def test_QObj_Open(h) -> None:
    h.check("QObj_Open", mem={RESULT_ADDR: struct.pack("<I", 0x11111111)}, watch={RESULT_ADDR: 4})
