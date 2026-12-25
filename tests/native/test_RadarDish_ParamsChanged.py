"""Differential test for RadarDish_ParamsChanged (US retail VA 0x00449180).

Retail copies ten dwords from +0x70 to +0x148, then walks the +8 list with an empty text through
the 0x00A96AE0 handler entry (event*0x180 + node[0x1c]) with the node and a null second argument.
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x0054E0E5
EVENT_VALUE = 5
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3


def _run(h, with_list, text_pointer):
    seen = {}
    slot = EVENT_VALUE * 0x180 + HEAD_EVENT

    def setup(harness):
        obj = harness.alloc(0x300)
        text = harness.alloc(0x10)
        harness.write(text, b"x\x00" if text_pointer else b"\x00")
        head = harness.alloc(0x40)
        node = harness.alloc(0x40)
        if with_list:
            harness.write(head, struct.pack("<I", node))
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
            harness.write(node + 0x1C, struct.pack("<I", 7))
        else:
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
        harness.write(obj + 8, struct.pack("<I", head))
        for word in range(10):
            harness.write(obj + 0x70 + word * 4, struct.pack("<I", 0xA0 + word))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(EVENT_GLOBAL, struct.pack("<B", EVENT_VALUE))
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["obj"] = obj
        seen["text"] = text
        return [obj, text if text_pointer else 0]

    h.check("RadarDish_ParamsChanged", setup=setup, fakes={TARGET: (2, 0, 0)},
            watch={DEPTH: 4})
    return seen


def test_RadarDish_ParamsChanged_forwards_when_the_text_is_empty(h) -> None:
    seen = _run(h, True, False)
    assert h.emu.calls(1) == [(TARGET, [seen["head"], 0])]
    assert h.emu.read(seen["obj"] + 0x148, 40) == b"".join(struct.pack("<I", 0xA0 + word) for word in range(10))


def test_RadarDish_ParamsChanged_skips_a_non_empty_text(h) -> None:
    _run(h, True, True)
    assert h.emu.calls(1) == []


def test_RadarDish_ParamsChanged_skips_an_empty_list(h) -> None:
    _run(h, False, False)
    assert h.emu.calls(1) == []
