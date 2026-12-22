"""Dedicated differential test for ComputerLog_Add (US retail VA 0x00468DE0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_compmap_log.py :: test_add
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import cstr, u32


@pytest.mark.parametrize("count", [0, 1, 49, 50, 51])
def test_ComputerLog_Add(h, count: int) -> None:
    # Input: 52-entry computer-log table with distinct existing entries.
    # Expected: append while count < 50; at 50/51 shift left and append at 49.
    def setup(e, c=count):
        e.write(0x005BDD6C, u32(c))
        e.write(0x005BDC9C, u32(*[0x100 + i for i in range(52)]))
        return e.alloc(cstr(b"new computer log line")),

    h.check("ComputerLog_Add", setup=setup, check_eax=False)
