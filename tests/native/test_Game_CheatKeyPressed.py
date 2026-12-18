"""Dedicated differential test for Game_CheatKeyPressed.

Exactly one function per test file: this file tests only
``Game_CheatKeyPressed`` (src/core/Game_CheatKeyPressed.c).
"""
from __future__ import annotations

from tests.native_case_runner import check_native_file


def test_Game_CheatKeyPressed(h) -> None:
    check_native_file(h, 0x00415020, "Game_CheatKeyPressed", "src/core/Game_CheatKeyPressed.c")
