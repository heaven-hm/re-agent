"""Differential test for BoneObj_ReleaseBlendNodeData (US retail VA 0x004D36E0)."""
from __future__ import annotations
import struct
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE
ARGUMENT = 0xDEADBEEF

def _run(h, callback):
    seen = {}
    def setup(harness):
        node = bytearray(0x40)
        if callback:
            struct.pack_into("<I", node, 0x10, RETAIL_RECORDER_TARGET)
            struct.pack_into("<I", node, 0x18, ARGUMENT)
        node_ptr = harness.alloc(bytes(node))
        seen["node"] = node_ptr
        return [node_ptr]
    h.check("BoneObj_ReleaseBlendNodeData", setup=setup, fakes={RETAIL_RECORDER_TARGET: (1, 0, FAKE_RETURN)} if callback else None)
    return seen

def test_BoneObj_ReleaseBlendNodeData_calls_callback_and_clears(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [ARGUMENT])]
    assert h.emu.read(seen["node"] + 0xC, 12) == b"\0" * 12
    assert h.emu.read(seen["node"] + 0x18, 4) == b"\0" * 4

def test_BoneObj_ReleaseBlendNodeData_skips_null_callback(h) -> None:
    _run(h, False)
    assert h.emu.calls(1) == []
