"""Dedicated differential test for Task_GetId (US retail VA 0x004F1050).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_level_level.py :: test_get_id
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


CASES = [(0, True), (2, True), (7, True), (0xFFF, True), (0, False)]


@pytest.mark.parametrize("idx,present", CASES)
def test_Task_GetId(h, idx: int, present: bool) -> None:
    # Input: task pointer table at 0x00A71890 with a task stored at idx or absent.
    # Expected: table index when present, -1 when absent.
    def setup(e, i=idx, found=present):
        e.write(0x00A71890, bytes(0x1000 * 4))
        task = e.alloc(bytes(0x40))
        if found:
            e.write(0x00A71890 + i * 4, u32(task))
        return task,

    h.check("Task_GetId", setup=setup)
