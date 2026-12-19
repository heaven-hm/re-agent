"""Dedicated differential test for Config_GetLanguageName (retail VA 0x00406320).

Exactly one src function under test: ``Config_GetLanguageName``
(src/config/Config_GetLanguageName.c). Disassembly shows
``eax = arg * 0x10 + 0x0053331C``; the default manifest batch only feeds
random scalars, this case locks the base/stride contract with fixed indices.
"""
from __future__ import annotations

BASE = 0x0053331C


def test_Config_GetLanguageName(h) -> None:
    for lang in (0, 1, 2, 3):
        res = h.check("Config_GetLanguageName", [lang])
        expected = (BASE + lang * 0x10) & 0xFFFFFFFF
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"language={lang}: eax={res.eax & 0xFFFFFFFF:#010x}, expected {expected:#010x}"
        )
