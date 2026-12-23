"""Dedicated differential test for ComputerStartup_SetCallback (US retail VA 0x00466390).

Retail is `mov ecx,[esp+8]; mov edx,[esp+4]; mov eax,[esp+0xc]; mov [edx+ecx*4+0x74],eax;
ret`: it stores the third argument at `param1 + 0x74 + param2*4` and **returns the third
argument**, because eax still holds it. The body returned 0. The index is non-zero so the
stored slot proves the argument is used as an index, not just returned.
"""
from __future__ import annotations

import struct

INDEX = 3
SLOT_BASE = 0x74
CALLBACK = 0x0046CA11
OTHER = 0x0046D2B2


def _table(h) -> int:
    return h.alloc(bytes(0x100))


def test_ComputerStartup_SetCallback_returns_the_callback_it_stores(h) -> None:
    made = {}

    def setup(harness):
        made["table"] = _table(harness)
        return [made["table"], INDEX, CALLBACK]

    result = h.check("ComputerStartup_SetCallback", setup=setup)
    assert result.eax == CALLBACK, f"eax must be the third argument, got 0x{result.eax:08X}"
    assert h.emu.read(made["table"] + SLOT_BASE + INDEX * 4, 4) == struct.pack("<I", CALLBACK)


def test_ComputerStartup_SetCallback_returns_the_third_argument_not_the_second(h) -> None:
    """eax is loaded from [esp+0xc]: returning param2 would look plausible and be wrong."""
    made = {}

    def setup(harness):
        made["table"] = _table(harness)
        return [made["table"], 1, OTHER]

    result = h.check("ComputerStartup_SetCallback", setup=setup)
    assert result.eax == OTHER, f"eax must be param3, got 0x{result.eax:08X}"
    assert h.emu.read(made["table"] + SLOT_BASE + 1 * 4, 4) == struct.pack("<I", OTHER)
