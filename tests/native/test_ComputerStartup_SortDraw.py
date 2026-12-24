"""Differential test for ComputerStartup_SortDraw (US retail VA 0x00466C60).

The draw flag is bit 0 of the byte at (sortDraw->field_0xC)+0x70. When set and
the selected table handler at 0x00A94E84 (index global 0x005BDC54) is non-zero,
retail calls the handler with sortDraw->field_0xC.
"""
from __future__ import annotations

import struct

HANDLER_TABLE = 0x00A94E84
SORTDRAW_INDEX_GLOBAL = 0x005BDC54
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run(h, index, flag_byte, target):
    seen = {}

    def setup(harness):
        inner = bytearray(0x80)
        inner[0x70] = flag_byte
        inner_ptr = harness.alloc(bytes(inner))
        outer = bytearray(0x20)
        struct.pack_into("<I", outer, 0xC, inner_ptr)
        outer_ptr = harness.alloc(bytes(outer))
        seen["inner"] = inner_ptr
        return [outer_ptr]

    mem = {SORTDRAW_INDEX_GLOBAL: struct.pack("<I", index)}
    if target:
        mem[HANDLER_TABLE + index * 4] = struct.pack("<I", target)
    fakes = {target: (1, 0, FAKE_RETURN)} if target else None
    h.check("ComputerStartup_SortDraw", setup=setup, mem=mem, fakes=fakes)
    return seen


def test_ComputerStartup_SortDraw_calls_handler_with_inner_object(h) -> None:
    seen = _run(h, 3, 1, RETAIL_RECORDER_TARGET)
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [seen["inner"]])]


def test_ComputerStartup_SortDraw_skips_when_flag_clear(h) -> None:
    _run(h, 3, 0, RETAIL_RECORDER_TARGET)
    assert h.emu.calls(1) == []


def test_ComputerStartup_SortDraw_skips_without_handler(h) -> None:
    _run(h, 3, 1, 0)
    assert h.emu.calls(1) == []
