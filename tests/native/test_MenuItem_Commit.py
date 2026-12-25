"""Differential test for MenuItem_Commit (US retail VA 0x00505710).

Retail latches a committed choice: a set +0x4d means the value 1, otherwise the pending
byte at +0x4e is sign-extended and stored back to +0x4e.  It then forwards the list at
item+8 through the 0x00A96AE0 handler table and clears +0x4d.
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x0054E71C
EVENT_VALUE = 5
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3


def _run(h, with_list, flag, pending):
    seen = {}
    slot = EVENT_VALUE * 0x180 + HEAD_EVENT

    def setup(harness):
        obj = harness.alloc(bytes(0x140))
        head = harness.alloc(bytes(0x40))
        node = harness.alloc(bytes(0x40))
        if with_list:
            harness.write(head, struct.pack("<I", node))
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
            harness.write(node + 0x1C, struct.pack("<I", 7))
        else:
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
        harness.write(obj + 8, struct.pack("<I", head))
        harness.write(obj + 0x4D, bytes([flag]))
        harness.write(obj + 0x4E, bytes([pending]))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(EVENT_GLOBAL, struct.pack("<B", EVENT_VALUE))
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["obj"] = obj
        return [obj, 0x00400000]

    h.check("MenuItem_Commit", setup=setup, fakes={TARGET: (2, 0, 0)},
            watch={DEPTH: 4})
    return seen


def test_MenuItem_Commit_forwards_and_clears_the_flag(h) -> None:
    seen = _run(h, True, flag=1, pending=0x33)
    assert h.emu.calls(1) == [(TARGET, [seen["head"], 0x00400000])]
    assert h.emu.read(seen["obj"] + 0x4E, 1) == b"\x01"
    assert h.emu.read(seen["obj"] + 0x4D, 1) == b"\x00"


def test_MenuItem_Commit_latches_the_pending_choice(h) -> None:
    seen = _run(h, False, flag=0, pending=0x85)
    assert h.emu.calls(1) == []
    assert h.emu.read(seen["obj"] + 0x4E, 1) == b"\x85"
    assert h.emu.read(seen["obj"] + 0x4D, 1) == b"\x00"
