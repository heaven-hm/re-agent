"""Dedicated test for DynCube_Remove (retail VA 0x004C7560).

BLOCKED: the retail body calls DynCube_Prune, whose recovered ABI reads the
ESI input register (non-stack ABI). The bridge rejects an active function
calling a non-active callee with that ABI; DynCube_Prune is outside this
function's files. Until it is recovered the function stays in the catalog.
"""
from __future__ import annotations

import pytest


def test_DynCube_Remove(h) -> None:
    if 0x004C7560 not in h.emu._funcs_by_addr:
        pytest.skip("DynCube_Remove not in active table (catalog/rejected)")
