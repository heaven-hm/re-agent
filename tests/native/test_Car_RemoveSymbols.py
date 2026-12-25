"""Dedicated differential test for Car_RemoveSymbols (US retail VA 0x0042FD40).

Source under test: src/vehicle/Car_RemoveSymbols.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at car+0x2ed4, clears it and removes the script
symbol isExploded.isExploded built from the task name.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import check_symbol_removal

SYMBOLS = ('isExploded',)
FLAG_OFFSET = 0x2ED4


def test_Car_RemoveSymbols_removes_its_symbols(h) -> None:
    check_symbol_removal(h, "Car_RemoveSymbols", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET)

def test_Car_RemoveSymbols_keeps_symbols_when_inactive(h) -> None:
    check_symbol_removal(h, "Car_RemoveSymbols", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET, flag_value=0)
