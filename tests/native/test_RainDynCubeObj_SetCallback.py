"""Dedicated differential test for RainDynCubeObj_SetCallback (US retail VA 0x004F80E0).

Original differential test comparing the US retail IGI.EXE v1.0
(SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) against C11 igi1.
"""
import pytest


def test_RainDynCubeObj_SetCallback(h) -> None:
    # Input: zeroed argument buffers.
    def setup(e):
        out = []
        for i in range(1):
            if 0 & (1 << i):
                out.append(e.alloc(bytes(0x100)))
            else:
                out.append(0)
        return tuple(out)

    h.check("RainDynCubeObj_SetCallback", setup=setup)
