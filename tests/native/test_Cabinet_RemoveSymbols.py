"""Dedicated differential test for Cabinet_RemoveSymbols (US retail VA 0x00444A70).

Source under test: src/world/Cabinet_RemoveSymbols.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at cabinet+0x129, clears it and removes the
script symbols isInUse.isInUse, isLastInUse.isLastInUse and isSearched.isSearched.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import check_symbol_removal

SYMBOLS = ('isInUse', 'isLastInUse', 'isSearched')
FLAG_OFFSET = 0x129


def test_Cabinet_RemoveSymbols_removes_its_symbols(h) -> None:
    check_symbol_removal(h, "Cabinet_RemoveSymbols", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET)

def test_Cabinet_RemoveSymbols_keeps_symbols_when_inactive(h) -> None:
    check_symbol_removal(h, "Cabinet_RemoveSymbols", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET, flag_value=0)
