"""Differential test for MenuManager_Refresh (US retail VA 0x00417590).

Retail forwards the +8 list (or the +0x30 window when the argument is zero) through the
0x00A96AE0 handler entry (update-text event * 0x180 + node[0x1c]) and then arranges the
window at +0x30 through the arrange-event handler entry.
"""
from __future__ import annotations

import struct

UPDATE_GLOBAL = 0x0053B91C
ARRANGE_GLOBAL = 0x0053B910
EVENT_VALUE = 5
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3


def _run(h, with_list):
    seen = {}
    slot = EVENT_VALUE * 0x180 + HEAD_EVENT

    def setup(harness):
        obj = harness.alloc(0x200)
        window = harness.alloc(0x40)
        head = harness.alloc(0x40)
        node = harness.alloc(0x40)
        if with_list:
            harness.write(head, struct.pack("<I", node))
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
            harness.write(node + 0x1C, struct.pack("<I", 7))
        else:
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
        harness.write(window + 0x1C, struct.pack("<I", HEAD_EVENT))
        harness.write(obj + 8, struct.pack("<I", head))
        harness.write(obj + 0x30, struct.pack("<I", window))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(UPDATE_GLOBAL, struct.pack("<I", EVENT_VALUE))
        harness.write(ARRANGE_GLOBAL, struct.pack("<I", EVENT_VALUE))
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["window"] = window
        return [obj, 1]

    h.check("MenuManager_Refresh", setup=setup, fakes={TARGET: (1, 0, 0)},
            watch={DEPTH: 4})
    return seen


def test_MenuManager_Refresh_forwards_the_list_then_arranges_the_window(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(TARGET, [seen["head"]]), (TARGET, [seen["window"]])]


def test_MenuManager_Refresh_arranges_the_window_on_an_empty_list(h) -> None:
    seen = _run(h, False)
    assert h.emu.calls(1) == [(TARGET, [seen["window"]])]
