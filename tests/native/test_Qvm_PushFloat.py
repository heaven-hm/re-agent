"""Differential test for Qvm_PushFloat (US retail VA 0x004BDA30).

Retail decrements the two qvm stack counters at +0x18 and +0x1c, writes the type
tag 2 into the type stack at +0x28 and stores the float argument (kept on the
x87 stack by `fld dword ptr [esp+8]`) into the value stack at +0x24.
"""
from __future__ import annotations

import struct

QVM = 0x00B00000
TYPE_STACK = 0x00B10000
VALUE_STACK = 0x00B20000


def test_Qvm_PushFloat(h) -> None:
    for value_bits, type_index, value_index in ((0x3F800000, 4, 5), (0x00000000, 1, 1), (0x7FC00000, 7, 8)):
        mem = {
            QVM + 0x18: struct.pack("<IIII", value_index, type_index, 0, 0),
            QVM + 0x24: struct.pack("<II", VALUE_STACK, TYPE_STACK),
            TYPE_STACK: struct.pack("<8I", *([0x11111111] * 8)),
            VALUE_STACK: struct.pack("<8I", *([0x22222222] * 8)),
        }
        res = h.check("Qvm_PushFloat", args=[QVM, value_bits], mem=mem,
                      watch={QVM + 0x18: 8, TYPE_STACK: 32, VALUE_STACK: 32})
        assert res.status == "IDENTICAL"
        assert struct.unpack("<II", h.emu.read(QVM + 0x18, 8)) == (value_index - 1, type_index - 1)
        assert struct.unpack("<I", h.emu.read(TYPE_STACK + (type_index - 1) * 4, 4))[0] == 2
        assert struct.unpack("<I", h.emu.read(VALUE_STACK + (value_index - 1) * 4, 4))[0] == value_bits
