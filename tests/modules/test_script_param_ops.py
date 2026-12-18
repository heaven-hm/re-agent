"""Focused Unicorn fixtures for Param copy/paste/size operations."""
from __future__ import annotations

import struct

import pytest


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


COPY_CASES = [
    ("ParamBool8_Copy", 1),
    ("ParamInt16_Copy", 2),
    ("ParamQuat32_Copy", 20),
    ("ParamReal32x3_Copy", 12),
    ("ParamReal32x9_Copy", 40),
    ("ParamReal64_Copy", 8),
    ("ParamReal64x3_Copy", 24),
    ("ParamGraphEnvelope_Copy", 44),
]

PASTE_CASES = [
    ("ParamBool8_Paste", 1),
    ("ParamInt16_Paste", 2),
    ("ParamQuat32_Paste", 20),
    ("ParamReal32x3_Paste", 12),
    ("ParamReal32x9_Paste", 40),
    ("ParamReal64_Paste", 8),
    ("ParamReal64x3_Paste", 24),
    ("ParamGraphEnvelope_Paste", 44),
]

SIZE_CASES = [
    ("ParamInt16_Size", 2),
    ("ParamQuat32_Size", 0x14),
    ("ParamReal32x9_Size", 0x28),
    ("ParamReal64x3_Size", 0x18),
    ("ParamGraphEnvelope_Size", 0x2C),
    ("ParamGraphEnvelope_ArgCount", 0xB),
    ("ParamQTaskNote_Size", 0x41),
]


@pytest.mark.parametrize("name,nbytes", COPY_CASES, ids=[c[0] for c in COPY_CASES])
def test_param_copy(h, name: str, nbytes: int) -> None:
    def setup(h):
        field = h.alloc(64)
        h.write(field, bytes((0x11 + i) & 0xFF for i in range(64)))
        destination = h.alloc(64)
        h.write(destination, bytes([0xAA]) * 64)
        slot = h.alloc(4)
        _u32(h, slot, destination)
        return [field, slot]

    h.check(name, setup=setup)


@pytest.mark.parametrize("name,nbytes", PASTE_CASES, ids=[c[0] for c in PASTE_CASES])
def test_param_paste(h, name: str, nbytes: int) -> None:
    def setup(h):
        field = h.alloc(64)
        h.write(field, bytes([0xAA]) * 64)
        source = h.alloc(64)
        h.write(source, bytes((0x11 + i) & 0xFF for i in range(64)))
        slot = h.alloc(4)
        _u32(h, slot, source)
        return [field, slot]

    h.check(name, setup=setup)


@pytest.mark.parametrize("name,expected", SIZE_CASES, ids=[c[0] for c in SIZE_CASES])
def test_param_size(h, name: str, expected: int) -> None:
    def setup(h):
        field = h.alloc(64)
        h.write(field, bytes([0x5A]) * 64)
        out = h.alloc(8)
        h.write(out, bytes([0xAA]) * 8)
        return [field, out]

    h.check(name, setup=setup)
