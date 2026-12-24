"""Dedicated differential test for LocalDevice_Tell (US retail VA 0x0050A550).

Retail calls Crt_FileTell with the stream pointer stored at localFile+0x98 and returns its
eax (`call 0x4a6e17; add esp, 4; ret`). The recovered body discarded that result and
returned 0; it now returns the callee's result.

The fixture gives the stream a tiny position of 0x40 over a buffer whose read pointer has
advanced one byte, with the text flag clear, so Crt_FileTell takes the arithmetic path
instead of touching the OS file handle.
"""
from __future__ import annotations

import struct


def _setup(h):
    stream = h.alloc(bytes(0x40))
    device = h.alloc(bytes(0x100))
    h.write(stream + 0x00, struct.pack("<I", 0))       # read pointer low half
    h.write(stream + 0x04, struct.pack("<I", 0))       # buffered delta cleared
    h.write(stream + 0x0C, struct.pack("<I", 0))       # flags: text/read bits clear
    h.write(stream + 0x10, struct.pack("<I", 0))       # os handle
    h.write(stream + 0x18, struct.pack("<I", 0x40))    # buffered position
    h.write(device + 0x98, struct.pack("<I", stream))
    return [0, device]


def test_LocalDevice_Tell_reports_the_stream_position(h) -> None:
    result = h.check("LocalDevice_Tell", setup=_setup)
    assert result.eax != 0, "a stream positioned at 0x40 must report a position, not zero"
