"""Differential test for GraphStream_ReadVec3d (US retail VA 0x004FA910).

Source under test: src/graphstream/GraphStream_ReadVec3d.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail flushes, reads 0x19 bytes into a 0x1c byte stack block and copies the 24
bytes at block+1 over the destination with six dword moves; the C11 body copies the
same 24 bytes out of a guest scratch block.
"""
from __future__ import annotations

from tests.graphstream_stream_fixture import file_ops_memory, stream_record

def test_GraphStream_ReadVec3d(h) -> None:
    seen: dict[str, int] = {}

    def setup(harness):
        stream = stream_record(harness)
        seen["out"] = harness.alloc(bytes([0xAA] * 24))
        return [stream, seen["out"]]

    result = h.check("GraphStream_ReadVec3d", setup=setup, mem=file_ops_memory())
    assert result.eax == 1
    assert h.emu.read(seen["out"], 24) == bytes(24)
