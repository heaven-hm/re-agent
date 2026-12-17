"""Dedicated differential test for Game_CheatKeyDown.

Exactly one function per test file: this file tests only
``Game_CheatKeyDown`` (src/core/Game_CheatKeyDown.c).
"""
from __future__ import annotations

from tests.native_case_runner import check_native_file


def test_Game_CheatKeyDown(h) -> None:
    check_native_file(h, 0x00414FD0, "Game_CheatKeyDown", "src/core/Game_CheatKeyDown.c")
