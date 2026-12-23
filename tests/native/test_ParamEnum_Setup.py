"""Dedicated differential test for ParamEnum_Setup (retail VA 0x004F1D60).

Exactly one src function under test: ``ParamEnum_Setup``
(src/script/ParamEnum_Setup.c). Fills the four-word ParamEnum header:
word 0 = header + 4, word 1 = 0, word 2 = header, word 3 = the type argument,
and returns 0. This case seeds every word with a nonzero sentinel (so an
unwritten field cannot look correct by accident) and sweeps boundary type
values against US retail through igi1 DIFF + Unicorn, comparing eax and the
whole header.
"""
from __future__ import annotations

import pytest

import struct

SENTINELS = (0xDEADBEEF, 0xCAFEBABE, 0x11111111, 0x22222222)
TYPE_VALUES = (0, 1, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF, 0x12345678)


def test_ParamEnum_Setup(h) -> None:
    if not h.emu.has_func("ParamEnum_Setup"):
        pytest.skip("ParamEnum_Setup not in active table (catalog/rejected)")
    for type_value in TYPE_VALUES:
        state: dict[str, int] = {}

        def _setup(h, type_value=type_value, state=state):
            header = h.alloc(struct.pack("<4I", *SENTINELS))
            state["header"] = header
            return [header, type_value]

        h.check("ParamEnum_Setup", setup=_setup)
        # The check above already compared memory with retail; assert the
        # documented post-state explicitly as well.
        header = state["header"]
        words = struct.unpack("<4I", h.emu.read(header, 16))
        assert words == (header + 4, 0, header, type_value), (
            f"type={type_value:#x}: header={tuple(hex(w) for w in words)}"
        )
