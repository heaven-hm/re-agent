"""Dedicated differential test for List_Count (retail VA 0x004AF9B0).

Retail loads the first node from the list header, then counts the nodes reachable
forward from that node's link, so a three-node chain counts 2 -- the header node
itself is not counted. The fixture builds exactly three nodes inside the check
and asserts that number, which is what makes an off-by-one on either the header
load or the first link visible; a single-node list must count 0.
"""
from __future__ import annotations

import struct


def _chain(h, length: int) -> tuple[int, list[int]]:
    nodes = [h.alloc(8) for _ in range(length)]
    for node, nxt in zip(nodes, nodes[1:] + [0]):
        h.write(node, struct.pack("<II", nxt, 0xDEADBEEF))
    header = h.alloc(struct.pack("<I", nodes[0]))
    return header, nodes


def test_List_Count_counts_the_chain_below_the_header(h) -> None:
    made: dict[str, int] = {}

    def setup(harness):
        made["header"], made["nodes"] = _chain(harness, 3)
        return [made["header"]]

    result = h.check("List_Count", setup=setup)
    assert result.eax == 2, f"a three-node chain counts 2, not {result.eax}"
    assert h.emu.read(made["nodes"][1], 8) == struct.pack("<II", made["nodes"][2], 0xDEADBEEF), (
        "counting must not modify the chain"
    )


def test_List_Count_counts_a_single_node_list_as_zero(h) -> None:
    """One node counts 0: the head is loaded and discarded, so n counts n-1."""
    made: dict[str, int] = {}

    def setup(harness):
        made["header"], made["nodes"] = _chain(harness, 1)
        return [made["header"]]

    result = h.check("List_Count", setup=setup)
    assert result.eax == 0, f"a single-node list counts 0, not {result.eax}"
