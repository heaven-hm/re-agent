"""Dedicated differential test for Sound_IsReady (retail VA 0x00495CB0).

Exactly one src function under test: ``Sound_IsReady``
(src/sound/Sound_IsReady.c). Returns the byte US global 0x006840E9 as a
``char``. The default manifest batch only runs zeroed state; this case locks
the full byte range (including the sign boundary) against US retail through
igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

SOUND_READY_ADDR = 0x006840E9


def test_Sound_IsReady(h) -> None:
    for value in (0x00, 0x01, 0x7F, 0x80, 0xFF):
        res = h.check(
            "Sound_IsReady",
            mem={SOUND_READY_ADDR: struct.pack("<B", value)},
            watch={SOUND_READY_ADDR: 1},
        )
        assert (res.eax & 0xFF) == value, (
            f"global={value:#04x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
