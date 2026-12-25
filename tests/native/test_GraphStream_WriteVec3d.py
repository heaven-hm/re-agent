"""Differential test for GraphStream_WriteVec3d (US retail VA 0x004FA6E0).

Source under test: src/graphstream/GraphStream_WriteVec3d.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail copies 24 bytes of vector into a stack record, flushes and writes a 0x19 byte
record through File_Write: tag 8, then the vector. The C11 body builds the same
record in a guest scratch block.
"""
from __future__ import annotations

from tests.graphstream_stream_fixture import file_ops_memory, stream_record

def test_GraphStream_WriteVec3d(h) -> None:
    def setup(harness):
        vector = harness.alloc(bytes(range(1, 25)))
        return [stream_record(harness), vector]

    result = h.check("GraphStream_WriteVec3d", setup=setup, mem=file_ops_memory())
    assert result.eax == 1
