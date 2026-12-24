"""Dedicated differential test for AILookAtEvent_Start (US retail VA 0x0048E080).

Retail at 0x0048E080:
mov eax,[esp+8]; mov dword ptr [eax+0x18],0x48E0A0; mov eax,[eax+0x28]; mov dword ptr [eax+0x24],0xFFFFFFFF; ret

The recovered handler address is stored through `igi_guest_function()` as a 32-bit guest
code pointer; the differential compares the 4-byte store (and any field the body also
writes) against the retail x86 in the Unicorn oracle. The buffers are seeded with 0xA5 so
a missing or misplaced store cannot hide behind already-zero memory.
"""
from __future__ import annotations

import struct



def _sentinel(size: int) -> bytes:
    return bytes([165]) * size


def test_AILookAtEvent_Start(h) -> None:
    addresses = {}

    def setup(harness):
        ai_state = harness.alloc(_sentinel(0x40))
        pool = harness.alloc(_sentinel(0x30))
        action_bytes = bytearray(_sentinel(0x40))
        struct.pack_into("<I", action_bytes, 0x28, pool)
        ai_action = harness.alloc(bytes(action_bytes))
        addresses["action"] = ai_action
        addresses["pool"] = pool
        return [ai_state, ai_action]

    h.check("AILookAtEvent_Start", setup=setup)
    got = int.from_bytes(h.emu.read(addresses["action"] + 0x18, 4), "little")
    assert got == 0x0048E0A0, f"action+0x18: got {got:#x}, expected 0x48E0A0"
    got = int.from_bytes(h.emu.read(addresses["pool"] + 0x24, 4), "little")
    assert got == 0xFFFFFFFF, f"pool+0x24: got {got:#x}, expected 0xFFFFFFFF"
