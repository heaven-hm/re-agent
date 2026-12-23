"""Dedicated differential test for SoundDef_SetPos (US retail VA 0x004EABB0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_define.py :: test_setters
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
import struct


@pytest.mark.parametrize("pos", [(1.0, -2.0, 3.5), (0.0, 0.0, 0.0), (-1e6, 1e6, -0.25)])
def test_SoundDef_SetPos(h, pos) -> None:
    # Input: sound definition task and a 3-double position vector.
    # Expected: identical position state after the call.
    def setup(e, p=pos):
        d = e.alloc(b"\xAA" * 0x100)
        v = e.alloc(struct.pack("<3d", *p))
        return d, v

    h.check("SoundDef_SetPos", setup=setup, check_eax=False)
