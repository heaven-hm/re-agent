"""Dedicated differential test for VarString_Free (US retail VA 0x004F1340).

Retail releases the entries a VarString owns (TaskRef entries, the text buffer and the
expression) and clears the pointers. The recovered body's pointer local assignment was
refused by the bridge; it now goes through the explicit guest-pointer adapter. The
fixture gives the string an empty entry list and cleared text and expression slots.
"""
from __future__ import annotations


def _setup(h):
    vector = h.alloc(bytes(0x80))
    h.write(vector, bytes(0x80))
    return [vector]


def test_VarString_Free_clears_an_empty_string(h) -> None:
    result = h.check("VarString_Free", setup=_setup)
    assert result.status == "IDENTICAL"
