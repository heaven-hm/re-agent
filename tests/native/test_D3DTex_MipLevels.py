"""Dedicated differential test for D3DTex_MipLevels (retail VA 0x0050B4C0).

Exactly one src function under test: D3DTex_MipLevels (src/core/D3DTex_MipLevels.c).
Retail takes the smaller of the two arguments, computes bsr (the highest set bit) and
returns bit index + 1, with the neg/sbb/and tail normalising zero to 1.

The fixture sweeps both argument orders, powers of two, non-powers, the sign bit and the
zero minimum, so the min, the bit scan and the zero tail are all compared against retail.
"""
from __future__ import annotations

CASES = (
    (8, 4),
    (4, 8),
    (16, 16),
    (1, 1),
    (0, 5),
    (5, 0),
    (7, 3),
    (0x80000000, 1),
    (0x7FFFFFFF, 0x7FFFFFFF),
    (0xFFFFFFFF, 4),
)


def test_D3DTex_MipLevels(h) -> None:
    for first, second in CASES:
        h.check("D3DTex_MipLevels", [first, second])
