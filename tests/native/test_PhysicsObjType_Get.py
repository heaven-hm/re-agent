"""Dedicated differential test for PhysicsObjType_Get (US retail VA 0x004EE120).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_physobj_type.py :: test_get
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("index", [0, 1, 37, 255, -1])
def test_PhysicsObjType_Get(h, index: int) -> None:
    # Input: physics object type index. Expected: 0x00A5EFE0 + index * 0x2D8.
    res = h.check("PhysicsObjType_Get", args=(index,))
    expected = 0x00A5EFE0 + index * 0x2D8
    assert res.retail_eax == expected
    assert res.eax == expected
