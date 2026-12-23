"""Dedicated differential test for TaskType_WarnLeaks (US retail VA 0x00401230).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_task.py :: test_warn_leaks
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0xAA])
def test_TaskType_WarnLeaks(h, fill: int) -> None:
    # Input: 20 task-type entries with used bytes forced to zero and all other
    # bytes set to 0x00 or 0xAA. Expected: no leak warnings and no state change.
    table = bytearray([fill]) * (0x30 * 20)
    for i in range(20):
        table[i * 0x30 + 0x25] = 0
    h.check("TaskType_WarnLeaks", mem={0x00AF5EE0: bytes(table)}, check_eax=False)
