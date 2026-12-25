"""Dedicated differential test for NoiseQTask_Unregister (US retail VA 0x00520350).

Source under test: src/noiseqtask/NoiseQTask_Unregister.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail always clears the activation byte at noiseQTask+0x128 and removes the script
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
FLAG_OFFSET = 0x128


def test_NoiseQTask_Unregister_removes_its_symbols(h) -> None:
    assert h.emu.has_func("NoiseQTask_Unregister"), "NoiseQTask_Unregister left the active table"
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 1)
        return (state["task"],)

    h.check("NoiseQTask_Unregister", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert h.emu.read(state["task"] + FLAG_OFFSET, 1) == b"\x00"
    assert_removal(h.emu, "NoiseQTask_Unregister", SYMBOLS, state["task"], FLAG_OFFSET, 1)
