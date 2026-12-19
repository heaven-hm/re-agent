"""Dedicated differential test for AnimData_GetSize (retail VA 0x004F36B0).

Exactly one src function under test: ``AnimData_GetSize``
(src/anim/AnimData_GetSize.c). It ignores ``dataPtr`` and stores the serialized
animation payload size (0x2008C) through the ``int *`` out-parameter. This case
seeds the out buffer with boundary sentinels and passes real data buffers, then
compares the written buffer against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

EXPECTED_SIZE = 0x2008C
SENTINELS = (0x00000000, 0x00000001, 0xFFFFFFFF, 0x7FFFFFFF, 0x80000000, 0xA5A5A5A5)
DATA_BLOBS = (b"\x00", b"\xFF\x7F\x80\x01", bytes(range(16)))


def test_AnimData_GetSize(h) -> None:
    for blob in DATA_BLOBS:
        for sentinel in SENTINELS:
            made: dict[str, int] = {}

            def setup(harness, blob=blob, sentinel=sentinel, made=made):
                data = harness.alloc(blob)
                out = harness.alloc(struct.pack("<I", sentinel))
                made.update(data=data, out=out)
                return [data, out]

            h.check("AnimData_GetSize", setup=setup)
            written = struct.unpack("<I", h.emu.read(made["out"], 4))[0]
            assert written == EXPECTED_SIZE, (
                f"blob={blob!r} sentinel={sentinel:#x}: size={written:#x}, "
                f"expected {EXPECTED_SIZE:#x}"
            )
