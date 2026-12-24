"""Dedicated differential test for Door_AddSymbols (US retail VA 0x00447a90).

Retail sets the activation byte at object+0x19E and registers the s_isLocked, s_isOpen, s_isClosed, s_isLastClosed, s_isLastOpen, s_isPicked, s_nDoorOpenTicks script symbol(s) against the object's fields.

The fixture seeds a zeroed object, the task type name and an empty one-bucket
script symbol table. The already-activated branch compares through the Unicorn
oracle (Harness.check, recorded as the golden vector); the activating branch
allocates its symbol nodes through Mem_Alloc, so it is compared with the
same-process recompiled-guest diff (Emu.diff), where both sides share the
allocator.
"""
from __future__ import annotations

from tests.symbol_handler_fixtures import seed_symbol_state

FLAG_OFFSET = 0x19e
OBJECT_SIZE = 0x2b0


def test_Door_AddSymbols(h) -> None:
    def setup(hs):
        handler_object = hs.alloc(OBJECT_SIZE)
        hs.write(handler_object + FLAG_OFFSET, b"\x01")
        return [handler_object]

    h.check("Door_AddSymbols", setup=setup)


def test_Door_AddSymbols_activation(h) -> None:
    emu = h.emu
    emu.reset()
    handler_object = emu.alloc(OBJECT_SIZE)
    emu.write(handler_object + FLAG_OFFSET, b"\x00")
    seed_symbol_state(emu)
    res = emu.diff("Door_AddSymbols", handler_object)
    assert res.status == "IDENTICAL", res
    assert emu.u8(handler_object + FLAG_OFFSET) == 1
