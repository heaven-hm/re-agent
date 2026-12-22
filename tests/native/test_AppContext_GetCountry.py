"""Dedicated differential test for AppContext_GetCountry (US retail VA 0x004B7B60).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_win_app.py :: test_appcontext_country
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("country", [b"USA", b"Germany", b"", b"X" * 32])
def test_AppContext_GetCountry(h, country: bytes) -> None:
    # Input: country buffer contents at 0x005C8C20.
    # Expected: the fixed US retail country string pointer 0x005C8C20.
    res = h.check("AppContext_GetCountry", mem={0x005C8C20: country.ljust(0x40, b"\0")})
    assert res.oracle_eax == 0x005C8C20
    assert res.eax == 0x005C8C20
