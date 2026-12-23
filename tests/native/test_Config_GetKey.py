"""Dedicated differential test for Config_GetKey (US retail VA 0x00406240).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_profile.py :: test_get_named
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("index", [0, 1, 3, 5])
@pytest.mark.parametrize("value,name", [(0, 0), (1, 0), (0, 1), (1, 1)])
def test_Config_GetKey(h, index: int, value: int, name: int) -> None:
    # Input: key index and optional output pointers for value/name.
    # Expected: null output pointers stay null; non-null outputs receive the
    # US retail key code and string pointer for the requested index.
    def setup(e):
        p = e.alloc(b"\xAA" * 8)
        return index, p if value else 0, p + 4 if name else 0

    h.check("Config_GetKey", setup=setup, check_eax=False)
