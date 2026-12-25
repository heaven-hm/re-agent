"""Differential test for GraphStream_WriteDouble (US retail VA 0x004FA6A0).

Source under test: src/graphstream/GraphStream_WriteDouble.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail flushes and writes a nine byte record through File_Write: tag 7, then the two
argument dwords of the double. The C11 body builds the same record in a guest
scratch block.
"""
from __future__ import annotations

from tests.graphstream_stream_fixture import file_ops_memory, stream_record

def test_GraphStream_WriteDouble(h) -> None:
    def setup(harness):
        return [stream_record(harness), 0x11223344, 0x3FF00000]

    result = h.check("GraphStream_WriteDouble", setup=setup, mem=file_ops_memory())
    assert result.eax == 1
