"""Dedicated differential test for ComputerRes_Get (US retail VA 0x0046B4D0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_compmap_item.py :: test_small
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0x55, 0xAA, 0xFF])
def test_ComputerRes_Get(h, fill: int) -> None:
    # Input: computer resource storage at 0x005BDDB0.
    # Expected: the fixed US retail pointer 0x005BDDB0.
    res = h.check("ComputerRes_Get", mem={0x005BDDB0: bytes([fill]) * 0x40})
    assert res.oracle_eax == 0x005BDDB0
    assert res.eax == 0x005BDDB0
