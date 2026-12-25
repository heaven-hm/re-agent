"""Differential test for Screen_RequestMode (US retail VA 0x004E7540).

Source under test: src/screen/Screen_RequestMode.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail returns 0 while a mode request is already pending (0x00A5EA65 != 0). Otherwise it
copies 0x47 dwords of the requested mode to 0x00A5E620, stores the flag byte at
0x00A5EA64, sets the pending byte and returns 1.
"""
from __future__ import annotations

import struct

PENDING = 0x00A5EA65
FLAG = 0x00A5EA64
MODE_BUFFER = 0x00A5E620
MODE_WORDS = 0x47


def test_Screen_RequestMode_copies_a_pending_mode(h) -> None:
    pattern = b"".join(struct.pack("<I", 0x5100 + i) for i in range(MODE_WORDS))

    def setup(harness):
        return [harness.alloc(pattern), 0x5A]

    result = h.check(
        "Screen_RequestMode",
        setup=setup,
        mem={PENDING: b"\x00"},
        watch={MODE_BUFFER: MODE_WORDS * 4, FLAG: 1, PENDING: 1},
    )
    assert result.eax == 1
    assert h.emu.read(MODE_BUFFER, MODE_WORDS * 4) == pattern
    assert h.emu.read(FLAG, 1) == b"\x5A"
    assert h.emu.read(PENDING, 1) == b"\x01"


def test_Screen_RequestMode_refuses_while_pending(h) -> None:
    def setup(harness):
        return [harness.alloc(bytes(MODE_WORDS * 4)), 0x5A]

    result = h.check(
        "Screen_RequestMode",
        setup=setup,
        mem={PENDING: b"\x01"},
        watch={FLAG: 1, PENDING: 1},
    )
    assert result.eax == 0
    assert h.emu.read(PENDING, 1) == b"\x01"
