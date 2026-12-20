"""Dedicated differential test for HumanAIConfigItem_Create (US retail VA 0x00406B70).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_profile_humanai.py :: test_item_create
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import cstr, u32


CASES = [
    None,
    (b"GD_2", b"AITYPE_RIFLE_EASY"),
    (b"", b""),
    (b"GD_10", b"X" * 30),
]


@pytest.mark.parametrize("names_pair", CASES)
def test_HumanAIConfigItem_Create(h, names_pair) -> None:
    # Input: 0x2A8-byte item prefilled with 0x55 and optional name pair
    # (item+0x28 gets names[0], item+0x128 gets names[1]).
    # Expected: identical copied names and scalar defaults.
    def setup(e, pair=names_pair):
        item = e.alloc(b"\x55" * 0x2A8)
        if pair is None:
            return item, 0
        a = e.alloc(cstr(pair[0]))
        b = e.alloc(cstr(pair[1]))
        names = e.alloc(u32(a, b))
        return item, names

    h.check("HumanAIConfigItem_Create", setup=setup, check_eax=False)
