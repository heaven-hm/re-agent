"""Differential test for Human_InitDamage (US retail VA 0x00489C30).

Source under test: src/human/Human_InitDamage.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail stores 1.0f at +0x258, the HitAnims pointer at +0x25c, calls Human_ResetDamage
and marks the damage table at +0x2e8 empty (-1).
"""
from __future__ import annotations


def test_Human_InitDamage_initialises_the_damage_fields(h) -> None:
    def setup(harness):
        return [harness.alloc(bytes(0x400)), harness.alloc(bytes(0x200))]

    result = h.check("Human_InitDamage", setup=setup)
    assert result.status == "IDENTICAL"
