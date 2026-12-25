"""Differential test for Config_ResetProfiles (US retail VA 0x00405300).

The function resets profile globals and calls Config_ResetGraphicOptions with a
scratch buffer. The fixture pins a small input region so the case is recordable.
"""
from __future__ import annotations

SEED = 0x00B03000


def test_Config_ResetProfiles(h) -> None:
    h.check("Config_ResetProfiles", mem={SEED: bytes(4)})
