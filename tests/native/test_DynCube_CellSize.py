"""Dedicated differential test for DynCube_CellSize (retail VA 0x004C67E0).

Exactly one src function under test: ``DynCube_CellSize``
(src/object/DynCube_CellSize.c). Given two opposite corners of a box it
derives a power-of-two cell size from the highest differing coordinate bit,
clamped to [0x2000, 0x40000000]; a zero difference yields the minimum.

The default manifest batch only feeds random scalars, so this case sweeps
every bit position of each coordinate pair plus the clamp boundaries against
US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

MIN_CELL = 0x2000
MAX_CELL = 0x40000000


def _expected(args: tuple[int, ...]) -> int:
    diff = 0
    for low, high in zip(args[:3], args[3:]):
        diff |= (low ^ high) & 0xFFFFFFFF
    if diff == 0:
        return MIN_CELL
    size = 1 << (diff.bit_length() - 1)
    return min(max(size, MIN_CELL), MAX_CELL)


def _cases() -> list[tuple[int, ...]]:
    cases: list[tuple[int, ...]] = [(0, 0, 0, 0, 0, 0)]
    for bit in range(32):
        delta = 1 << bit
        cases.append((delta, 0, 0, 0, 0, 0))
        cases.append((0, delta, 0, 0, 0, 0))
        cases.append((0, 0, delta, 0, 0, 0))
        cases.append((0, 0, 0, delta, 0, 0))
        cases.append((0, 0, 0, 0, delta, 0))
        cases.append((0, 0, 0, 0, 0, delta))
    cases += [
        (0x7FFFFFFF, -1, -1, -0x80000000, 0, 0),
        (-0x80000000, 0x7FFFFFFF, 0, 0, 0, 0),
        (0x12345678, 0x12345678, 0x12345678, 0x12345678, 0x12345678, 0x12345678),
        (0x00002000, 0, 0, 0, 0, 0),
        (0x00001FFF, 0, 0, 0, 0, 0),
        (0x40000000, 0, 0, 0, 0, 0),
        (0x40000001, 0, 0, 0, 0, 0),
    ]
    return cases


def test_DynCube_CellSize(h) -> None:
    for args in _cases():
        res = h.check("DynCube_CellSize", list(args))
        expected = _expected(args)
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"args={args}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
