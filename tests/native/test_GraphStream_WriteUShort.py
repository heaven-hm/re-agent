"""Differential test for GraphStream_WriteUShort (US retail VA 0x004FA560).

Source under test: src/graphstream/GraphStream_WriteUShort.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail flushes and writes a three byte record through File_Write: tag 2, then the
argument word. The C11 body builds the same record in a guest scratch block.
"""
from __future__ import annotations

from tests.graphstream_stream_fixture import file_ops_memory, stream_record

def test_GraphStream_WriteUShort(h) -> None:
    def setup(harness):
        return [stream_record(harness), 0xBEEF]

    result = h.check("GraphStream_WriteUShort", setup=setup, mem=file_ops_memory())
    assert result.eax == 1
