"""Dedicated differential test for GraphNode_RemoveLink (US retail VA 0x004F9CA0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_graphnode_graph.py :: test_node_remove_link
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


Cases = [(0, 0x4242), (17, 0x4242), (63, 0x4242), (5, 0x9999)]


@pytest.mark.parametrize("slot,link", Cases)
def test_GraphNode_RemoveLink(h, slot: int, link: int) -> None:
    # Input: node link array with the target link at the selected slot.
    # Expected: matching slot zeroed; missing link leaves array unchanged.
    def setup(e, k=slot, target=link):
        node = e.alloc(bytes(0x300))
        for i in range(64):
            val = target if i == k else 0x100 + i
            e.write(node + 0x13C + 4 * i, u32(val))
        return node, target

    h.check("GraphNode_RemoveLink", setup=setup, check_eax=False)
