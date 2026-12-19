"""Dedicated differential test for Vec3d_Equal (retail VA 0x004B3360).

Exactly one src function under test: ``Vec3d_Equal``
(src/core/Vec3d_Equal.c). Returns 1 when all three double components compare
equal. Retail uses x87 ``fcomp`` + C3, so NaN compares as equal to anything
and -0.0 equals 0.0. This case covers equal/differing vectors per component,
signed zero, NaN, and infinities against US retail through igi1 DIFF +
Unicorn, comparing eax.
"""
from __future__ import annotations

import struct

NAN = float("nan")
INF = float("inf")

CASES = (
    (((0.0, 0.0, 0.0), (0.0, 0.0, 0.0)), 1),
    (((0.0, 0.0, 0.0), (-0.0, -0.0, -0.0)), 1),
    (((1.0, 2.0, 3.0), (1.0, 2.0, 3.0)), 1),
    (((1.0, 2.0, 3.0), (4.0, 2.0, 3.0)), 0),
    (((1.0, 2.0, 3.0), (1.0, 4.0, 3.0)), 0),
    (((1.0, 2.0, 3.0), (1.0, 2.0, 4.0)), 0),
    (((0.0, 0.0, 0.0), (0.0, 0.0, -1e-300)), 0),
    (((INF, 0.0, 0.0), (INF, 0.0, 0.0)), 1),
    (((INF, 0.0, 0.0), (-INF, 0.0, 0.0)), 0),
    (((NAN, 0.0, 0.0), (0.0, 0.0, 0.0)), 1),   # unordered counts as equal
    (((0.0, 0.0, 0.0), (0.0, NAN, 0.0)), 1),
    (((1.0, 2.0, 3.0), (1.0, 2.0, NAN)), 1),
    (((NAN, NAN, NAN), (1.0, 2.0, 3.0)), 1),
)


def test_Vec3d_Equal(h) -> None:
    for (vec_a, vec_b), expected in CASES:
        data = struct.pack("<6d", *vec_a, *vec_b)

        def _setup(h, data=data):
            buf = h.alloc(data)
            return [buf, buf + 3 * 8]

        res = h.check("Vec3d_Equal", setup=_setup)
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"a={vec_a} b={vec_b}: eax={res.eax & 0xFFFFFFFF}, expected {expected}"
        )
