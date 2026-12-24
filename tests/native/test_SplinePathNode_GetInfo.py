"""Differential test for SplinePathNode_GetInfo (US retail VA 0x005199D0).

src/anim/SplinePathNode_GetInfo.c copies the object's descriptor block
into the caller's info buffer, fills the fixed identity fields and, when the info's name
pointer at +0x50 is non-null, copies the ten-byte guest string at 0x0054ED68.
The fixture seeds distinct words in the source object and covers both the null and the
non-null name pointer.
"""
from __future__ import annotations

import struct

SOURCE = 0x00C0F000
INFO = 0x00C0F100
NAME = 0x00C0F200
STRING = 0x0054ED68
EXTRA = 32


def test_SplinePathNode_GetInfo(h) -> None:
    for with_name in (False, True):
        def setup(harness, with_name=with_name):
            src = bytearray(0x80)
            struct.pack_into("<6I", src, 0x20, 1, 2, 3, 4, 5, 6)
            if EXTRA:
                struct.pack_into("<10I", src, 0x38, *range(10, 20))
            struct.pack_into("<I", src, 0x74, 0x5A5A5A5A)
            source = harness.alloc(bytes(src))
            info = bytearray(0x60)
            info[0x50:0x54] = struct.pack("<I", NAME if with_name else 0)
            out = harness.alloc(bytes(info))
            harness.write(NAME, b"\x00" * 0x10)
            harness.write(STRING, b'SplinePathNode\\0')
            return [source, out]

        h.check("SplinePathNode_GetInfo", setup=setup)
