"""Dedicated differential test for Human_GetWeaponHandler (retail VA 0x00460070).

Retail calls WeaponSlots_Get (0x004F2060) on the slot array at ``human + 0x4c4``
with index 0 and returns its result unchanged -- the callee's return value is the
function's return value. The recovered body used to discard it and return zero;
it now returns the callee result. Both a populated and an empty slot are driven
so the return-value comparison has a non-zero discriminator.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

SLOTS_FIELD = 0x4C4
HUMAN_SIZE = 0x520


def test_Human_GetWeaponHandler_returns_the_slot_task(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        task = guest_object(harness, 0x40, tail_fill=0x33)
        human = guest_object(harness, HUMAN_SIZE, tail_fill=0x00)
        ref_object.put(harness, human + SLOTS_FIELD, struct.pack("<I", task))
        state.update(task=task)
        return [human]

    result = h.check("Human_GetWeaponHandler", setup=setup)
    assert result.eax == state["task"], (
        f"retail returns the slot task, eax={result.eax:#x}"
    )


def test_Human_GetWeaponHandler_returns_zero_for_an_empty_slot(h) -> None:
    """Boundary: an empty slot returns zero without touching memory."""
    def setup(harness):
        human = guest_object(harness, HUMAN_SIZE, fields=[(SLOTS_FIELD, 4, 0)], tail_fill=0x44)
        return [human]

    result = h.check("Human_GetWeaponHandler", setup=setup)
    assert result.eax == 0
