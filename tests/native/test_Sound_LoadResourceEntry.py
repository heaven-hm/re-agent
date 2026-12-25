"""Differential test for Sound_LoadResourceEntry (US retail VA 0x004E67B0).

Retail passes the resource entry's name pointer to `Sound_Load`, which declares one
parameter; the second pushed word (`entry[1]`) is never read and the call-arity
rule drops it.
"""
from __future__ import annotations

import struct

ENTRY = 0x00BA0000
NAME = 0x00BA0100


def test_Sound_LoadResourceEntry(h) -> None:
    mem = {
        ENTRY: struct.pack("<II", NAME, 7),
        NAME: b"gunshot1.wav\0",
    }
    res = h.check("Sound_LoadResourceEntry", args=[ENTRY], mem=mem,
                  watch={ENTRY: 8, NAME: 32})
    assert res.status == "IDENTICAL"
