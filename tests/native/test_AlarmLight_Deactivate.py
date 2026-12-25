"""Dedicated differential test for AlarmLight_Deactivate (US retail VA 0x0043A790).

Source under test: src/world/AlarmLight_Deactivate.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at alarmLight+0x1a2, clears it and removes the
script symbols isOn.isOn and isDestroyed.isDestroyed built from the task name.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import check_symbol_removal

SYMBOLS = ('isOn', 'isDestroyed')
FLAG_OFFSET = 0x1A2


def test_AlarmLight_Deactivate_removes_its_symbols(h) -> None:
    check_symbol_removal(h, "AlarmLight_Deactivate", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET)

def test_AlarmLight_Deactivate_keeps_symbols_when_inactive(h) -> None:
    check_symbol_removal(h, "AlarmLight_Deactivate", suffixes=SYMBOLS, flag_offset=FLAG_OFFSET, flag_value=0)
