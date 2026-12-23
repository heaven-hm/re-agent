"""Dedicated differential test for Water_Create (retail VA 0x00518B90).

Exactly one src function under test: ``Water_Create`` (src/fx/Water_Create.c).
It initialises a Water task and registers it in the Water pointer list at
0x00A80200.

The function is catalog-only: it calls DynCube_Add, whose recovered
declaration has a ``double`` parameter, and the bridge rejects float/double
callees as unsafe-callee-abi (unsafe-param-type). The test skips until that
callee is modelled.
"""
from __future__ import annotations

import pytest


def test_Water_Create(h) -> None:
    if not h.emu.has_func("Water_Create"):
        pytest.skip("Water_Create not in active table (catalog/rejected)")
    h.check("Water_Create", [0])
