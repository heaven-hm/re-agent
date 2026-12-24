"""Dedicated differential test for AICombatAnya_Enter (US retail VA 0x0048AC90).

Retail at 0x0048AC90:
mov eax,[esp+8]; mov dword ptr [eax+0x18],0x48ACC0; mov dword ptr [eax+0x1C],0x48AC90; mov eax,[esp+4]; mov dword ptr [eax+0x3E50],0; ret
The two slots get Named_Combat and the enter handler; the AI state word at +0x3E50 is zeroed.

The recovered handler address is stored through `igi_guest_function()` as a 32-bit guest
code pointer; the differential compares the 4-byte store (and any field the body also
writes) against the retail x86 in the Unicorn oracle. The buffers are seeded with 0xA5 so
a missing or misplaced store cannot hide behind already-zero memory.
"""
from __future__ import annotations

import struct



def _sentinel(size: int) -> bytes:
    return bytes([165]) * size


def test_AICombatAnya_Enter(h) -> None:
    addresses = {}

    def setup(harness):
        ai_state = harness.alloc(_sentinel(0x3E54))
        ai_action = harness.alloc(_sentinel(0x40))
        addresses["state"] = ai_state
        addresses["action"] = ai_action
        return [ai_state, ai_action]

    h.check("AICombatAnya_Enter", setup=setup)
    got = int.from_bytes(h.emu.read(addresses["action"] + 0x18, 4), "little")
    assert got == 0x0048ACC0, f"action+0x18: got {got:#x}, expected 0x48ACC0"
    got = int.from_bytes(h.emu.read(addresses["action"] + 0x1C, 4), "little")
    assert got == 0x0048AC90, f"action+0x1c: got {got:#x}, expected 0x48AC90"
    got = int.from_bytes(h.emu.read(addresses["state"] + 0x3E50, 4), "little")
    assert got == 0x00000000, f"state+0x3e50: got {got:#x}, expected 0x0"
