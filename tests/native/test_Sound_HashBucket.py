"""Dedicated differential test for Sound_HashBucket (retail VA 0x00497450).

Exactly one src function under test: Sound_HashBucket (src/sound/Sound_HashBucket.c).
Retail uppercases a-z in place, adds character * factor to the hash, reduces the sum
modulo 0x65 and advances the factor by 0x13e masked to 16 bits for each character.

The fixture seeds lower-case, mixed-case and digit text and asserts the returned hash
and the in-place uppercased text.
"""
from __future__ import annotations

TEXT = 0x00B00000


def _expected(text: bytes):
    uppercased = bytes(c - 0x20 if 0x61 <= c <= 0x7A else c for c in text)
    hash_value = 0
    factor = 1
    for character in uppercased:
        hash_value = (hash_value + character * factor) & 0xFFFFFFFF
        hash_value %= 0x65
        factor = (factor + 0x13E) & 0xFFFF
    return uppercased, hash_value


def _check(h, text: bytes):
    result = h.check(
        "Sound_HashBucket",
        [TEXT],
        mem={TEXT: text + b"\x00"},
        watch={TEXT: len(text) + 1},
    )
    uppercased, expected_hash = _expected(text)
    assert result.eax == expected_hash, f"eax={result.eax:#x}, expected {expected_hash:#x}"
    assert bytes(h.emu.read(TEXT, len(text))) == uppercased


def test_Sound_HashBucket_lower_case(h) -> None:
    _check(h, b"abc")


def test_Sound_HashBucket_long_and_digits(h) -> None:
    _check(h, b"sounds/default/explosion1")
    _check(h, b"12345")
    _check(h, b"")
