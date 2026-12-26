"""Differential test for HumanAIConfigItem_UpdateName (US retail VA 0x00406D40).

The fixture seeds the item's AI type and difficulty indices and watches the
name buffer produced in guest scratch.
"""
from __future__ import annotations

from tests.harness import u32

ITEM = 0x00B0A000


def test_HumanAIConfigItem_UpdateName(h) -> None:
    h.check(
        "HumanAIConfigItem_UpdateName",
        args=[ITEM],
        mem={ITEM: u32(0) + bytes(0x1C) + u32(0) + u32(1) + bytes(0x18)},
        watch={ITEM: 0x40},
    )
