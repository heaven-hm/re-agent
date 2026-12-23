"""Dedicated differential test for GraphNode_AddLink (US retail VA 0x004F9C10).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_graphnode_graph.py :: test_node_add_link
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("slot", [0, 17, 63])
def test_GraphNode_AddLink(h, slot: int) -> None:
    # Input: node link array with one free slot selected.
    # Expected: the link is stored in the first free slot.
    def setup(e, k=slot):
        node = e.alloc(bytes(0x300))
        for i in range(64):
            e.write(node + 0x13C + 4 * i, u32(0 if i == k else 0x100 + i))
        return node, 0x4242

    h.check("GraphNode_AddLink", setup=setup, check_eax=False)
