"""Dedicated differential test for CutScene_UnregisterVarsHandler (US retail VA 0x004F5050).

Source under test: src/cutscene/CutScene_UnregisterVarsHandler.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at cutScene+0x62, clears it and removes the script
symbols isRun.isRun, isFinished.isFinished and nTick.nTick built from the task name.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import check_symbol_removal

SYMBOLS = ('isRun', 'isFinished', 'nTick')
FLAG_OFFSET = 0x62


def test_CutScene_UnregisterVarsHandler_removes_its_symbols(h) -> None:
    check_symbol_removal(h, "CutScene_UnregisterVarsHandler", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET)

def test_CutScene_UnregisterVarsHandler_keeps_symbols_when_inactive(h) -> None:
    check_symbol_removal(h, "CutScene_UnregisterVarsHandler", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET, flag_value=0)
