"""Dedicated differential test for Param_Init (US retail VA 0x004F1840).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_param_param.py :: test_param_init
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0xAA])
def test_Param_Init(h, fill: int) -> None:
    # Input: prefilled param globals and event tables.
    # Expected: param global range cleared and event slots allocated identically.
    mem = {
        0x00A758C8: bytes([fill]) * 0x1318,
        0x0054E0E4: bytes(0x20),
        0x0054F932: bytes(0x600),
    }
    h.check("Param_Init", mem=mem, check_eax=False)
