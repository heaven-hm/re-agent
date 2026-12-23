"""Dedicated differential test for Script_PushWarningLevel.

Exactly one function per test file: this file tests only
``Script_PushWarningLevel`` (src/script/Script_PushWarningLevel.c).
"""
from __future__ import annotations

from tests.harness import u32


def test_Script_PushWarningLevel(h) -> None:
    h.check(
        "Script_PushWarningLevel",
        [3],
        mem={0x00A96598: u32(7, 1), 0x00A965C0: bytes(16)},
        watch={0x00A96598: 8, 0x00A965C0: 16},
        # The recorded hang is the generic sweep's random seed; this fixture
        # seeds the warning-level globals and watches both windows, so the
        # stored effect is compared rather than the sweep's input.
        unrecorded_input_ok=True,
    )
