"""Dedicated differential test for SoundSysDefParent_Create (US retail VA 0x004E6000).

Retail measures the text including its terminating NUL, rewinds to the start and copies that many
bytes into the SoundSysDef at +0x20, dwords first then the 0-3 byte tail. The fixture seeds the
source text with a 0xCC tail and a 0xEE-filled destination object, and sweeps lengths that hit the
dword loop and each tail width against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

TEXTS = ("", "a", "snd.wav", "sounds/loop.wav", "x")


def test_SoundSysDefParent_Create(h) -> None:
    for text in TEXTS:
        def setup(e, text=text):
            source = e.alloc(text.encode("latin-1") + b"\x00" + b"\xcc" * 8)
            destination = e.alloc(b"\xee" * 0x60)
            return (destination, source)

        h.check("SoundSysDefParent_Create", setup=setup)
