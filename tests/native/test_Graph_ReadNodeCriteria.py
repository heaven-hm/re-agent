"""Dedicated differential test for Graph_ReadNodeCriteria (retail VA 0x004FB030).

Exactly one src function under test: ``Graph_ReadNodeCriteria``
(src/graph/Graph_ReadNodeCriteria.c). The handler reads the node criteria blob
into US 0x00A77294 and forwards the prepared node fields to ``Graph_AddNode``.
"""
from __future__ import annotations

import pytest


def test_Graph_ReadNodeCriteria(h) -> None:
    if not h.emu.has_func("Graph_ReadNodeCriteria"):
        pytest.skip("not in active table (catalog/rejected)")
    h.check("Graph_ReadNodeCriteria", [h.alloc(0x14)])
