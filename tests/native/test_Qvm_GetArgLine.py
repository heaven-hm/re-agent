"""Dedicated differential test for Qvm_GetArgLine (retail VA 0x004BD070).

Exactly one src function under test: ``Qvm_GetArgLine``
(src/qtask/Qvm_GetArgLine.c). US retail 0x004BD070 is ``xor eax, eax; ret``:
it ignores the stack entirely and always returns 0. The full 32-bit return is
part of the ABI (return mask 0xFFFFFFFF), so EAX is checked exactly.
"""
from __future__ import annotations

import pytest


def test_Qvm_GetArgLine(h) -> None:
    if not h.emu.has_func("Qvm_GetArgLine"):
        pytest.skip("Qvm_GetArgLine not in active table (catalog/rejected)")
    res = h.check("Qvm_GetArgLine", mem={0x00B00000: bytes(4)})
    assert res.eax == 0, f"expected the xor-eax result 0, got {res.eax:#010x}"
    assert res.oracle_eax == 0, f"retail returned {res.oracle_eax:#010x}"
