"""Dedicated differential test for Anim_Exists (US retail VA 0x004D74F0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_haze_anim.py :: test_exists
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""
import struct

import pytest


SKELS, SETS = 0x00A542F0, 0x00A538F0
SKEL = 3
CASES = ["null", "nobones", "neg", "bonebig", "nocount", "idbig", "missing", "ok"]


@pytest.mark.parametrize("case", CASES)
def test_Anim_Exists(h, case: str) -> None:
    # Input: BoneObj at SKELS-bound skeleton record and animation set. The
    # fixture varies null object, missing bones, negative/out-of-range bone,
    # empty animation set, out-of-range id, missing id, and valid lookup.
    # Expected: exact retail boolean result (1 only for the valid lookup).
    def setup(e, c=case):
        desc = e.alloc(4)
        if c == "nocount":
            descs = []
        elif c == "missing":
            descs = [desc, 0, desc]
        else:
            descs = [desc, 0, desc]
        by_id = e.alloc(4 * max(len(descs), 1))
        for i, d in enumerate(descs):
            e.write(by_id + 4 * i, struct.pack("<I", d))
        bones = 0 if c == "nocount" else 4
        e.write(SKELS + 12 * SKEL, struct.pack("<I", bones))
        e.write(SETS + 0x28 * SKEL + 4, struct.pack("<I", by_id))
        e.write(SETS + 0x28 * SKEL + 0x24, struct.pack("<I", len(descs)))
        obj = e.alloc(12)
        e.write(obj, struct.pack("<III", SKEL, 0, 0 if c == "nobones" else 0x1234))
        bone = {"neg": -1, "bonebig": 4}.get(c, 3)
        anim = {"idbig": 3, "missing": 1}.get(c, 2)
        return 0 if c == "null" else obj, bone, anim

    res = h.check("Anim_Exists", setup=setup)
    expected = 1 if case == "ok" else 0
    assert res.oracle_eax == expected
    assert res.eax == expected
