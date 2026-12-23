"""Dedicated differential test for Sound_HashName (retail VA 0x00497410).

Exactly one src function under test: ``Sound_HashName``
(src/sound/Sound_HashName.c). Folds lower-case letters to upper case in the
caller's buffer and accumulates a weighted hash over the sign-extended bytes
until the terminating NUL. The default manifest batch only feeds short
strings, so this case covers the fold boundaries (0x60/0x7B), high bytes with
the sign bit set, and longer names against US retail through igi1 DIFF +
Unicorn, comparing eax and the mutated string.
"""
from __future__ import annotations

from tests.harness import cstr

STRINGS = [
    b"",
    b"a",
    b"abc",
    b"ABC",
    b"`",
    b"{",
    b"a`z{",
    b"\x80",
    b"\xFF\x80abc",
    b"Sound/Weapons/Rifle",
    b"0123456789",
    bytes(range(1, 128)),
    b"x" * 100,
]


def _expected(text: bytes) -> int:
    hash_value = 0
    weight = 1
    for byte in text:
        ch = byte - 0x100 if byte & 0x80 else byte
        if 0x60 < ch < 0x7B:
            ch -= 0x20
        hash_value = (hash_value + ch * weight) & 0xFFFFFFFF
        weight = (weight + 0x13D) & 0xFFFF
    return hash_value


def _setup_for(text: bytes):
    data = cstr(text)

    def _setup(h):
        return [h.alloc(data)]

    return _setup


def test_Sound_HashName(h) -> None:
    for text in STRINGS:
        res = h.check("Sound_HashName", setup=_setup_for(text))
        expected = _expected(text)
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"text={text!r}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
