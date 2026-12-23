"""Dedicated differential test for Graph_GetNodeSize (US retail VA 0x004F94D0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_graphnode_graph.py :: test_get_node_size
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
import struct


TYPES = [0, 0x240, 3, 7]
SIZES = [0, 0x18, 0x40, 0x1234]


@pytest.mark.parametrize("index", [0, 1, 2, 3])
def test_Graph_GetNodeSize(h, index: int) -> None:
    # Input: 4-entry graph node type/size table and a task type equal to the
    # selected entry. Expected: corresponding size returned.
    def setup(e, idx=index):
        for i, (typ, size) in enumerate(zip(TYPES, SIZES)):
            e.write(0x00A77228 + 8 * i, struct.pack("<h", typ))
            e.write(0x00A7722C + 8 * i, struct.pack("<I", size))
        g = e.alloc(bytes(0x40))
        e.write(g + 0x1C, struct.pack("<h", TYPES[idx]))
        return g,

    # The recorded hang scans [type_table] until a terminator; this fixture
    # writes a real four-entry type/size table with its terminator, so the scan
    # ends. Each case asserts the returned size, so an empty body fails.
    res = h.check("Graph_GetNodeSize", setup=setup, unrecorded_input_ok=True)
    assert res.oracle_eax == SIZES[index]
    assert res.eax == SIZES[index]
