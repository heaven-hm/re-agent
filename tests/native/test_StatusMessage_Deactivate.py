"""Dedicated differential test for StatusMessage_Deactivate (US retail VA 0x00485870).

Source under test: src/menu/StatusMessage_Deactivate.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at statusMessage+0x1d5, removes the five script
symbols isSendt.isSendt, nTickSendt.nTickSendt, isFinishedDisplay.isFinishedDisplay, nFinishedDisplay.nFinishedDisplay and
nTicksSinceFinishedDisplay.nTicksSinceFinishedDisplay, and clears the activation byte.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import (
    HEAP_IMPORT_STUBS,
    REMOVAL_FAKES,
    assert_removal,
    removal_setup,
)

SYMBOLS = ('isSendt', 'nTickSendt', 'isFinishedDisplay', 'nFinishedDisplay', 'nTicksSinceFinishedDisplay')
FLAG_OFFSET = 0x1D5


def test_StatusMessage_Deactivate_removes_its_symbols(h) -> None:
    assert h.emu.has_func("StatusMessage_Deactivate"), "StatusMessage_Deactivate left the active table"
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 1)
        return (state["task"],)

    h.check("StatusMessage_Deactivate", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert h.emu.read(state["task"] + FLAG_OFFSET, 1) == b"\x00"
    assert_removal(h.emu, "StatusMessage_Deactivate", SYMBOLS, state["task"], FLAG_OFFSET, 1)


def test_StatusMessage_Deactivate_keeps_symbols_when_inactive(h) -> None:
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 0)
        return (state["task"],)

    h.check("StatusMessage_Deactivate", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert_removal(h.emu, "StatusMessage_Deactivate", SYMBOLS, state["task"], FLAG_OFFSET, 0)
