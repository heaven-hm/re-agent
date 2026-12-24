"""Differential test for SoundDefGroup_Run (US retail VA 0x004EB3D0)."""
from __future__ import annotations

import struct

TABLE = 0x00A970E0
EVENT_INDEX = 7
HANDLER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run(h, with_node, keep_alive):
    seen = {}

    def setup(harness):
        group = harness.alloc(bytes(0x40))
        head_cell = harness.alloc(bytes(0x40))
        node = harness.alloc(bytes(0x40))
        harness.write(head_cell, struct.pack("<I", node if with_node else 0))
        harness.write(group + 8, struct.pack("<I", head_cell))
        harness.write(head_cell + 0x1C, struct.pack("<I", EVENT_INDEX))
        harness.write(group + 0x20, bytes([1 if keep_alive else 0]))
        seen["group"] = group
        seen["node"] = head_cell
        return [group]

    h.check("SoundDefGroup_Run", setup=setup,
            mem={TABLE + EVENT_INDEX * 4: struct.pack("<I", HANDLER_TARGET)},
            fakes={HANDLER_TARGET: (1, 0, FAKE_RETURN)})
    return seen


def test_SoundDefGroup_Run_calls_the_list_handler(h) -> None:
    seen = _run(h, True, True)
    assert h.emu.calls(1) == [(HANDLER_TARGET, [seen["node"]])]


def test_SoundDefGroup_Run_skips_empty_list(h) -> None:
    _run(h, False, True)
    assert h.emu.calls(1) == []
