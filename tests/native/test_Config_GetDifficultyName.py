"""Dedicated differential test for Config_GetDifficultyName (retail VA 0x00406330).

Exactly one src function under test: ``Config_GetDifficultyName``
(src/config/Config_GetDifficultyName.c). It returns 0x0053337C + index*0x10.
Nonzero indices prove the 0x10-byte name stride against US retail through
igi1 DIFF + Unicorn.
"""
from __future__ import annotations

BASE = 0x0053337C
SIZE = 0x10
INDICES = (0, 1, 2, 3, -1)


def test_Config_GetDifficultyName(h) -> None:
    for index in INDICES:
        res = h.check("Config_GetDifficultyName", [index])
        expected = BASE + index * SIZE
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"index={index}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
