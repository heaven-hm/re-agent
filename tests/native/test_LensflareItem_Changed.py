"""Dedicated differential test for LensflareItem_Changed (US retail VA 0x00520E80).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_litmap_lensflare.py :: test_item_changed
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
import struct
from tests.harness import u32


USED = {
    "none": [0] * 10,
    "all": [1] * 10,
    "alternating": [1 if i % 2 == 0 else 0 for i in range(10)],
}


@pytest.mark.parametrize("used_name", ["none", "all", "alternating"])
@pytest.mark.parametrize("index", [-5, -1, 0, 3, 9, 10, 100])
def test_LensflareItem_Changed(h, index: int, used_name: str) -> None:
    # Input: 10-entry lensflare texture-used table and item texture index.
    # Expected: index clamped to 0..9; texture pointer set only when the
    # corresponding used entry is nonzero.
    def setup(e, idx=index, table=USED[used_name]):
        e.write(0x00BA1E20, u32(*table))
        item = e.alloc(bytes(0x40))
        e.write(item + 0x3C, struct.pack("<i", idx))
        return item,

    h.check("LensflareItem_Changed", setup=setup)
