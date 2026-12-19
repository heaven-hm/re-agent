"""Dedicated differential test for TextureModifier_RoundSize (retail VA 0x00506C60).

Exactly one src function under test: ``TextureModifier_RoundSize``
(src/render/TextureModifier_RoundSize.c). Pure scalar function that maps a
requested texture size onto the engine's supported buckets:

    0x000 .. 0x00F -> 0x008      0x010 .. 0x01F -> 0x010
    0x020 .. 0x03F -> 0x020      0x040 .. 0x07F -> 0x040
    0x080 .. 0x0FF -> 0x080      0x100 ..       -> 0x100
    negative int32 -> 0x008

The default manifest batch only feeds zero/ones/rand scalars, so every bucket
boundary and the signed-comparison path is exercised explicitly here against
US retail through igi1 DIFF + Unicorn (eax and callee-saved state).
"""
from __future__ import annotations


def _expected(raw: int) -> int:
    """Documented bucket contract, evaluated with C int32_t signed comparisons."""
    num = raw - 0x100000000 if raw >= 0x80000000 else raw
    if num > 0xFF:
        return 0x100
    if num > 0x7F:
        return 0x80
    if num > 0x3F:
        return 0x40
    if num < 0x20:
        return 0x8 if num < 0x10 else 0x10
    return 0x20


def test_TextureModifier_RoundSize(h) -> None:
    # Exhaustive over every bucket plus one past the 0x100 cap.
    cases = list(range(0, 0x141))
    # Signed-comparison edge cases: negatives take the num < 0x20 path.
    cases += [0xFFFFFFFF, 0xFFFFFFF0, 0xFFFFFF00, 0x80000000, 0x7FFFFFFF]
    for raw in cases:
        res = h.check("TextureModifier_RoundSize", [raw])
        got = res.eax & 0xFFFFFFFF
        expected = _expected(raw)
        assert got == expected, (
            f"arg={raw:#010x}: eax={got:#010x}, expected {expected:#010x}"
        )
