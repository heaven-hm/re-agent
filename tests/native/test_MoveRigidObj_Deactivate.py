"""Dedicated differential test for MoveRigidObj_Deactivate (US retail VA 0x0051F9E0).

Source under test: src/physics/MoveRigidObj_Deactivate.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail always clears the activation byte at moveRigidObj+0x204 and removes the script
symbol vValue.vValue built from the task name.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import (
    HEAP_IMPORT_STUBS,
    REMOVAL_FAKES,
    assert_removal,
    removal_setup,
)

SYMBOLS = ('vValue',)
FLAG_OFFSET = 0x204


def test_MoveRigidObj_Deactivate_removes_its_symbols(h) -> None:
    assert h.emu.has_func("MoveRigidObj_Deactivate"), "MoveRigidObj_Deactivate left the active table"
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 1)
        return (state["task"],)

    h.check("MoveRigidObj_Deactivate", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert h.emu.read(state["task"] + FLAG_OFFSET, 1) == b"\x00"
    assert_removal(h.emu, "MoveRigidObj_Deactivate", SYMBOLS, state["task"], FLAG_OFFSET, 1)
