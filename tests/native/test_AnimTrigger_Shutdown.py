"""Dedicated differential test for AnimTrigger_Shutdown (US retail VA 0x004EBFC0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_animtrig.py :: test_shutdown
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""
import pytest
from tests.harness import u32


COUNT, TABLE = 0x00A5EF84, 0x00A5EC80


@pytest.mark.parametrize("count", [0, 3])
def test_AnimTrigger_Shutdown(h, count: int) -> None:
    # Input: anim-trigger table with `count` records whose pointer fields are
    # zero so no Mem_Free branch is taken; live event IDs at 0x0054DB80..82.
    # Expected: loop scans count records and resets all three event IDs to 0xFF.
    def setup(e, n=count):
        e.write(0x0054DB80, b"\x12\x34\x56")
        e.write(COUNT, u32(n))
        for i in range(n):
            e.write(TABLE + 12 * i, u32(i, 0x55, 0))
        return ()

    h.check("AnimTrigger_Shutdown", setup=setup, check_eax=False)
