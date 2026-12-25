"""Dedicated differential test for ConditionalSound_Deactivate (US retail VA 0x004254A0).

Source under test: src/sound/ConditionalSound_Deactivate.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at conditionalSound+0xb4, clears it and removes
the script symbols isRun.isRun, isLastRun.isLastRun, isPlaying.isPlaying and nPlayTick.nPlayTick.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import check_symbol_removal

SYMBOLS = ('isRun', 'isLastRun', 'isPlaying', 'nPlayTick')
FLAG_OFFSET = 0xB4


def test_ConditionalSound_Deactivate_removes_its_symbols(h) -> None:
    check_symbol_removal(h, "ConditionalSound_Deactivate", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET)

def test_ConditionalSound_Deactivate_keeps_symbols_when_inactive(h) -> None:
    check_symbol_removal(h, "ConditionalSound_Deactivate", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET, flag_value=0)
