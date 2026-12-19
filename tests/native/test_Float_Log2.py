"""Dedicated differential test for Float_Log2 (retail VA 0x00499FF0).

Exactly one src function under test: ``Float_Log2`` (src/misc/Float_Log2.c).
It returns 0 for bit patterns below 1.0f (signed compare, so every negative
pattern too) and for exactly 1.0f; otherwise it returns
``(bits - 0x3F800000) >> 20`` as an unsigned value.

The default manifest batch only feeds random scalars, so this case covers the
sign/exponent boundaries, every exponent field, and a deterministic sweep
against US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

ONE_BITS = 0x3F800000


def _expected(bits: int) -> int:
    raw = bits & 0xFFFFFFFF
    above = (raw + 0xC0800000) & 0xFFFFFFFF
    signed = raw - 0x100000000 if raw & 0x80000000 else raw
    if above == 0 or signed < ONE_BITS:
        return 0
    return above >> 0x14


def _cases() -> list[int]:
    cases = [
        0x00000000, 0x00000001, 0x007FFFFF, 0x00800000, 0x3F000000,
        0x3F7FFFFE, 0x3F7FFFFF, 0x3F800000, 0x3F800001, 0x3FFFFFFF,
        0x40000000, 0x40000001, 0x40400000, 0x40800000, 0x41000000,
        0x42F60000, 0x47000000, 0x7F000000, 0x7F7FFFFF, 0x7F800000,
        0x7FFFFFFF, 0x80000000, 0x80000001, 0xBF800000, 0xC0000000,
        0xFF7FFFFF, 0xFF800000, 0xFFFFFFFF,
    ]
    # One pattern per exponent field with varying mantissa bits.
    for exponent in range(256):
        cases.append((exponent << 23) | 0x000001)
        cases.append((exponent << 23) | 0x7FFFFF)
    # Deterministic LCG sweep for arbitrary mixtures.
    value = 0x12345678
    for _ in range(64):
        value = (value * 1103515245 + 12345) & 0xFFFFFFFF
        cases.append(value)
    return cases


def test_Float_Log2(h) -> None:
    for bits in _cases():
        res = h.check("Float_Log2", [bits])
        expected = _expected(bits)
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"bits={bits:#010x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
