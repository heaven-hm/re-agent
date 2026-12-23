"""Dedicated differential test for Qvm_GetStringArg (US retail VA 0x004BD040).

Original differential test comparing the US retail IGI.EXE v1.0
(SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) against C11 igi1.
"""
import struct

import pytest

# 32-bit guest globals referenced by the C11 source of Qvm_GetStringArg.
GLOBALS = []


def test_Qvm_GetStringArg(h) -> None:
    # Input: self-referential guest buffers keep pointer chains valid, and
    # referenced 32-bit globals are seeded with valid pointer values.
    def setup(e):
        out = []
        sp0 = e.alloc(0x200)
        e.write(sp0, struct.pack("<I", sp0) * (0x200 // 4))
        out.append(sp0)
        out.append(0)
        sp2 = e.alloc(0x200)
        e.write(sp2, struct.pack("<I", sp2) * (0x200 // 4))
        out.append(sp2)
        out.append(0)
        for addr in GLOBALS:
            sp = e.alloc(0x200)
            e.write(sp, struct.pack("<I", sp) * (0x200 // 4))
            e.write(addr, struct.pack("<I", sp))
        return tuple(out)

    h.check("Qvm_GetStringArg", setup=setup)
