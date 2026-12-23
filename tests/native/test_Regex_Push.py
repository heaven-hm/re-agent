"""Dedicated differential test for Regex_Push (US retail VA 0x004B0690).

Original differential test comparing the US retail IGI.EXE v1.0
(SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) against C11 igi1.
"""
import pytest


def test_Regex_Push(h) -> None:
    # Input: zeroed argument buffers.
    def setup(e):
        out = []
        for i in range(6):
            if 3 & (1 << i):
                out.append(e.alloc(bytes(0x100)))
            else:
                out.append(0)
        return tuple(out)

    h.check("Regex_Push", setup=setup)
