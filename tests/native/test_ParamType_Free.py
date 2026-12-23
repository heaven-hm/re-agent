"""Dedicated differential test for ParamType_Free (US retail VA 0x004F1A40).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_param_param.py :: test_type_free
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("typ", [0, 2, 7, 9])
def test_ParamType_Free(h, typ: int) -> None:
    # Input: 10-entry type table prefilled with 0xFF; type index selected.
    # Expected: only the first dword of the selected 0x4C-byte entry is cleared.
    mem = {0x00A75928: bytes([0xFF]) * (0x4C * 10)}
    h.check("ParamType_Free", args=(typ,), mem=mem, check_eax=False)
