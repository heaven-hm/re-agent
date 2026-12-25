"""Dedicated differential test for Config_GetKeyCount (retail VA 0x00406270).

Exactly one src function under test: ``Config_GetKeyCount``
(src/config/Config_GetKeyCount.c). It takes no arguments and returns the fixed
key count 0x7f. This case compares the result against US retail through igi1
DIFF + Unicorn and asserts the expected constant.
"""
from __future__ import annotations

EXPECTED_KEY_COUNT = 0x7F


def test_Config_GetKeyCount(h) -> None:
    res = h.check("Config_GetKeyCount", mem={0x00B00000: bytes(4)})
    assert (res.eax & 0xFFFFFFFF) == EXPECTED_KEY_COUNT, (
        f"eax={res.eax & 0xFFFFFFFF:#x}, expected {EXPECTED_KEY_COUNT:#x}"
    )
    assert (res.oracle_eax & 0xFFFFFFFF) == EXPECTED_KEY_COUNT, (
        f"retail eax={res.oracle_eax & 0xFFFFFFFF:#x}, expected {EXPECTED_KEY_COUNT:#x}"
    )
