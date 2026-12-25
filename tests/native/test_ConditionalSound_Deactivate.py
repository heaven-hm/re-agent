"""Dedicated differential test for ConditionalSound_Deactivate (US retail VA 0x004254A0).

Source under test: src/sound/ConditionalSound_Deactivate.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at conditionalSound+0xb4, clears it and removes
the script symbols isRun.isRun, isLastRun.isLastRun, isPlaying.isPlaying and nPlayTick.nPlayTick.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import (
    HEAP_IMPORT_STUBS,
    REMOVAL_FAKES,
    assert_removal,
    removal_setup,
)

SYMBOLS = ('isRun', 'isLastRun', 'isPlaying', 'nPlayTick')
FLAG_OFFSET = 0xB4


def test_ConditionalSound_Deactivate_removes_its_symbols(h) -> None:
    assert h.emu.has_func("ConditionalSound_Deactivate"), "ConditionalSound_Deactivate left the active table"
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 1)
        return (state["task"],)

    h.check("ConditionalSound_Deactivate", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert h.emu.read(state["task"] + FLAG_OFFSET, 1) == b"\x00"
    assert_removal(h.emu, "ConditionalSound_Deactivate", SYMBOLS, state["task"], FLAG_OFFSET, 1)


def test_ConditionalSound_Deactivate_keeps_symbols_when_inactive(h) -> None:
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 0)
        return (state["task"],)

    h.check("ConditionalSound_Deactivate", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert_removal(h.emu, "ConditionalSound_Deactivate", SYMBOLS, state["task"], FLAG_OFFSET, 0)
