"""Dedicated differential test for HumanAI_AddSymbols (US retail VA 0x00450770).

Retail sets the activation byte at object+0x3AB8 and registers the s_isDetection script symbol(s) against the object's fields.

The fixture seeds a zeroed object, the task type name and an empty one-bucket
script symbol table. The already-activated branch compares through the Unicorn
oracle (Harness.check, recorded as the golden vector); the activating branch
allocates its symbol nodes through Mem_Alloc, so it is compared with the
same-process recompiled-guest diff (Emu.diff), where both sides share the
allocator.
"""
from __future__ import annotations

from tests.symbol_handler_fixtures import seed_symbol_state

FLAG_OFFSET = 0x3ab8
OBJECT_SIZE = 0x3ad0


def test_HumanAI_AddSymbols(h) -> None:
    def setup(hs):
        handler_object = hs.alloc(OBJECT_SIZE)
        hs.write(handler_object + FLAG_OFFSET, b"\x01")
        return [handler_object]

    h.check("HumanAI_AddSymbols", setup=setup)


def test_HumanAI_AddSymbols_activation(h) -> None:
    emu = h.emu
    emu.reset()
    handler_object = emu.alloc(OBJECT_SIZE)
    emu.write(handler_object + FLAG_OFFSET, b"\x00")
    seed_symbol_state(emu)
    res = emu.diff("HumanAI_AddSymbols", handler_object)
    assert res.status == "IDENTICAL", res
    assert emu.u8(handler_object + FLAG_OFFSET) == 1
