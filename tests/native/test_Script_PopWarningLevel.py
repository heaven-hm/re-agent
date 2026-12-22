"""Dedicated differential test for Script_PopWarningLevel (US retail VA 0x004B89C0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_script.py :: test_pop_warning_level
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("depth", [0, 1, 2, 0xFE, 0xFF])
def test_Script_PopWarningLevel(h, depth: int) -> None:
    # Input: warning stack depth and stack contents.
    # Expected: warning level popped and depth incremented; no overflow path.
    stack = b"".join(u32(0x100 + i) for i in range(0x100))
    mem = {
        0x00A96598: u32(0xDEADBEEF),
        0x00A9659C: u32(depth),
        0x00A965C0: stack,
    }
    h.check("Script_PopWarningLevel", mem=mem, check_eax=False)
