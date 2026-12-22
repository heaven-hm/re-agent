"""Dedicated differential test for AnimTask_GetList (US retail VA 0x004F4150).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_vehbase_animtask.py :: test_getters
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0x55, 0xAA, 0xFF])
def test_AnimTask_GetList(h, fill: int) -> None:
    # Input: anim-task list head storage at 0x00A76C28.
    # Expected: the fixed US retail list address 0x00A76C28.
    res = h.check("AnimTask_GetList", mem={0x00A76C28: bytes([fill]) * 0x20})
    assert res.oracle_eax == 0x00A76C28
    assert res.eax == 0x00A76C28
