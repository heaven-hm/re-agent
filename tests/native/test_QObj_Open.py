"""Dedicated test for QObj_Open (retail VA 0x004D9730).

BLOCKED: the retail body calls Task_GetRootType with two stack arguments
(004D9763: push 0; push 0; call 0x4018F0), but the recovered callee declares
no parameters, so the bridge's dependency check rejects the call site as an
unsafe-callee-abi arity mismatch. Fixing that signature is outside this
function's files; until then the function stays in the catalog.
"""
from __future__ import annotations

import pytest


def test_QObj_Open(h) -> None:
    if 0x004D9730 not in h.emu._funcs_by_addr:
        pytest.skip("QObj_Open not in active table (catalog/rejected)")
