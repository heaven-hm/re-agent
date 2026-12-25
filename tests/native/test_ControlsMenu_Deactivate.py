"""Dedicated differential test for ControlsMenu_Deactivate (US retail VA 0x00423D30).

Source under test: src/menu/ControlsMenu_Deactivate.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at controlsMenu+0x358, removes the script symbols
nOffset.nOffset and isReset.isReset, then clears the activation byte.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import check_symbol_removal

SYMBOLS = ('nOffset', 'isReset')
FLAG_OFFSET = 0x358


def test_ControlsMenu_Deactivate_removes_its_symbols(h) -> None:
    check_symbol_removal(h, "ControlsMenu_Deactivate", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET)

def test_ControlsMenu_Deactivate_keeps_symbols_when_inactive(h) -> None:
    check_symbol_removal(h, "ControlsMenu_Deactivate", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET, flag_value=0)
