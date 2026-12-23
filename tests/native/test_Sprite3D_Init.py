"""Dedicated differential test for Sprite3D_Init (retail VA 0x00531EF0).

Exactly one src function under test: ``Sprite3D_Init`` (src/render/Sprite3D_Init.c).
It registers the Sprite3D task type, stores its 16-bit type code at 0x00C28F98,
installs the draw handler and initialises the pool at 0x00C28FA0.

The function is catalog-only: it passes Sprite3D_Draw as a callback value, so
the bridge rejects it as takes-func-ptr (and the TaskType_New call site has five
arguments against a four-parameter declaration). The test skips until
function-pointer arguments are supported.
"""
from __future__ import annotations

import pytest


def test_Sprite3D_Init(h) -> None:
    if not h.emu.has_func("Sprite3D_Init"):
        pytest.skip("Sprite3D_Init not in active table (catalog/rejected)")
    h.check("Sprite3D_Init")
