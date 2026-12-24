"""Dedicated differential test for HumanPlayer_WeaponReloadEnter (US retail VA 0x0040F170).

Retail at 0x0040F170:
mov eax,[esp+4]; mov dword ptr [eax+0x14], 0x40F180; ret
The only effect is the handler store.

The recovered handler address is stored through `igi_guest_function()` as a 32-bit guest
code pointer; the differential compares the 4-byte store (and any field the body also
writes) against the retail x86 in the Unicorn oracle. The buffers are seeded with 0xA5 so
a missing or misplaced store cannot hide behind already-zero memory.
"""
from __future__ import annotations

import struct



def _sentinel(size: int) -> bytes:
    return bytes([165]) * size


def test_HumanPlayer_WeaponReloadEnter(h) -> None:
    addresses = {}

    def setup(harness):
        state_machine = harness.alloc(_sentinel(0x40))
        addresses["state"] = state_machine
        return [state_machine]

    h.check("HumanPlayer_WeaponReloadEnter", setup=setup)
    got = int.from_bytes(h.emu.read(addresses["state"] + 0x14, 4), "little")
    assert got == 0x0040F180, f"state+0x14: got {got:#x}, expected 0x40F180"
