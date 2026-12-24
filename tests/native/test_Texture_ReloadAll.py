"""Differential test for Texture_ReloadAll (US retail VA 0x004B26C0).

Retail resolves the reload method index from 0x00546F98 and, when the handler at
0x00A94E84[index] is non-zero, calls it with a zero argument.
"""
from __future__ import annotations

import struct

HANDLER_TABLE = 0x00A94E84
RELOAD_METHOD_GLOBAL = 0x00546F98
RETAIL_RECORDER_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run(h, index, target):
    mem = {RELOAD_METHOD_GLOBAL: struct.pack("<I", index)}
    if target:
        mem[HANDLER_TABLE + index * 4] = struct.pack("<I", target)
    fakes = {target: (1, 0, FAKE_RETURN)} if target else None
    h.check("Texture_ReloadAll", mem=mem, fakes=fakes)


def test_Texture_ReloadAll_calls_handler_with_zero(h) -> None:
    _run(h, 3, RETAIL_RECORDER_TARGET)
    assert h.emu.calls(1) == [(RETAIL_RECORDER_TARGET, [0])], "reload handler must receive null"


def test_Texture_ReloadAll_skips_without_handler(h) -> None:
    _run(h, 3, 0)
    assert h.emu.calls(1) == []
