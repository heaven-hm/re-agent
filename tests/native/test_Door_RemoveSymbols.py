"""Dedicated differential test for Door_RemoveSymbols (US retail VA 0x00447BE0).

Source under test: src/world/Door_RemoveSymbols.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at door+0x19e, clears it and removes the seven
script symbols isLocked.isLocked, isOpen.isOpen, isClosed.isClosed, isLastClosed.isLastClosed, isLastOpen.isLastOpen,
isPicked.isPicked and nDoorOpenTicks.nDoorOpenTicks built from the task name.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import (
    HEAP_IMPORT_STUBS,
    REMOVAL_FAKES,
    assert_removal,
    removal_setup,
)

SYMBOLS = ('isLocked', 'isOpen', 'isClosed', 'isLastClosed', 'isLastOpen', 'isPicked', 'nDoorOpenTicks')
FLAG_OFFSET = 0x19E


def test_Door_RemoveSymbols_removes_its_symbols(h) -> None:
    assert h.emu.has_func("Door_RemoveSymbols"), "Door_RemoveSymbols left the active table"
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 1)
        return (state["task"],)

    h.check("Door_RemoveSymbols", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert h.emu.read(state["task"] + FLAG_OFFSET, 1) == b"\x00"
    assert_removal(h.emu, "Door_RemoveSymbols", SYMBOLS, state["task"], FLAG_OFFSET, 1)


def test_Door_RemoveSymbols_keeps_symbols_when_inactive(h) -> None:
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 0)
        return (state["task"],)

    h.check("Door_RemoveSymbols", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert_removal(h.emu, "Door_RemoveSymbols", SYMBOLS, state["task"], FLAG_OFFSET, 0)
