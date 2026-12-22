"""Dedicated differential test for Ammo_Init (retail VA 0x0047CF20).

Exactly one src function under test: ``Ammo_Init`` (src/weapon/Ammo_Init.c).

Ammo_Init initialises the ammo ParamEnum singleton at US 0x005C10F0, registers
the "AMMO_ID" name table and allocates the ammo task event at 0x005C10E8. The
callees run for real on both sides (the enum must be initialised before its
name table is parsed), so the watched globals prove the C11 body drives the
same sequence.
"""
from __future__ import annotations

import pytest

from tests.harness import u32

AMMO_ENUM = 0x005C10F0
AMMO_EVENT = 0x005C10E8


def test_Ammo_Init(h) -> None:
    if 0x0047CF20 not in h.emu._funcs_by_addr:
        pytest.skip("Ammo_Init not in active table (catalog/rejected)")
    h.check(
        "Ammo_Init",
        mem={AMMO_ENUM: bytes(0x40), AMMO_EVENT: u32(0)},
        watch={AMMO_ENUM: 0x40, AMMO_EVENT: 4},
    )
