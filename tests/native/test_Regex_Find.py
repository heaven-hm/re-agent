"""Dedicated differential test for Regex_Find (US retail VA 0x004B0850).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_core_regex.py :: test_find (SEARCHES)
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""

import pytest
from tests.harness import cstr

SEARCHES = [
    (b"b*c", b"aabbcd"),
    (b"{.*}:(.*//)*", b"LOCAL:a/b/"),
    (b"xyz", b"abc"),
    (b"B", b"abc"),
    (b"b", b"ABCb"),
    (b"a", b""),
    (b"(a", b"a"),
    (b"{[a-z]+}.qvm$", b"LOCAL:qvm/x.qvm"),
    (b"^b", b"ab"),
]


@pytest.mark.parametrize("pattern,text", SEARCHES)
def test_Regex_Find(h, pattern: bytes, text: bytes) -> None:
    # Upstream test_core_regex.py::test_find.
    def setup(e):
        return (e.alloc(4), e.alloc(4), e.alloc(4),
                e.alloc(cstr(pattern)), e.alloc(cstr(text)), 0)
    h.check("Regex_Find", setup=setup)
