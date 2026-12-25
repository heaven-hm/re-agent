"""Dedicated differential test for Config_GetActionCount (retail VA 0x004062B0).

Exactly one src function under test: ``Config_GetActionCount``
(src/config/Config_GetActionCount.c). It takes no arguments and returns the
fixed action count 0x1b. This case compares the result against US retail
through igi1 DIFF + Unicorn and asserts the expected constant.
"""
from __future__ import annotations

EXPECTED_ACTION_COUNT = 0x1B


def test_Config_GetActionCount(h) -> None:
    res = h.check("Config_GetActionCount", mem={0x00B00000: bytes(4)})
    assert (res.eax & 0xFFFFFFFF) == EXPECTED_ACTION_COUNT, (
        f"eax={res.eax & 0xFFFFFFFF:#x}, expected {EXPECTED_ACTION_COUNT:#x}"
    )
    assert (res.oracle_eax & 0xFFFFFFFF) == EXPECTED_ACTION_COUNT, (
        f"retail eax={res.oracle_eax & 0xFFFFFFFF:#x}, expected {EXPECTED_ACTION_COUNT:#x}"
    )
