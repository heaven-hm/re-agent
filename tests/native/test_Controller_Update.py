"""Differential test for Controller_Update (US retail VA 0x00507EC0)."""
from __future__ import annotations

import struct

CALL_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE
ARGUMENT = 0x00C0FFEE


def _run(h, with_callback):
    base = h.emu.read  # placeholder
    seen = {}

    def setup(harness):
        controller = harness.alloc(bytes(0x60))
        harness.write(controller, struct.pack("<I", CALL_TARGET if with_callback else 0))
        harness.write(controller + 0x18, struct.pack("<I", 0x12345678))
        harness.write(controller + 0x1C, struct.pack("<I", 0x00000005))
        harness.write(controller + 0x20, struct.pack("<I", 0x00030002))
        seen["controller"] = controller
        return [controller, ARGUMENT]

    h.check("Controller_Update", setup=setup,
            fakes={CALL_TARGET: (2, 0, FAKE_RETURN)})
    return seen


def test_Controller_Update_translates_and_updates_counter_bits(h) -> None:
    seen = _run(h, True)
    controller = seen["controller"]
    assert h.emu.calls(1) == [(CALL_TARGET, [controller, ARGUMENT])]
    assert h.emu.read(controller + 0x18, 4) == struct.pack("<I", 5)
    assert h.emu.read(controller + 0x14, 4) == struct.pack("<I", 0)
    entries = struct.unpack("<32H", h.emu.read(controller + 0x20, 64))
    assert entries[0] == 3
    assert entries[1] == 0
    assert entries[2] == 1
    assert entries[3:] == (0,) * 29


def test_Controller_Update_skips_callback_when_absent(h) -> None:
    _run(h, False)
    assert h.emu.calls(1) == []
