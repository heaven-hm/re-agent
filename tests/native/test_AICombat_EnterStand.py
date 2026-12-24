"""Dedicated differential test for AICombat_EnterStand (US retail VA 0x0048BBD0).

Retail at 0x0048BBD0:
mov eax,[esp+8]; mov dword ptr [eax+0x18],0x48BC00; mov dword ptr [eax+0x1C],0x48BBD0; mov eax,[esp+4]; mov dword ptr [eax+0x3E50],0; ret

The recovered handler address is stored through `igi_guest_function()` as a 32-bit guest
code pointer; the differential compares the 4-byte store (and any field the body also
writes) against the retail x86 in the Unicorn oracle. The buffers are seeded with 0xA5 so
a missing or misplaced store cannot hide behind already-zero memory.
"""
from __future__ import annotations

import struct



def _sentinel(size: int) -> bytes:
    return bytes([165]) * size


def test_AICombat_EnterStand(h) -> None:
    addresses = {}

    def setup(harness):
        ai_state = harness.alloc(_sentinel(0x3E54))
        ai_action = harness.alloc(_sentinel(0x40))
        addresses["state"] = ai_state
        addresses["action"] = ai_action
        return [ai_state, ai_action]

    h.check("AICombat_EnterStand", setup=setup)
    got = int.from_bytes(h.emu.read(addresses["action"] + 0x18, 4), "little")
    assert got == 0x0048BC00, f"action+0x18: got {got:#x}, expected 0x48BC00"
    got = int.from_bytes(h.emu.read(addresses["action"] + 0x1C, 4), "little")
    assert got == 0x0048BBD0, f"action+0x1c: got {got:#x}, expected 0x48BBD0"
    got = int.from_bytes(h.emu.read(addresses["state"] + 0x3E50, 4), "little")
    assert got == 0x00000000, f"state+0x3e50: got {got:#x}, expected 0x0"
