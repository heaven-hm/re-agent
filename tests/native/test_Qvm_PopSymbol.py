"""Differential test for Qvm_PopSymbol (US retail VA 0x004BCD90).

The fixture pins a QVM whose current symbol is an ordinary value rather than a
string or symbol-table entry, so the body returns early without popping.
"""
from __future__ import annotations

from tests.harness import u32

QVM = 0x00B0C000
TABLE = 0x00B0C100
OUT = 0x00B0C200


def test_Qvm_PopSymbol(h) -> None:
    vm = bytearray(0x40)
    vm[0x1C:0x20] = u32(0)
    vm[0x28:0x2C] = u32(TABLE)
    h.check(
        "Qvm_PopSymbol",
        args=[QVM, OUT],
        mem={QVM: bytes(vm), TABLE: u32(1) + bytes(12), OUT: bytes(0x10)},
        watch={OUT: 0x10},
    )
