"""Dedicated differential test for DynCubeObj_GetPosition (retail VA 0x004C3440).

Exactly one src function under test: ``DynCubeObj_GetPosition``
(src/object/DynCubeObj_GetPosition.c). It takes an object address as a scalar
int32 and returns ``object + 0x20``, the address of the embedded position.
This case sweeps zero, alignment, sign and wraparound boundaries against US
retail through igi1 DIFF + Unicorn and asserts the wrapped 32-bit sum.
"""
from __future__ import annotations

POSITION_OFFSET = 0x20
VALUES = (
    0x00000000,
    0x00000004,
    0x00000020,
    0xFFFFFFE0,  # -0x20
    0x7FFFFFE0,  # largest positive object whose sum stays positive
    0x80000000,  # INT32_MIN
    0xFFFFFFF0,
    0xFFFFFFFF,  # -1 wraps to the offset itself
    0x00684100,
)


def test_DynCubeObj_GetPosition(h) -> None:
    for value in VALUES:
        res = h.check("DynCubeObj_GetPosition", [value])
        expected = (value + POSITION_OFFSET) & 0xFFFFFFFF
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"object={value:#010x}: eax={res.eax & 0xFFFFFFFF:#010x}, "
            f"expected {expected:#010x}"
        )
