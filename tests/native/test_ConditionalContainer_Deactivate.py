"""Dedicated differential test for ConditionalContainer_Deactivate (US retail VA 0x00487980).

Source under test: src/sound/ConditionalContainer_Deactivate.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at conditionalContainer+0x111, clears it and
removes the script symbol isRun.isRun built from the task name.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import check_symbol_removal

SYMBOLS = ('isRun',)
FLAG_OFFSET = 0x111


def test_ConditionalContainer_Deactivate_removes_its_symbols(h) -> None:
    check_symbol_removal(h, "ConditionalContainer_Deactivate", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET)

def test_ConditionalContainer_Deactivate_keeps_symbols_when_inactive(h) -> None:
    check_symbol_removal(h, "ConditionalContainer_Deactivate", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET, flag_value=0)
