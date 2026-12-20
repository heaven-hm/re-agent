"""Dedicated differential test for Expr_IsUnary (retail VA 0x004BA340).

Exactly one src function under test: ``Expr_IsUnary``
(src/script/Expr_IsUnary.c). Returns 1 only for the prefix operator opcodes
0x03, 0x04, 0x0D and 0x14, else 0. The default manifest batch only feeds
random scalars, so this case sweeps the full low opcode range and the 32-bit
extremes against US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

import pytest

UNARY = {0x03, 0x04, 0x0D, 0x14}
CASES = list(range(0, 0x40)) + [0x7FFFFFFF, 0x80000000, 0xFFFFFFFF]


def test_Expr_IsUnary(h) -> None:
    if not h.emu.has_func("Expr_IsUnary"):
        pytest.skip("Expr_IsUnary not in active table (catalog/rejected)")
    for value in CASES:
        res = h.check("Expr_IsUnary", [value])
        raw = value & 0xFFFFFFFF
        expected = 1 if raw in UNARY else 0
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"arg={raw:#010x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected}"
        )
