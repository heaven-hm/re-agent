"""Dedicated differential test for Switch_RemoveSymbols (US retail VA 0x00445980).

Source under test: src/world/Switch_RemoveSymbols.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at switch+0x1cc, clears it and removes the six
script symbols isOn.isOn, isDestroyed.isDestroyed, isPressed.isPressed, isLastOn.isLastOn,
isLastDestroyed.isLastDestroyed and isLastPressed.isLastPressed.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import (
    HEAP_IMPORT_STUBS,
    REMOVAL_FAKES,
    assert_removal,
    removal_setup,
)

SYMBOLS = ('isOn', 'isDestroyed', 'isPressed', 'isLastOn', 'isLastDestroyed', 'isLastPressed')
FLAG_OFFSET = 0x1CC


def test_Switch_RemoveSymbols_removes_its_symbols(h) -> None:
    assert h.emu.has_func("Switch_RemoveSymbols"), "Switch_RemoveSymbols left the active table"
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 1)
        return (state["task"],)

    h.check("Switch_RemoveSymbols", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert h.emu.read(state["task"] + FLAG_OFFSET, 1) == b"\x00"
    assert_removal(h.emu, "Switch_RemoveSymbols", SYMBOLS, state["task"], FLAG_OFFSET, 1)


def test_Switch_RemoveSymbols_keeps_symbols_when_inactive(h) -> None:
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 0)
        return (state["task"],)

    h.check("Switch_RemoveSymbols", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert_removal(h.emu, "Switch_RemoveSymbols", SYMBOLS, state["task"], FLAG_OFFSET, 0)
