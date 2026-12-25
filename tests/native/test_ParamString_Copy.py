"""Dedicated differential test for ParamString_Copy (US retail VA 0x004F04D0).

Retail measures the source text including its terminating NUL (~(0 - n - 1) = n + 1), rewinds to
the start of the text and copies that many bytes into the buffer named by *dst: whole dwords first,
then the remaining 0-3 bytes. The fixture seeds a source text with trailing 0xCC bytes and a
destination buffer filled with 0xEE so an over-copy or a short copy shows up, and sweeps lengths that
hit both the dword loop and every tail width against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

TEXTS = ("", "a", "abc", "hello", "IGI-PARAMETER-STRING")


def test_ParamString_Copy(h) -> None:
    for text in TEXTS:
        def setup(e, text=text):
            source = e.alloc(text.encode("latin-1") + b"\x00" + b"\xcc" * 16)
            buffer = e.alloc(b"\xee" * 0x40)
            slot = e.alloc(struct.pack("<I", buffer))
            return (source, slot)

        h.check("ParamString_Copy", setup=setup)
