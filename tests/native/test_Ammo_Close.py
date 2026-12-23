"""Dedicated differential test for Ammo_Close (retail VA 0x0047CF50).

Exactly one src function under test: ``Ammo_Close`` (src/weapon/Ammo_Close.c).

Ammo_Close frees the ammo ParamEnum singleton at US 0x005C10F0 and the task
event stored at 0x005C10E8. The enum list is seeded empty (head node whose
first word is NULL) so the retail list walk has nothing to unlink, and the
event handle is a small valid slot index.
"""
from __future__ import annotations

import pytest

from tests.harness import u32

AMMO_ENUM = 0x005C10F0
AMMO_EVENT = 0x005C10E8
EVENT_HANDLE = 0x11


def test_Ammo_Close(h) -> None:
    if 0x0047CF50 not in h.emu._funcs_by_addr:
        pytest.skip("Ammo_Close not in active table (catalog/rejected)")
    empty_head = h.alloc(bytes(16))
    h.check(
        "Ammo_Close",
        mem={AMMO_ENUM: u32(empty_head), AMMO_EVENT: u32(EVENT_HANDLE)},
        watch={AMMO_ENUM: 0x10, AMMO_EVENT: 4},
    )
