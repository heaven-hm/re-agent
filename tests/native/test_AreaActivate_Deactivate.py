"""Dedicated differential test for AreaActivate_Deactivate (US retail VA 0x00504590).

Source under test: src/world/AreaActivate_Deactivate.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at areaActivate+0xb5, clears it and removes the
script symbol nActive.nActive built from the task name.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import check_symbol_removal

SYMBOLS = ('nActive',)
FLAG_OFFSET = 0xB5


def test_AreaActivate_Deactivate_removes_its_symbols(h) -> None:
    check_symbol_removal(h, "AreaActivate_Deactivate", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET)

def test_AreaActivate_Deactivate_keeps_symbols_when_inactive(h) -> None:
    check_symbol_removal(h, "AreaActivate_Deactivate", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET, flag_value=0)
