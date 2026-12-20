"""Dedicated differential test for Config_GetGraphicOptions (US retail VA 0x00404590).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_config.py :: test_getters
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("active", [0, 1, 2])
def test_Config_GetGraphicOptions(h, active: int) -> None:
    # Upstream test_config.py::test_getters.
    h.check("Config_GetGraphicOptions", mem={0x00BC2384: u32(active)})
