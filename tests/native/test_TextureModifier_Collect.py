"""Dedicated differential test for TextureModifier_Collect (US retail VA 0x00505F20).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_editcam_texmod.py :: test_enter_leave
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


CASES = [
    (-2, 0, 1, 0),
    (-1, 3, 0, 0),
    (-1, 3, 1, 0),
    (0, 15, 1, 3),
    (5, 0, 0x80, 7),
]


@pytest.mark.parametrize("tag,slot,present,count", CASES)
def test_TextureModifier_Collect(h, tag: int, slot: int, present: int, count: int) -> None:
    # Input: texture modifier tag at +0xBC, slot at +0xE4, global table entry,
    # and output count/list at 0x00B97DF8 / 0x00B97DA0.
    # Expected: slot appended only when tag >= -1 and table entry != 0.
    def setup(e, tg=tag, sl=slot, pr=present, c=count):
        tm = e.alloc(b"\xAA" * 0x100)
        e.write(tm + 0xBC, u32(tg))
        e.write(tm + 0xE4, u32(sl))
        e.write(0x00B97DA0, bytes(0x80))
        e.write(0x00B97DF8, u32(c))
        e.write(0x00BA50A8 + sl * 0x30, u32(pr))
        return tm,

    h.check("TextureModifier_Collect", setup=setup, check_eax=False)
