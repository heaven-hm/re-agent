"""Dedicated differential test for WeaponType_Get (US retail VA 0x00413B90).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_weapon_type.py :: test_get
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""

import pytest


@pytest.mark.parametrize("i", [0, 5, 29])
def test_WeaponType_Get(h, i: int) -> None:
    # Upstream test_weapon_type.py::test_get.
    h.check("WeaponType_Get", args=(i,))
