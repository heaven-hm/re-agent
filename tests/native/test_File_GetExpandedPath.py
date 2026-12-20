"""Dedicated differential test for File_GetExpandedPath (US retail VA 0x00487A40).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_file.py :: test_get_expanded_path
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("path", [b"", b"LOCAL:file.txt", b"c:\\dir\\file"])
def test_File_GetExpandedPath(h, path: bytes) -> None:
    # Input: path buffer contents at 0x00943A18.
    # Expected: the fixed US retail expand buffer pointer 0x00943A18.
    res = h.check("File_GetExpandedPath", mem={0x00943A18: (path + b"\0").ljust(0x100, b"\0")})
    assert res.retail_eax == 0x00943A18
    assert res.eax == 0x00943A18
