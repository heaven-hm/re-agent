"""Dedicated differential test for ParamGraphEnvelope_ArgCount (US retail VA 0x004EF8B0).

Original differential test comparing the US retail IGI.EXE v1.0
(SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) against C11 igi1.
"""
import pytest


def test_ParamGraphEnvelope_ArgCount(h) -> None:
    # Input: zeroed argument buffers.
    def setup(e):
        out = []
        for i in range(2):
            if 3 & (1 << i):
                out.append(e.alloc(bytes(0x100)))
            else:
                out.append(0)
        return tuple(out)

    h.check("ParamGraphEnvelope_ArgCount", setup=setup)
