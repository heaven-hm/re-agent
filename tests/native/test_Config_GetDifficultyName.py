"""Dedicated differential test for Config_GetDifficultyName (US retail VA 0x00406330).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_config.py :: test_difficulty_names
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("difficulty", [0, 1, 2, 3, -1])
def test_Config_GetDifficultyName(h, difficulty: int) -> None:
    # Input: difficulty index. Expected: string pointer base + index * 0x10.
    res = h.check("Config_GetDifficultyName", args=(difficulty,))
    expected = 0x0053337C + difficulty * 0x10
    assert res.oracle_eax == expected
    assert res.eax == expected
