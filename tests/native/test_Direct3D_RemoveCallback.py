"""Dedicated differential test for Direct3D_RemoveCallback (US retail VA 0x00495220).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_d3d.py :: test_remove_callback
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


CASES = [
    (0x401000, 0x00BCAD20),  # remove head
    (0x401010, 0x00BCAD20),  # remove middle
    (0x401020, 0x00BCAD20),  # remove tail
    (0x401030, 0x00BCAD20),  # missing
    (0x401010, 0),           # empty list
]


@pytest.mark.parametrize("fn,head_init", CASES)
def test_Direct3D_RemoveCallback(h, fn: int, head_init: int) -> None:
    # Input: three-node callback chain at 0x00BCAD20.
    # Expected: matching node unlinked; missing/empty list leaves chain intact.
    def setup(e, target=fn, h0=head_init):
        chain = u32(0x00BCAD28, 0x401010) + u32(0x00BCAD20, 0x401000) + u32(0, 0x401020)
        # Write in node order: node0 -> node1 -> node2.
        e.write(0x00BCAD20, u32(0x00BCAD28, 0x401000) + u32(0x00BCAD30, 0x401010) + u32(0, 0x401020))
        head = e.alloc(u32(h0))
        return target, head

    h.check("Direct3D_RemoveCallback", setup=setup)
