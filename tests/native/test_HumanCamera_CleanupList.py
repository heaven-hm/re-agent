"""Dedicated differential test for HumanCamera_CleanupList (US retail VA 0x00484CE0).

Original differential test comparing the US retail IGI.EXE v1.0
(SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) against C11 igi1.
"""
import pytest


@pytest.mark.parametrize("fill", [0x00, 0x55, 0xAA, 0xFF])
def test_HumanCamera_CleanupList(h, fill: int) -> None:
    # Input: camera record filled with a byte pattern; ref field at +0x68.
    # Expected: ref field cleared to 0 and return value 0.
    def setup(e, f=fill):
        return e.alloc(bytes([f]) * 0x128),

    res = h.check("HumanCamera_CleanupList", setup=setup, check_eax=False)
    assert res.retail_eax == 0
    assert res.eax == 0
