"""Dedicated differential test for PhysicsObjType_Get (retail VA 0x004EE120).

Exactly one src function under test: ``PhysicsObjType_Get``
(src/physics/PhysicsObjType_Get.c). It returns
0x00A5EFE0 + index*0x2D8. Nonzero indices are the cases that prove the
0x2D8-byte entry stride against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

BASE = 0x00A5EFE0
SIZE = 0x2D8
INDICES = (0, 1, 2, 15, 37, 91, 255, -1)


def test_PhysicsObjType_Get(h) -> None:
    for index in INDICES:
        res = h.check("PhysicsObjType_Get", [index])
        expected = BASE + index * SIZE
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"index={index}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
