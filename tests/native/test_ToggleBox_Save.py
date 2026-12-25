"""Differential test for ToggleBox_Save (US retail VA 0x0041E500).

Retail checks for an expression on the control's VarString, evaluates it when present,
then walks the list head at control+8, pushing node pointers on the 0x00AFA6E0 depth
stack and calling the 0x00A96AE0 handler entry (event*0x180 + node[0x1c]) with the node
alone.
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x0053B918
EVENT_VALUE = 5
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3


def _run(h, with_list):
    seen = {}
    slot = EVENT_VALUE * 0x180 + HEAD_EVENT

    def setup(harness):
        obj = harness.alloc(bytes(0x1400))
        head = harness.alloc(bytes(0x40))
        node = harness.alloc(bytes(0x40))
        if with_list:
            harness.write(head, struct.pack("<I", node))
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
            harness.write(node + 0x1C, struct.pack("<I", 7))
        else:
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
        harness.write(obj + 8, struct.pack("<I", head))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(EVENT_GLOBAL, struct.pack("<B", EVENT_VALUE))
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["obj"] = obj
        return [obj]

    h.check("ToggleBox_Save", setup=setup, fakes={TARGET: (1, 0, 0)},
            watch={DEPTH: 4})
    return seen


def test_ToggleBox_Save_forwards_the_list_with_one_argument(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(TARGET, [seen["head"]])]


def test_ToggleBox_Save_skips_an_empty_list(h) -> None:
    _run(h, False)
    assert h.emu.calls(1) == []
