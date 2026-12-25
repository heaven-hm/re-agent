"""Dedicated differential test for SpriteParticleSystem_Shutdown (US retail VA 0x005311C0).

Original differential test comparing the US retail IGI.EXE v1.0
(SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) against C11 igi1.
"""
import pytest


def test_SpriteParticleSystem_Shutdown(h) -> None:
    # Input: zeroed argument buffers.
    def setup(e):
        out = []
        for i in range(0):
            if 0 & (1 << i):
                out.append(e.alloc(bytes(0x100)))
            else:
                out.append(0)
        return tuple(out)

    h.check("SpriteParticleSystem_Shutdown", setup=setup, mem={0x00B00000: bytes(4)})
