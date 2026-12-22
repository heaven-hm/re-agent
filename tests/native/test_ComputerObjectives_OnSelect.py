"""Dedicated differential test for ComputerObjectives_OnSelect (US retail VA 0x00469060).

Original differential test comparing the US retail IGI.EXE v1.0
(SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) against C11 igi1.
"""
import struct

import pytest

# 32-bit guest globals referenced by the C11 source of ComputerObjectives_OnSelect.
GLOBALS = []


def test_ComputerObjectives_OnSelect(h) -> None:
    # Input: self-referential guest buffers keep pointer chains valid, and
    # referenced 32-bit globals are seeded with valid pointer values.
    def setup(e):
        out = []
        sp0 = e.alloc(0x200)
        e.write(sp0, struct.pack("<I", sp0) * (0x200 // 4))
        out.append(sp0)
        sp1 = e.alloc(0x200)
        e.write(sp1, struct.pack("<I", sp1) * (0x200 // 4))
        out.append(sp1)
        for addr in GLOBALS:
            sp = e.alloc(0x200)
            e.write(sp, struct.pack("<I", sp) * (0x200 // 4))
            e.write(addr, struct.pack("<I", sp))
        return tuple(out)

    h.check("ComputerObjectives_OnSelect", setup=setup)
