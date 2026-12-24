"""Differential test for Display_UnsetMode (US retail VA 0x00491A50).

When the display-enabled byte at 0x005CA02D is set, retail resolves the unset
method index from 0x00542320 and calls the handler at 0x00A94E84[index] with
the display-mode pointer, then clears the enabled byte and the current mode.
"""
from __future__ import annotations

import struct

HANDLER_TABLE = 0x00A94E84
DISPLAY_ENABLED = 0x005CA02D
UNSET_METHOD_GLOBAL = 0x00542320
CURRENT_MODE_GLOBAL = 0x00C28B58
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run(h, index, enabled):
    def setup(harness):
        mode = bytearray(0x40)
        return [harness.alloc(bytes(mode))]

    mem = {
        DISPLAY_ENABLED: bytes([1 if enabled else 0]),
        UNSET_METHOD_GLOBAL: struct.pack("<I", index),
        HANDLER_TABLE + index * 4: struct.pack("<I", RETAIL_RECORDER_TARGET),
        CURRENT_MODE_GLOBAL: struct.pack("<i", 0x1234),
    }
    h.check("Display_UnsetMode", setup=setup, mem=mem,
            fakes={RETAIL_RECORDER_TARGET: (1, 0, FAKE_RETURN)})


def test_Display_UnsetMode_calls_handler_and_clears_state(h) -> None:
    setup_seen = {}

    def setup(harness):
        mode = bytearray(0x40)
        mode_ptr = harness.alloc(bytes(mode))
        setup_seen["mode"] = mode_ptr
        return [mode_ptr]

    mem = {
        DISPLAY_ENABLED: bytes([1]),
        UNSET_METHOD_GLOBAL: struct.pack("<I", 2),
        HANDLER_TABLE + 2 * 4: struct.pack("<I", RETAIL_RECORDER_TARGET),
        CURRENT_MODE_GLOBAL: struct.pack("<i", 0x1234),
    }
    h.check("Display_UnsetMode", setup=setup, mem=mem,
            fakes={RETAIL_RECORDER_TARGET: (1, 0, FAKE_RETURN)})
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [setup_seen["mode"]])]
    assert h.emu.read(DISPLAY_ENABLED, 1) == b"\0"
    assert h.emu.read(CURRENT_MODE_GLOBAL, 4) == struct.pack("<i", -1)


def test_Display_UnsetMode_skips_when_disabled(h) -> None:
    _run(h, 2, False)
    assert h.emu.calls(1) == []
