"""Dedicated differential test for ComputerObject_SetFlags (US retail VA 0x004682E0).

Retail is `mov ecx,[esp+4]; mov eax,[esp+8]; mov [ecx+0x20],eax; ret`: it stores the
flags into the object and **returns the flags**, because eax still holds the second
argument. The body returned 0. Flags that differ from every plausible constant, plus a
check of the stored field, so neither a constant return nor a body that returns the
right value without storing can pass.
"""
from __future__ import annotations

import struct

FLAGS_GLOBAL = 0x03000040
FLAGS = 0x5A5A0007
OTHER = 0x0000C0DE


def _object(h) -> int:
    return h.alloc(struct.pack("<I", 0xDEADBEEF) + bytes(0x20))


def test_ComputerObject_SetFlags_returns_the_flags_it_stores(h) -> None:
    made = {}

    def setup(harness):
        made["object"] = _object(harness)
        return [made["object"], FLAGS]

    result = h.check("ComputerObject_SetFlags", setup=setup)
    assert result.eax == FLAGS, f"eax must be the flags argument, got 0x{result.eax:08X}"
    assert h.emu.read(made["object"] + 0x20, 4) == struct.pack("<I", FLAGS)


def test_ComputerObject_SetFlags_returns_a_second_flag_word(h) -> None:
    made = {}

    def setup(harness):
        made["object"] = _object(harness)
        return [made["object"], OTHER]

    result = h.check("ComputerObject_SetFlags", setup=setup)
    assert result.eax == OTHER, f"eax must follow the flags argument, got 0x{result.eax:08X}"
    assert h.emu.read(made["object"] + 0x20, 4) == struct.pack("<I", OTHER)
