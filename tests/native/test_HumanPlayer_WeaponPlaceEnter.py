"""Dedicated differential test for HumanPlayer_WeaponPlaceEnter (US retail VA 0x0040F930).

Retail at 0x0040F930:
mov eax,[esp+8]; mov ecx,[esp+4]; mov byte ptr [eax+0x4D1],1; mov dword ptr [ecx+0x14],0x40F950; ret
Sets the place flag and stores the handler.

The recovered handler address is stored through `igi_guest_function()` as a 32-bit guest
code pointer; the differential compares the 4-byte store (and any field the body also
writes) against the retail x86 in the Unicorn oracle. The buffers are seeded with 0xA5 so
a missing or misplaced store cannot hide behind already-zero memory.
"""
from __future__ import annotations

import struct



def _sentinel(size: int) -> bytes:
    return bytes([165]) * size


def test_HumanPlayer_WeaponPlaceEnter(h) -> None:
    addresses = {}

    def setup(harness):
        state_machine = harness.alloc(_sentinel(0x40))
        human = harness.alloc(_sentinel(0x500))
        addresses["state"] = state_machine
        addresses["human"] = human
        return [state_machine, human]

    h.check("HumanPlayer_WeaponPlaceEnter", setup=setup)
    got = int.from_bytes(h.emu.read(addresses["state"] + 0x14, 4), "little")
    assert got == 0x0040F950, f"state+0x14: got {got:#x}, expected 0x40F950"
    got = int.from_bytes(h.emu.read(addresses["human"] + 0x4D1, 1), "little")
    assert got == 0x01, f"human+0x4d1: got {got:#x}, expected 0x1"
