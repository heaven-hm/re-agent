"""Dedicated differential test for AmmoType_GetEnum (retail VA 0x0047CF10).

Exactly one src function under test: ``AmmoType_GetEnum``
(src/weapon/AmmoType_GetEnum.c). Returns the fixed guest pointer of the
ammo-type enum/name table at US_AMMO_ENUM_BASE (0x005C10F0). Compared against
US retail through igi1 DIFF + Unicorn (eax + callee/stack state).
"""
from __future__ import annotations

ENUM_BASE = 0x005C10F0


def test_AmmoType_GetEnum(h) -> None:
    res = h.check("AmmoType_GetEnum", [], mem={0x00B00000: bytes(4)})
    assert (res.eax & 0xFFFFFFFF) == ENUM_BASE, (
        f"returned {res.eax & 0xFFFFFFFF:#x}, expected {ENUM_BASE:#x}"
    )
