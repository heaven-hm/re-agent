"""Dedicated differential test for GraphNode_Delete (US retail VA 0x005188D0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_nodereg_graphnode.py :: test_delete
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


CASES = [
    (0, (0x1111, 0x2222, 0x3333)),
    (1, (0, 0, 0)),
    (0xFF, (0, 0, 0)),
]


@pytest.mark.parametrize("loaded,texts", CASES)
def test_GraphNode_Delete(h, loaded: int, texts) -> None:
    # Input: graph-node loaded flag at +0x3C and three text pointers at +0x4C.
    # Expected: text freeing only runs when loaded != 0; null pointers skipped.
    def setup(e, l=loaded, t=texts):
        node = e.alloc(bytes(0x200))
        e.write(node + 0x3C, bytes([l]))
        e.write(node + 0x4C, u32(*t))
        return node,

    h.check("GraphNode_Delete", setup=setup, check_eax=False)
