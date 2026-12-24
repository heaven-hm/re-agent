"""Dedicated differential test for WeaponConfig_Clear (US retail VA 0x00407BB0).

Source under test: src/weapon/WeaponConfig_Clear.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail clears 0x1ba dwords starting at weaponConfig+0x20, sets the byte at
weaponConfig+0x6fc to 1 and then writes 0xffffffff over the first cleared dword.
"""
from __future__ import annotations

from tests.harness import u32

CONFIG = 0x00B15000
SPAN = 0x720
CLEAR_COUNT = 0x1BA


def test_WeaponConfig_Clear_clears_the_entries_and_sets_the_sentinel(h) -> None:
    assert h.emu.has_func("WeaponConfig_Clear"), "WeaponConfig_Clear left the active table"
    mem = {
        CONFIG: bytes([0xA5]) * SPAN,
        CONFIG - 4: bytes([0x5A]) * 4,
    }
    result = h.check(
        "WeaponConfig_Clear",
        [CONFIG],
        mem=mem,
        watch={CONFIG: SPAN, CONFIG - 4: 4},
    )
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(CONFIG + 0x20, 4) == u32(0xFFFFFFFF), (
        f"first entry is {h.emu.read(CONFIG + 0x20, 4)!r}"
    )
    for index in range(1, CLEAR_COUNT):
        offset = 0x20 + index * 4
        if offset == 0x6FC:
            continue
        assert h.emu.read(CONFIG + offset, 4) == u32(0), (
            f"entry {index} at {offset:#x} is {h.emu.read(CONFIG + offset, 4)!r}"
        )
    assert h.emu.read(CONFIG + 0x6FC, 1) == b"\x01", (
        f"weaponConfig+0x6fc is {h.emu.read(CONFIG + 0x6FC, 1)!r}"
    )
    assert h.emu.read(CONFIG - 4, 4) == bytes([0x5A]) * 4, "the word below the block changed"
