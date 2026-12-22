"""Dedicated differential test for GunShot_UpdateTrails (US retail VA 0x0047C560).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_ammotype_gunshot.py :: test_update_trails
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""
import pytest
from tests.harness import u32


CASES = [
    (),
    (3, 1, 2),
    (0,),
    (0, 2, 0),
    (1, 0, 0, 0),
    (0, 0, 0),
    (5, 0),
]


@pytest.mark.parametrize("lives", CASES)
def test_GunShot_UpdateTrails(h, lives) -> None:
    # Input: GunShot trail count at +0x9C and pointer array at +0x900; each
    # inline trail at +0x518 + 0xC8*i has active=1, life at +0x34, has_poly=0.
    # Expected: zero-life trails are removed/swapped and active cleared; the
    # remaining trails have life decremented by one.
    def setup(e, ls=lives):
        s = e.alloc(bytes(0xC38))
        e.write(s + 0x9C, u32(len(ls)))
        for i, life in enumerate(ls):
            t = s + 0x518 + 0xC8 * i
            e.write(t + 0x30, u32(1, life, 0))
            e.write(s + 0x900 + 4 * i, u32(t))
        return s,

    res = h.check("GunShot_UpdateTrails", setup=setup, check_eax=False)
    assert res.eax == res.oracle_eax
