"""Dedicated differential test for Tga_WriteHeader (US retail VA 0x004EE8E0).

The body fills an 18-byte TGA header (uncompressed true-colour, 24/32 bpp) with
the two 16-bit dimensions at +0x0C and +0x0E, then writes it through the file
handle when one is supplied. The fixture passes no handle, so the File_Write
call is never reached and only the header bytes are compared. The recovered body
matches; the narrow reads are recorded in `tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

HEADER = 0x00B00000


def test_Tga_WriteHeader_fills_the_header(h) -> None:
    h.check("Tga_WriteHeader", [0, HEADER, 0x0123, 0x4567],
            mem={HEADER: bytes(0x20)}, watch={HEADER: 0x20})
    data = h.emu.read(HEADER, 0x12)
    width, height = struct.unpack_from("<HH", data, 0x0C)
    assert (width, height) == (0x0123, 0x4567), f"dims {(width, height)}"
    assert data[2] == 2 and data[0x10] == 0x18 and data[0x11] == 0x20, data.hex()
