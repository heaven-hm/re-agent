"""Differential test for Script_ClearRefs (US retail VA 0x004BAA90).

Source under test: src/script/Script_ClearRefs.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail walks the symbol reference list headed by globalData_00a43e90 and clears the
reference word at +8 of every node that points at the given symbol.
"""
from __future__ import annotations

import struct

REF_HEAD = 0x00A43E90


def _node(next_addr: int, symbol: int) -> bytes:
    return struct.pack("<III", next_addr, 0, symbol)


def test_Script_ClearRefs_clears_the_matching_reference(h) -> None:
    sym = 0x0045A2B0
    seen: dict[str, int] = {}

    def setup(harness):
        tail = harness.alloc(_node(0, 0))
        head = harness.alloc(_node(tail, sym))
        harness.write(REF_HEAD, struct.pack("<I", head))
        seen["head"] = head
        return [sym]

    result = h.check("Script_ClearRefs", setup=setup, watch={})
    assert result.status == "IDENTICAL"
