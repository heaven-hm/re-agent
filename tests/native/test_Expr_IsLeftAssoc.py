"""Dedicated differential test for Expr_IsLeftAssoc (retail VA 0x004BA380).

Exactly one src function under test: ``Expr_IsLeftAssoc``
(src/script/Expr_IsLeftAssoc.c). Returns 0 for the six non-associative
opcodes (3, 4, 0xD, 0x14, 0x19, 0x1D) and 1 for every other 32-bit value.
This case covers every listed opcode, their neighbours, and the signed
extremes against US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

NON_ASSOCIATIVE_OPCODES = (3, 4, 0xD, 0x14, 0x19, 0x1D)


def test_Expr_IsLeftAssoc(h) -> None:
    for opcode in NON_ASSOCIATIVE_OPCODES:
        res = h.check("Expr_IsLeftAssoc", [opcode])
        assert (res.eax & 0xFFFFFFFF) == 0, (
            f"opcode={opcode:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected 0"
        )

    # Every neighbour of the listed opcodes, plus 32-bit extremes, must be
    # treated as left-associative.
    for opcode in (0, 1, 2, 5, 0xC, 0xE, 0x13, 0x15, 0x18, 0x1A, 0x1C, 0x1E,
                   0x7FFFFFFF, -1, -0x80000000):
        res = h.check("Expr_IsLeftAssoc", [opcode])
        assert (res.eax & 0xFFFFFFFF) == 1, (
            f"opcode={opcode:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected 1"
        )
