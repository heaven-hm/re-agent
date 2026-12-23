"""Dedicated differential test for SplinePath_RemoveNode (US retail VA 0x0051A160).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_nodereg_spline.py :: test_remove
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


CASES = [(0, 0), (3, 5), (3, 0), (3, 2), (4, 1), (4, 3), (5, 2)]


@pytest.mark.parametrize("n,which", CASES)
def test_SplinePath_RemoveNode(h, n: int, which: int) -> None:
    # Input: spline path with n node pointers and a target node.
    # Expected: matching node removed and tail shifted; absent node no change.
    def setup(e, count=n, idx=which):
        p = e.alloc(bytes(0x300))
        nodes = [e.alloc(bytes(0x100)) for _ in range(count)]
        e.write(p + 0x68, u32(*nodes, *([0] * (100 - count))))
        e.write(p + 0x1F8, u32(count))
        target = nodes[idx] if idx < count else 0x1234
        return p, target

    h.check("SplinePath_RemoveNode", setup=setup)
