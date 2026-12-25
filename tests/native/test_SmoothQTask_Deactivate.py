"""Dedicated differential test for SmoothQTask_Deactivate (US retail VA 0x0051F270).

Source under test: src/qtask/SmoothQTask_Deactivate.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail always clears the activation byte at smoothQTask+0xf8 and removes the script
symbols vRealValue.vRealValue and vIdealValue.vIdealValue, then clears the byte again.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import (
    HEAP_IMPORT_STUBS,
    REMOVAL_FAKES,
    assert_removal,
    removal_setup,
)

SYMBOLS = ('vRealValue', 'vIdealValue')
FLAG_OFFSET = 0xF8


def test_SmoothQTask_Deactivate_removes_its_symbols(h) -> None:
    assert h.emu.has_func("SmoothQTask_Deactivate"), "SmoothQTask_Deactivate left the active table"
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 1)
        return (state["task"],)

    h.check("SmoothQTask_Deactivate", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert h.emu.read(state["task"] + FLAG_OFFSET, 1) == b"\x00"
    assert_removal(h.emu, "SmoothQTask_Deactivate", SYMBOLS, state["task"], FLAG_OFFSET, 1)
