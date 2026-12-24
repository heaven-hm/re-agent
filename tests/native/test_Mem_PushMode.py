"""Dedicated differential test for Mem_PushMode (US retail VA 0x004B0D60).

Source under test: src/mem/Mem_PushMode.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail saves the current mode byte at 0x009422FD, decrements the mode stack index
at 0x00A960E0 and stores the saved byte at index+0x009422E8; eax at return is the
decremented index.
"""
from __future__ import annotations

import struct

from tests.harness import u32

MODE_GLOBAL = 0x009422FD
INDEX_GLOBAL = 0x00A960E0
MODE_STACK_BASE = 0x009422E8


def test_Mem_PushMode_saves_the_mode_byte_and_returns_the_new_index(h) -> None:
    mem = {MODE_GLOBAL: bytes([0x11]), INDEX_GLOBAL: u32(5)}
    watch = {MODE_GLOBAL: 1, INDEX_GLOBAL: 4, MODE_STACK_BASE + 4: 1}
    result = h.check("Mem_PushMode", (0x22,), mem=mem, watch=watch)
    assert result.status == "IDENTICAL"
    assert h.emu.read(MODE_GLOBAL, 1) == bytes([0x22])
    assert struct.unpack("<i", h.emu.read(INDEX_GLOBAL, 4))[0] == 4
    assert h.emu.read(MODE_STACK_BASE + 4, 1) == bytes([0x11])
