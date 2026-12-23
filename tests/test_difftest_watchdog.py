"""IGI_DIFFTEST_WATCHDOG_MS validation.

The budget is parsed as a signed decimal in 1..600000 ms; negative, zero,
empty, non-numeric and excessively large values all fall back to the 1000 ms
default. The value is queried from the difftest server because it is resolved
once per igi1 process at startup.
"""
from __future__ import annotations

import pytest

from tests.emu import Emu
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

DEFAULT = 10000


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


# A call that does not finish inside the budget is a distinct, loud outcome:
# nothing was compared, so the function is unverified for that run. It must
# never read as a skip, and it must carry enough detail (phase, budget, elapsed
# wall time, host load) to tell a loaded host from a runaway function.
TRIP_CANDIDATES = (
    "Task_SetGlobalFlags",
    "Game_GetTaskList3",
    "GameMaterial_GetSizeEvent",
    "Game_GetEvent11",
    "HumanAIConfigItem_GetType",
    "ExplodeMagicObj_Close",
)


def test_watchdog_trip_is_a_distinct_status() -> None:
    with Emu(extra_env={"IGI_DIFFTEST_WATCHDOG_MS": "1"}) as emu:
        before = emu.watchdog_stats()["trips"]
        tripped = []
        for name in TRIP_CANDIDATES:
            fn = emu.by_name(name)
            res = emu.diff(fn.addr, *([0] * fn.nargs))
            if res.status == "WATCHDOG_TRIPPED":
                tripped.append((name, res))
        assert tripped, (
            "1 ms budget tripped nothing over " + ", ".join(TRIP_CANDIDATES)
            + ": the watchdog outcome is not observable"
        )
        for name, res in tripped:
            assert "phase=" in res.detail and "budget_ms=" in res.detail, res.detail
            assert "elapsed_ms=" in res.detail and "load1=" in res.detail, res.detail
        stats = emu.watchdog_stats()
        assert stats["trips"] > before, stats
        assert stats["last"].startswith("WATCHDOG_TRIPPED "), stats


def test_watchdog_trip_never_becomes_a_skip() -> None:
    """The harness turns a trip into a failure, with the trip detail attached."""
    from tests.harness import WatchdogTripped, _reject_watchdog_trip

    with Emu(extra_env={"IGI_DIFFTEST_WATCHDOG_MS": "1"}) as emu:
        for name in TRIP_CANDIDATES:
            fn = emu.by_name(name)
            res = emu.diff(fn.addr, *([0] * fn.nargs))
            if res.status == "WATCHDOG_TRIPPED":
                break
        else:
            pytest.fail("no watchdog trip observed; cannot prove it is not a skip")
        with pytest.raises(WatchdogTripped) as excinfo:
            _reject_watchdog_trip(emu, fn.name, res)
        assert "WATCHDOG_TRIPPED" in str(excinfo.value)
        assert "unverified" in str(excinfo.value)
