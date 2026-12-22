"""Dedicated differential test for Expr_Precedence (retail VA 0x004BA3D0).

Exactly one src function under test: ``Expr_Precedence``
(src/script/Expr_Precedence.c). It maps a script-expression opcode to its binding
power; every opcode outside the handled set falls into the retail error path,
which shows a script error and never returns, so those opcodes are not swept here.

Fixture and case set follow IGI-RE ``tests/test_script.py::test_expr_op_tables``
(commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4, GPL-2.0), classified ADAPTED:
upstream splits the sweep into valid opcodes and ``same_error`` cases for
``0, 7, 0x15, 0x16, 0x17`` and anything above ``0x1D``; this file keeps the valid
half and drops the error half because our harness has no Error_Show trap.

Adaptation proof: the same address (0x004BA3D0) and the same handled-opcode set
are visible in our own disassembly, and every expected value below is compared
against the US retail x86 in the Unicorn oracle as well as assert-pinned here.
"""
from __future__ import annotations

import pytest

# Recovered from the US retail switch at 0x004BA3D0; each group is a run of
# adjacent opcodes that share a binding power.
PRECEDENCE = {
    1: 4, 2: 4,
    3: 2, 4: 2, 0xD: 2, 0x14: 2,
    5: 3, 6: 3,
    8: 10,
    9: 9,
    10: 8,
    0xB: 5, 0xC: 5,
    0xE: 7, 0xF: 7,
    0x10: 6, 0x11: 6, 0x12: 6, 0x13: 6,
    0x18: 0xF,
    0x19: 0xE,
    0x1A: 1,
    0x1B: 0xC,
    0x1C: 0xB,
    0x1D: 0xD,
}

# Opcodes that reach Error_Show in retail and never return, plus the unhandled
# tail beyond 0x1D. Kept explicit so the exclusion is auditable.
ERROR_OPCODES = (0, 7, 0x15, 0x16, 0x17, 0x1E, 0x1F, 0x20, 0x7FFFFFFF, -1)


def test_Expr_Precedence(h) -> None:
    assert h.emu.has_func("Expr_Precedence"), "Expr_Precedence left the active table"
    for opcode, expected in PRECEDENCE.items():
        res = h.check("Expr_Precedence", [opcode])
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"opcode={opcode:#x}: src eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
        assert (res.oracle_eax & 0xFFFFFFFF) == expected, (
            f"opcode={opcode:#x}: retail x86 returned {res.oracle_eax & 0xFFFFFFFF:#x}, "
            f"expected {expected:#x}"
        )


def test_Expr_Precedence_handled_set_is_exhaustive() -> None:
    # Guard against a silently shrinking table: the handled opcodes are exactly
    # 1..0x1D minus the documented error opcodes.
    handled = set(PRECEDENCE)
    expected_handled = set(range(1, 0x1E)) - set(ERROR_OPCODES)
    assert handled == expected_handled, (
        f"handled opcodes drifted: missing={sorted(expected_handled - handled)}, "
        f"extra={sorted(handled - expected_handled)}"
    )


@pytest.mark.parametrize("opcode", ERROR_OPCODES)
def test_Expr_Precedence_error_opcodes_are_not_swept(opcode) -> None:
    # Documents why the error half of upstream's sweep is not reproduced: retail
    # calls Error_Show and never returns, so there is no return value to compare
    # and the src body spins in its default case.
    assert opcode not in PRECEDENCE
