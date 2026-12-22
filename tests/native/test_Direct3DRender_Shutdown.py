"""Dedicated differential test for Direct3DRender_Shutdown (US retail VA 0x004A0110).

Original differential test comparing the US retail IGI.EXE v1.0
(SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) against C11 igi1.
"""
import struct

import pytest

# 32-bit guest globals referenced by the C11 source of Direct3DRender_Shutdown.
GLOBALS = [12365180, 12365228, 12365288]


def test_Direct3DRender_Shutdown(h) -> None:
    # Input: self-referential guest buffers keep pointer chains valid, and
    # referenced 32-bit globals are seeded with valid pointer values.
    def setup(e):
        out = []

        for addr in GLOBALS:
            sp = e.alloc(0x200)
            e.write(sp, struct.pack("<I", sp) * (0x200 // 4))
            e.write(addr, struct.pack("<I", sp))
        return tuple(out)

    h.check("Direct3DRender_Shutdown", setup=setup)
