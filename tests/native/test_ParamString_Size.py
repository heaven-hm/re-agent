"""Dedicated differential test for ParamString_Size (retail VA 0x004F0380).

Exactly one src function under test: ``ParamString_Size``
(src/script/ParamString_Size.c). Bounded strlen that stores ``length + 1``
(the terminating NUL is counted) into the caller's int-sized out slot. This
case covers empty, short, 255-char and long strings, plus a poisoned out
slot, against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

from tests.harness import cstr

POISON = 0xDEADBEEF
STRINGS = [b"", b"a", b"hello", b"x" * 255, bytes(range(1, 200)), b"y" * 1000]


def _setup_for(text, seen):
    data = cstr(text)

    def _setup(h):
        source = h.alloc(data)
        out = h.alloc(struct.pack("<I", POISON))
        seen.append(out)
        return [source, out]

    return _setup


def test_ParamString_Size(h) -> None:
    for text in STRINGS:
        seen: list[int] = []
        h.check("ParamString_Size", setup=_setup_for(text, seen))
        written = struct.unpack("<I", h.emu.read(seen[0], 4))[0]
        expected = len(text) + 1
        assert written == expected, (
            f"len={len(text)}: out={written}, expected {expected}"
        )
