"""Dedicated test for Task_InitSystem (retail VA 0x004010D0).

BLOCKED: the retail body calls TaskType_New with five stack arguments, but
the recovered callee signature declares four parameters, so the bridge's
dependency check rejects the call site as an unsafe-callee-abi arity
mismatch. TaskType_New is outside this function's files; until its signature
is reconciled the function stays in the catalog.
"""
from __future__ import annotations

import pytest


def test_Task_InitSystem(h) -> None:
    if 0x004010D0 not in h.emu._funcs_by_addr:
        pytest.skip("Task_InitSystem not in active table (catalog/rejected)")
