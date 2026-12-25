"""Differential test for Stream_Close (US retail VA 0x00495C80).

Retail clears the stream only when 0x005CA194 is non-null, closes the file first, then
calls two virtual methods on the stream object at 0x005CA190 (vtable+0x48, then vtable+8).
"""
from __future__ import annotations

import struct

FILE_GLOBAL = 0x005CA194
STREAM_GLOBAL = 0x005CA190
FILE_STATE = 0x00943988
GLOBAL_FILE = 0x00943980
SENTINEL = 0xA5A5A5A5
TARGET = 0x0048F140


def _run(h, with_file):
    seen = {}

    def setup(harness):
        stream = harness.alloc(bytes(0x20))
        vtable = harness.alloc(bytes(0x60))
        harness.write(stream, struct.pack("<I", vtable))
        harness.write(vtable + 0x48, struct.pack("<I", TARGET))
        harness.write(vtable + 8, struct.pack("<I", TARGET))
        harness.write(STREAM_GLOBAL, struct.pack("<I", stream))
        harness.write(FILE_GLOBAL, struct.pack("<I", GLOBAL_FILE if with_file else 0))
        harness.write(FILE_STATE, struct.pack("<I", SENTINEL))
        seen["stream"] = stream
        return []

    h.check("Stream_Close", setup=setup, fakes={TARGET: (1, 4, 0)},
            watch={FILE_STATE: 4})
    return seen


def test_Stream_Close_releases_the_stream(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(TARGET, [seen["stream"]]), (TARGET, [seen["stream"]])]
    assert struct.unpack("<I", h.emu.read(FILE_STATE, 4))[0] == 0


def test_Stream_Close_skips_when_no_file_is_open(h) -> None:
    _run(h, False)
    assert h.emu.calls(1) == []
    assert struct.unpack("<I", h.emu.read(FILE_STATE, 4))[0] == SENTINEL
