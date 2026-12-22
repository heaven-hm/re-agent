"""Dedicated differential test for WeaponType_GetSightEnum (US retail VA 0x00413DC0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_weapon_type.py :: test_event_getters
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0x55, 0xAA, 0xFF])
def test_WeaponType_GetSightEnum(h, fill: int) -> None:
    # Input: enum storage at 0x0056E238.
    # Expected: the fixed US retail enum pointer 0x0056E238.
    res = h.check("WeaponType_GetSightEnum", mem={0x0056E238: bytes([fill]) * 0x20})
    assert res.oracle_eax == 0x0056E238
    assert res.eax == 0x0056E238
