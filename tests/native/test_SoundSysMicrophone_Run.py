"""Differential test for SoundSysMicrophone_Run (US retail VA 0x004EBCD0)."""
from __future__ import annotations

import struct

SOUND_TASKS_GLOBAL = 0x00A5E60C
TABLE = 0x00A970E0
EVENT_INDEX = 7
TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run(h, with_node):
    seen = {}

    def setup(harness):
        tasks = harness.alloc(bytes(0x20))
        harness.write(SOUND_TASKS_GLOBAL, struct.pack("<I", tasks))
        matrix = harness.alloc(bytes(0x40))
        head_cell = harness.alloc(bytes(0x40))
        node = harness.alloc(bytes(0x40))
        harness.write(head_cell, struct.pack("<I", node if with_node else 0))
        harness.write(matrix + 8, struct.pack("<I", head_cell))
        harness.write(head_cell + 0x1C, struct.pack("<I", EVENT_INDEX))
        seen["matrix"] = matrix
        seen["head"] = head_cell
        return [matrix]

    h.check("SoundSysMicrophone_Run", setup=setup,
            mem={TABLE + EVENT_INDEX * 4: struct.pack("<I", TARGET)},
            fakes={TARGET: (1, 0, FAKE_RETURN)})
    return seen


def test_SoundSysMicrophone_Run_calls_list_handler(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(TARGET, [seen["head"]])]


def test_SoundSysMicrophone_Run_skips_empty_list(h) -> None:
    seen = _run(h, False)
    assert h.emu.calls(1) == []
