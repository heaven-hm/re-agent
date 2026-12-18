"""Dedicated differential test for AmmoType_Get (retail VA 0x0047CD10).

Exactly one src function under test: ``AmmoType_Get``
(src/weapon/AmmoType_Get.c). Pure table lookup: returns the guest pointer of
ammo type ``i`` in the 0x168-byte-stride table at US_AMMO_TYPE_TABLE_BASE
(0x005BE3E0). The default manifest batch only runs zero/ones/rand indices;
these explicit cases lock the base/stride address math against US retail via
the igi1 DIFF + Unicorn eax comparison.
"""
from __future__ import annotations

BASE = 0x005BE3E0
STRIDE = 0x168


def test_AmmoType_Get(h) -> None:
    for i in (0, 1, 2, 15):
        res = h.check("AmmoType_Get", [i])
        expected = BASE + i * STRIDE
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"i={i}: returned {res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
