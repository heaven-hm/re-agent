"""Differential test for crt_strncat (US retail VA 0x005169B0).

Source under test: src/core/crt_strncat.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail returns destination unchanged when num is 0, otherwise walks to the end of
destination, copies at most num bytes of source (stopping at its NUL), terminates the
result and returns destination.
"""
from __future__ import annotations


def test_crt_strncat_appends_at_most_num_bytes(h) -> None:
    def setup(harness):
        return [harness.alloc(b"abc\x00"), harness.alloc(b"defg\x00"), 3]

    result = h.check("crt_strncat", setup=setup)
    assert result.status == "IDENTICAL"
    assert result.eax != 0


def test_crt_strncat_with_zero_count_leaves_destination(h) -> None:
    def setup(harness):
        return [harness.alloc(b"abc\x00"), harness.alloc(b"defg\x00"), 0]

    result = h.check("crt_strncat", setup=setup)
    assert result.status == "IDENTICAL"
