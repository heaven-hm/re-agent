"""Differential test for Regex_InitClasses (US retail VA 0x004AFF90).

Retail fills 0x40 dwords of the class table with 0x01010101 (`rep stosd`) and
then writes 1 to the out-count pointer.
"""
from __future__ import annotations

CLASSES = 0x00B00000
COUNT = 0x00B01000


def test_Regex_InitClasses(h) -> None:
    mem = {CLASSES: bytes([0xFF]) * (0x40 * 4), COUNT: b"\xA5" * 4}
    res = h.check("Regex_InitClasses", args=[CLASSES, COUNT], mem=mem, watch={CLASSES: 0x100, COUNT: 4})
    assert res.status == "IDENTICAL"
    assert h.emu.read(CLASSES, 0x100) == (b"\x01\x01\x01\x01") * 0x40
    assert h.emu.read(COUNT, 4) == b"\x01\0\0\0"
