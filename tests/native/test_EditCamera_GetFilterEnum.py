"""Dedicated differential test for EditCamera_GetFilterEnum (US retail VA 0x004B5F00).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_editcam_camera.py :: test_get_params_shutdown_type
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("value", [0, 1, 2, 0xFFFFFFFF])
def test_EditCamera_GetFilterEnum(h, value: int) -> None:
    # Input: candidate filter value at 0x00A7B268.
    # Expected: the fixed US retail enum pointer 0x00A7B268.
    res = h.check("EditCamera_GetFilterEnum", mem={0x00A7B268: u32(value)})
    assert res.retail_eax == 0x00A7B268
    assert res.eax == 0x00A7B268
