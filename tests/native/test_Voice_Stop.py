"""Dedicated differential test for Voice_Stop (US retail VA 0x00496E40).

Retail reads the enable byte at 0x006840E9; when set it loads the object at
voice+0x10, pushes that object, reads its vtable and calls the virtual method
at vtable+0x48. The callee is __stdcall (ret 4), so the fixture targets the
active entry-point native AppMain_WinMain and replaces it with a 1-argument
pop-4 fake that logs the argument and returns a sentinel; the fake call log is
compared between the C11 and retail runs and also asserted here.
"""
from __future__ import annotations

import struct

ENABLE_GLOBAL = 0x006840E9
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run_case(h, enabled):
    seen = {}

    def setup(harness):
        object_buffer = bytearray(0x20)
        vtable = harness.alloc(bytes(0x60))
        harness.write(vtable + 0x48, struct.pack("<I", RETAIL_RECORDER_TARGET))
        struct.pack_into("<I", object_buffer, 0, vtable)
        obj = harness.alloc(bytes(object_buffer))
        voice_buffer = bytearray(0x40)
        struct.pack_into("<I", voice_buffer, 0x10, obj)
        voice = harness.alloc(bytes(voice_buffer))
        seen["object"] = obj
        seen["voice"] = voice
        return [voice]

    result = h.check(
        "Voice_Stop",
        setup=setup,
        mem={ENABLE_GLOBAL: bytes([1 if enabled else 0])},
        fakes={RETAIL_RECORDER_TARGET: (1, 4, FAKE_RETURN)},
    )
    calls = h.emu.calls(1)
    if enabled:
        assert calls, "expected the stdcall virtual handler to be called"
        assert calls[0][0] == RETAIL_RECORDER_TARGET
        assert calls[0][1][0] == seen["object"], "callee must receive the object at voice+0x10"
    else:
        assert not calls, "disabled Voice_Stop must not call the virtual handler"


def test_Voice_Stop_calls_stdcall_virtual_handler(h) -> None:
    _run_case(h, enabled=True)


def test_Voice_Stop_skips_when_disabled(h) -> None:
    _run_case(h, enabled=False)
