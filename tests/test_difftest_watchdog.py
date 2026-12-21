"""IGI_DIFFTEST_WATCHDOG_MS validation.

The budget is parsed as a signed decimal in 1..600000 ms; negative, zero,
empty, non-numeric and excessively large values all fall back to the 1000 ms
default. The value is queried from the difftest server because it is resolved
once per igi1 process at startup.
"""
from __future__ import annotations

import pytest

from tests.emu import Emu

DEFAULT = 1000


@pytest.mark.parametrize(
    "value,expected",
    [
        (None, DEFAULT),                    # unset
        ("", DEFAULT),                      # empty
        ("0", DEFAULT),                     # zero
        ("-1", DEFAULT),                    # negative
        ("-600000", DEFAULT),               # negative
        ("abc", DEFAULT),                   # non-numeric
        ("12abc", DEFAULT),                 # trailing junk
        ("250", 250),                       # valid
        ("600000", 600000),                 # valid upper bound
        ("600001", DEFAULT),                # excessively large
        ("99999999999999999999", DEFAULT),   # overflow
    ],
    ids=["unset", "empty", "zero", "negative", "negative-max", "non-numeric",
         "trailing-junk", "valid", "valid-max", "too-large", "overflow"],
)
def test_watchdog_budget_validation(value: str | None, expected: int) -> None:
    extra_env = {} if value is None else {"IGI_DIFFTEST_WATCHDOG_MS": value}
    with Emu(extra_env=extra_env) as emu:
        assert emu.watchdog_ms() == expected
