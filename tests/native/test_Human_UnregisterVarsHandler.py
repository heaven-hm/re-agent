"""Dedicated differential test for Human_UnregisterVarsHandler (US retail VA 0x004608D0).

Source under test: src/human/Human_UnregisterVarsHandler.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at human+0xcf4, removes the script symbols
isDead.isDead and eTeam.eTeam and clears the activation byte.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import (
    HEAP_IMPORT_STUBS,
    REMOVAL_FAKES,
    assert_removal,
    removal_setup,
)

SYMBOLS = ('isDead', 'eTeam')
FLAG_OFFSET = 0xCF4


def test_Human_UnregisterVarsHandler_removes_its_symbols(h) -> None:
    assert h.emu.has_func("Human_UnregisterVarsHandler"), "Human_UnregisterVarsHandler left the active table"
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 1)
        return (state["task"],)

    h.check("Human_UnregisterVarsHandler", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert h.emu.read(state["task"] + FLAG_OFFSET, 1) == b"\x00"
    assert_removal(h.emu, "Human_UnregisterVarsHandler", SYMBOLS, state["task"], FLAG_OFFSET, 1)


def test_Human_UnregisterVarsHandler_keeps_symbols_when_inactive(h) -> None:
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 0)
        return (state["task"],)

    h.check("Human_UnregisterVarsHandler", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert_removal(h.emu, "Human_UnregisterVarsHandler", SYMBOLS, state["task"], FLAG_OFFSET, 0)
