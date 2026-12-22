"""Dedicated differential test for Mixer_Shutdown (US retail VA 0x00495B50).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_sound.py :: test_mixer_shutdown
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("count", [0, 1, 5])
def test_Mixer_Shutdown(h, count: int) -> None:
    # Input: mixer count and all-zero mixer slot storage (avoids external audio calls).
    # Expected: identical loop behavior and unchanged zeroed state.
    mem = {
        0x005CA150: u32(count),
        0x00676E00: bytes(0x1000),
    }
    h.check("Mixer_Shutdown", mem=mem, check_eax=False)
