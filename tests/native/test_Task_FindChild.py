"""Differential test for Task_FindChild (US retail VA 0x00401BE0).

Source under test: src/qtask/Task_FindChild.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail walks the task's child list starting at *(task+8) and returns the first child whose
type word at +0x1c matches the requested type; a list whose next pointer is null ends the
walk with eax = 0.
"""
from __future__ import annotations

import struct

NODE_SIZE = 0x40


def _node(next_addr: int, type_value: int) -> bytes:
    data = bytearray(NODE_SIZE)
    struct.pack_into("<I", data, 0, next_addr)
    struct.pack_into("<H", data, 0x1C, type_value)
    return bytes(data)


def test_Task_FindChild_returns_the_matching_child(h) -> None:
    seen: dict[str, int] = {}

    def setup(harness):
        child2 = harness.alloc(_node(0, 0x2222))
        child1 = harness.alloc(_node(child2, 0x1234))
        task = harness.alloc(struct.pack("<III", 0, 0, child1) + bytes(NODE_SIZE - 12))
        seen["child1"] = child1
        return [task, 0x1234]

    result = h.check("Task_FindChild", setup=setup)
    assert result.eax == seen["child1"]


def test_Task_FindChild_returns_null_when_no_child_matches(h) -> None:
    def setup(harness):
        child2 = harness.alloc(_node(0, 0x2222))
        child1 = harness.alloc(_node(child2, 0x1234))
        task = harness.alloc(struct.pack("<III", 0, 0, child1) + bytes(NODE_SIZE - 12))
        return [task, 0x3333]

    result = h.check("Task_FindChild", setup=setup)
    assert result.eax == 0
