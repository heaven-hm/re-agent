"""Dedicated differential test for Sound_InitLists (US retail VA 0x004955F0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_sound.py :: test_init_lists
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0xAA, 0xFF])
def test_Sound_InitLists(h, fill: int) -> None:
    # Input: prefilled 101-entry sound list ring.
    # Expected: each 12-byte entry gets self/prev pointers and zero midword.
    def setup(e):
        return e.alloc(bytes([fill]) * (101 * 12)),

    h.check("Sound_InitLists", setup=setup, check_eax=False)
