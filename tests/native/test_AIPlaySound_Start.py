"""Dedicated differential test for AIPlaySound_Start (US retail VA 0x0048DF70).

Retail at 0x0048DF70:
mov eax,[esp+8]; mov dword ptr [eax+0x18], 0x0048DF80; ret
The only effect is the 32-bit handler store at aiAction+0x18.

The recovered handler address is stored through `igi_guest_function()` as a 32-bit guest
code pointer; the differential compares the 4-byte store (and any field the body also
writes) against the retail x86 in the Unicorn oracle. The buffers are seeded with 0xA5 so
a missing or misplaced store cannot hide behind already-zero memory.
"""
from __future__ import annotations

import struct



def _sentinel(size: int) -> bytes:
    return bytes([165]) * size


def test_AIPlaySound_Start(h) -> None:
    addresses = {}

    def setup(harness):
        ai_state = harness.alloc(_sentinel(0x40))
        ai_action = harness.alloc(_sentinel(0x40))
        addresses["action"] = ai_action
        return [ai_state, ai_action]

    h.check("AIPlaySound_Start", setup=setup)
    got = int.from_bytes(h.emu.read(addresses["action"] + 0x18, 4), "little")
    assert got == 0x0048DF80, f"action+0x18: got {got:#x}, expected 0x48DF80"
