"""Differential test for TypeWriterBox_Restart (US retail VA 0x0041A9F0).

Retail forwards the list at box+8 through the 0x00A96AE0 handler table (event*0x180 +
node[0x1c]) with the node alone, then resets the rollout counters at +0x60..+0x74 and
sets +0x6c to 0x10.
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x0053B914
EVENT_VALUE = 13
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3


def _run(h, with_list):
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
        for offset in (0x60, 0x64, 0x68, 0x70, 0x74):
            harness.write(obj + offset, struct.pack("<I", 0x55))
        harness.write(obj + 0x6C, struct.pack("<I", 3))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(EVENT_GLOBAL, struct.pack("<B", EVENT_VALUE))
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["obj"] = obj
        return [obj]

    h.check("TypeWriterBox_Restart", setup=setup, fakes={TARGET: (1, 0, 0)},
            watch={DEPTH: 4})
    return seen


def test_TypeWriterBox_Restart_forwards_and_resets_the_counters(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(TARGET, [seen["head"]])]
    for offset in (0x60, 0x64, 0x68, 0x70, 0x74):
        assert h.emu.read(seen["obj"] + offset, 4) == b"\x00\x00\x00\x00"
    assert h.emu.read(seen["obj"] + 0x6C, 4) == struct.pack("<I", 0x10)


def test_TypeWriterBox_Restart_still_resets_an_empty_list(h) -> None:
    seen = _run(h, False)
    assert h.emu.calls(1) == []
    assert h.emu.read(seen["obj"] + 0x6C, 4) == struct.pack("<I", 0x10)
