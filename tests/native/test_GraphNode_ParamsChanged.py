"""Differential test for GraphNode_ParamsChanged (US retail VA 0x00518890).

Retail resolves the task's graph (task+0x14) and node index (task+0x38), calls
`Graph_GetNode(graph, index)` and then `Task_Nothing()` (0x004D3710, `xor eax,
eax; ret` — no parameters, no stack reads). The caller pushes an argument for
that zero-parameter callee; the argument is pure and is dropped at the call site.
"""
from __future__ import annotations

import struct

TASK = 0x00B70000
GRAPH = 0x00B71000


def test_GraphNode_ParamsChanged(h) -> None:
    mem = {
        TASK + 0x14: struct.pack("<I", GRAPH),
        TASK + 0x38: struct.pack("<I", 4),
    }
    res = h.check("GraphNode_ParamsChanged", args=[TASK], mem=mem)
    assert res.status == "IDENTICAL"
