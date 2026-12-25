"""Differential test for CamTask_Init (US retail VA 0x00530220)."""
from __future__ import annotations
import struct

RESULT_ADDR = 0x0054F768

def test_CamTask_Init(h) -> None:
    h.check("CamTask_Init", mem={RESULT_ADDR: struct.pack("<I", 0x11111111)}, watch={RESULT_ADDR: 4})
