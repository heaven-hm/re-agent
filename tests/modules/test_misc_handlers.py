"""Focused Unicorn fixtures for misc handlers."""
from __future__ import annotations

import struct


def test_str_to_upper(h) -> None:
    def setup(h):
        text = h.alloc(8)
        h.write(text, b"a`b{c\0")
        return [text]

    h.check("Str_ToUpper", setup=setup)


def test_alias_clear(h) -> None:
    data = bytes([0xA5]) * 0x680
    h.check("Alias_Clear", mem={0x009423C0: data})
