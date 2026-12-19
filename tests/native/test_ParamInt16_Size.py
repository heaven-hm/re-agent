"""Dedicated differential test for ParamInt16_Size (retail VA 0x004F01B0).

Exactly one src function under test: ``ParamInt16_Size``
(src/script/ParamInt16_Size.c). Ignores the int16 field pointer and stores the
int16 payload size (2) into the caller's int-sized out slot. This case covers
a real field buffer and a null field, with a poisoned out slot, against US
retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

POISON = 0xDEADBEEF


def _setup_with_field(h):
    field = h.alloc(struct.pack("<h", -12345))
    out = h.alloc(struct.pack("<I", POISON))
    return [field, out]


def _setup_null_field(h):
    out = h.alloc(struct.pack("<I", POISON))
    return [0, out]


def test_ParamInt16_Size(h) -> None:
    for setup in (_setup_with_field, _setup_null_field):
        seen: list[int] = []
        original = setup

        def _wrapped(h, original=original, seen=seen):
            args = original(h)
            seen.append(args[1])
            return args

        h.check("ParamInt16_Size", setup=_wrapped)
        out = seen[0]
        written = struct.unpack("<I", h.emu.read(out, 4))[0]
        assert written == 2, f"out slot={written:#x}, expected 2"
