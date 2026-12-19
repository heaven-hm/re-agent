"""Dedicated differential test for Vec3d_IsZero (retail VA 0x004B3320).

Exactly one src function under test: ``Vec3d_IsZero``
(src/core/Vec3d_IsZero.c). Returns 1 when all three doubles are zero. Retail
uses x87 ``fcomp`` + C3, so NaN compares as zero and -0.0 equals 0.0. This case
covers zero, signed zero, each nonzero component, mixed magnitudes, NaN, and
infinities against US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

import math
import struct

NAN = float("nan")
INF = float("inf")

CASES = (
    ((0.0, 0.0, 0.0), 1),
    ((-0.0, 0.0, -0.0), 1),
    ((0.0, 0.0, 1.0), 0),
    ((0.0, 1.0, 0.0), 0),
    ((1.0, 0.0, 0.0), 0),
    ((1.0, 2.0, 3.0), 0),
    ((0.0, 0.0, -1e-300), 0),
    ((5e-324, 0.0, 0.0), 0),
    ((NAN, 0.0, 0.0), 1),   # unordered counts as equal in retail
    ((0.0, NAN, 0.0), 1),
    ((0.0, 0.0, NAN), 1),
    ((INF, 0.0, 0.0), 0),
    ((-INF, 0.0, 0.0), 0),
    ((NAN, NAN, NAN), 1),
)


def test_Vec3d_IsZero(h) -> None:
    for vector, expected in CASES:
        data = struct.pack("<3d", *vector)

        def _setup(h, data=data):
            return [h.alloc(data)]

        res = h.check("Vec3d_IsZero", setup=_setup)
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"vector={vector}: eax={res.eax & 0xFFFFFFFF}, expected {expected}"
        )
