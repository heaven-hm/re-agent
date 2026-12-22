"""Dedicated differential test for SubLevel_Create (US retail VA 0x004886F0).

Retail is `mov eax,[esp+4]; mov byte [eax+0x20],0; ret`: it clears one byte at
`text + 0x20` and **returns the pointer it was given**. The body was a stub — no store and
0 returned — so the test seeds the byte with 0x01, asserts it becomes 0, checks the
neighbouring byte is untouched (the store is one byte, not a dword), and asserts the return.
"""
from __future__ import annotations

import struct

FLAG_OFFSET = 0x20


def _level(h) -> int:
    buf = bytearray(0x40)
    struct.pack_into("<I", buf, FLAG_OFFSET, 0x11223344)
    return h.alloc(bytes(buf))


def test_SubLevel_Create_clears_the_flag_and_returns_the_pointer(h) -> None:
    made = {}

    def setup(harness):
        made["level"] = _level(harness)
        return [made["level"]]

    result = h.check("SubLevel_Create", setup=setup)
    assert result.eax == made["level"], (
        f"eax must be the pointer argument, got 0x{result.eax:08X}"
    )
    assert h.emu.read(made["level"] + FLAG_OFFSET, 1) == b"\x00", (
        "the byte at +0x20 must be cleared"
    )
    assert h.emu.read(made["level"] + FLAG_OFFSET + 1, 3) == b"\x33\x22\x11", (
        "the store is one byte: the rest of the dword must survive"
    )
