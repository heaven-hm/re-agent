"""Differential test for Wildcard_Find (US retail VA 0x004B09C0).

Retail builds a regex from the wildcard in a 512-byte stack buffer
(`sub esp,0x200`, Wildcard_ToRegex) and runs Regex_Find on the text, returning
whatever Regex_Find leaves in eax. The body uses a guest scratch buffer for the
regex text and returns the Regex_Find result (the decompiled body returned 0).
"""
from __future__ import annotations

import struct

START = 0x00B02000
END = 0x00B02010
GROUPS = 0x00B02020
WILDCARD = 0x00B00000
TEXT = 0x00B01000


def test_Wildcard_Find(h) -> None:
    for wildcard, text, nocase in ((b"s_*.txt\x00", b"s_abc.txt\x00", 0),
                                   (b"*.txt\x00", b"readme.doc\x00", 0),
                                   (b"GO*.txt\x00", b"goabc.TXT\x00", 1),
                                   (b"a?c\x00", b"abc\x00", 0)):
        mem = {
            WILDCARD: wildcard,
            TEXT: text,
            START: struct.pack("<I", 0),
            END: struct.pack("<I", 0),
            GROUPS: b"\0" * 32,
        }
        res = h.check("Wildcard_Find", args=[START, END, GROUPS, WILDCARD, TEXT, nocase],
                      mem=mem, watch={START: 4, END: 4, GROUPS: 32})
        assert res.status == "IDENTICAL"
