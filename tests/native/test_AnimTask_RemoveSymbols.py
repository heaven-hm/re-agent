"""Dedicated differential test for AnimTask_RemoveSymbols (US retail VA 0x004F3C20).

Source under test: src/anim/AnimTask_RemoveSymbols.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at animTask+0x200f5, clears it and removes the
script symbols isRun.isRun and nTick.nTick built from the task name.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import check_symbol_removal

SYMBOLS = ('isRun', 'nTick')
FLAG_OFFSET = 0x200F5


def test_AnimTask_RemoveSymbols_removes_its_symbols(h) -> None:
    check_symbol_removal(h, "AnimTask_RemoveSymbols", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET)

def test_AnimTask_RemoveSymbols_keeps_symbols_when_inactive(h) -> None:
    check_symbol_removal(h, "AnimTask_RemoveSymbols", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET, flag_value=0)
