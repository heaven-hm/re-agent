"""Focused Unicorn fixtures for VarString_Init and VarString_HasExpr."""
from __future__ import annotations

import struct

import pytest


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def test_varstring_init_zeroes_layout_fields(h) -> None:
    def setup(h):
        v = h.alloc(0x50)
        h.write(v, bytes([0x5A]) * 0x50)
        return [v]

    h.check("VarString_Init", setup=setup)


def test_varstring_has_expr_true(h) -> None:
    def setup(h):
        v = h.alloc(0x50)
        expanded = h.alloc(2)
        expr = h.alloc(1)
        h.write(expanded, b"a\0")
        _u32(h, v, 0x1111)
        _u32(h, v + 4, expanded)
        _u32(h, v + 8, expr)
        return [v]

    h.check("VarString_HasExpr", setup=setup)


def test_varstring_has_expr_empty_expanded(h) -> None:
    def setup(h):
        v = h.alloc(0x50)
        expanded = h.alloc(1)
        h.write(expanded, b"\0")
        _u32(h, v, 0x1111)
        _u32(h, v + 4, expanded)
        _u32(h, v + 8, 0)
        return [v]

    h.check("VarString_HasExpr", setup=setup)


def test_varstring_parse_id_digits(h) -> None:
    def setup(h):
        text = h.alloc(16)
        h.write(text, b"123.abc\0")
        return [text]

    h.check("VarString_ParseId", setup=setup)


def test_varstring_parse_id_no_digits(h) -> None:
    def setup(h):
        text = h.alloc(16)
        h.write(text, b"abc\0")
        return [text]

    h.check("VarString_ParseId", setup=setup)
