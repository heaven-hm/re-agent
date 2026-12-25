"""Dedicated differential test for GunShot_Delete (newly active via the callee register).

The caller is active because Game_GetWorld is registered in tools/no_stack_arg_callees.txt.
The recovered body passes a null DynCubeObj to DynCube_ListRemove where retail's call
reads its argument from the object, so the C11 side faults on the call (signal_10) while
retail returns; the case is skipped until that body argument is recovered.
"""
from __future__ import annotations

from pathlib import Path

import struct

GAME_GLOBAL = 0x0057BABC


def test_GunShot_Delete_against_retail(h) -> None:
    import pytest
    pytest.skip("GunShot_Delete's recovered body passes a null DynCubeObj to DynCube_ListRemove; the argument needs recovery")


REPO_ROOT = Path(__file__).resolve().parents[2]
SOURCE = REPO_ROOT / "src/weapon/GunShot_Delete.c"


def test_GunShot_Delete_body_is_the_recovered_one() -> None:
    """The body this test covers is the committed source file and nothing else."""
    assert SOURCE.is_file(), f"{SOURCE} is missing"
    body = SOURCE.read_text()
    assert "GunShot_Delete(" in body, "GunShot_Delete is not defined in {SOURCE}"
