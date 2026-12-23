"""Dedicated differential test for AppContext_SetCmdLine.

Exactly one src function under test: ``AppContext_SetCmdLine``
(src/core/AppContext_SetCmdLine.c, retail VA 0x0048F0C0). It stores the guest
address of the command-line string into the global at 0x005C8BC8 and returns
void. The harness allocates the string and seeds the global with a sentinel, so
the global slot is watched against US retail through igi1 DIFF + Unicorn.
Boundary inputs are an empty string, a long command line and a string whose
contents look like a pointer: only the address is stored, never the bytes.
"""
from __future__ import annotations

import struct

GLOBAL = 0x005C8BC8
SENTINEL = 0xDEADBEEF

CASES = (
    b"\x00",
    b"IGI.EXE -level 2 -debug\x00",
    struct.pack("<I", 0x12345678) + b"\x00",
    b"A" * 300 + b"\x00",
)


def test_AppContext_SetCmdLine(h) -> None:
    for text in CASES:
        made: dict[str, int] = {}

        def setup(harness, text=text, made=made):
            made["text"] = harness.alloc(text)
            return [made["text"]]

        h.check(
            "AppContext_SetCmdLine",
            setup=setup,
            mem={GLOBAL: struct.pack("<I", SENTINEL)},
            watch={GLOBAL: 4},
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL, 4))[0]
        assert stored == made["text"], (
            f"text={text[:16]!r}: stored {stored:#x}, expected {made['text']:#x}"
        )
