"""Differential test for AreaActivate_Run (US retail VA 0x005048A0)."""
from __future__ import annotations

import struct

AREA_TABLE = 0x00A7A648
EVENT_TABLE = 0x00A970E0
EVENT_INDEX = 7
AREA_TARGET = 0x0048F530
LIST_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run(h, flags, with_list):
    seen = {}

    def setup(harness):
        area = harness.alloc(bytes(0x200))
        head_cell = harness.alloc(bytes(0x40))
        node = harness.alloc(bytes(0x40))
        harness.write(area + 0xAC, struct.pack("<I", flags))
        harness.write(head_cell, struct.pack("<I", node if with_list else 0))
        harness.write(area + 8, struct.pack("<I", head_cell))
        harness.write(head_cell + 0x1C, struct.pack("<I", EVENT_INDEX))
        seen["area"] = area
        seen["head"] = head_cell
        return [area]

    h.check("AreaActivate_Run", setup=setup,
            mem={AREA_TABLE: struct.pack("<I", AREA_TARGET),
                 EVENT_TABLE + EVENT_INDEX * 4: struct.pack("<I", LIST_TARGET)},
            fakes={AREA_TARGET: (1, 0, FAKE_RETURN), LIST_TARGET: (1, 0, FAKE_RETURN)})
    return seen


def test_AreaActivate_Run_calls_list_handler(h) -> None:
    seen = _run(h, 0, True)
    assert h.emu.calls(1) == [(LIST_TARGET, [seen["head"]])]


def test_AreaActivate_Run_skips_inactive_flags(h) -> None:
    _run(h, 0, False)
    assert h.emu.calls(1) == []
