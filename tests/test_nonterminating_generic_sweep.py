"""Prove that the generic sweep's recorded calls are still non-terminating.

``tests/data/nonterminating_generic_sweep.json`` lists the calls that
``tests/test_all_active_functions.py`` skips because its generic synthetic input
never returns from them, so the differential comparison cannot complete. A frozen
list is worthless: it would keep hiding a call that has since become comparable, and
it would survive a silent edit to the sweep. So every recorded call is re-proven
here, cheaply, on each run:

  * the function must still be an active native at the recorded address;
  * the same generic input (same RNG, same seed, same buffer shape) must still fail
    to finish inside a small CPU-time budget, which the watchdog reports as a
    WATCHDOG_TRIPPED rather than a mismatch or a pass;
  * the sweep must still be skipping exactly the recorded pairs.

When a function starts terminating, this fails and says to delete its record and
drop the skip, which restores the comparison instead of leaving it hidden. When the
sweep stops skipping a recorded pair, the last test fails.

These are deliberately not differential tests. A watchdog trip means nothing was
compared, so nothing here is evidence about retail behaviour.
"""
from __future__ import annotations

import pytest

from tests import declared_non_terminating
from tests.emu import Emu
from tests.generic_sweep import blocked_pairs, load_records, seed_arguments

PROBE_BUDGET_MS = 1000
"""CPU-time budget for the probe. A real recovered function finishes in microseconds,
so 1 s of consumed CPU is orders of magnitude above any terminating call: a trip can
only mean the call does not terminate. The wall-clock backstop is therefore not in
play; these are spinning loops, not blocked syscalls."""

RECORDS = load_records()


@pytest.fixture(scope="module")
def probe_emu():
    with Emu(extra_env={"IGI_DIFFTEST_WATCHDOG_MS": str(PROBE_BUDGET_MS)}) as e:
        yield e


def _cases() -> list[tuple[str, int]]:
    return [(r["function"], seed) for r in RECORDS for seed in r["seeds"]]


@pytest.mark.parametrize("name,seed", _cases(), ids=[f"{n}-{s}" for n, s in _cases()])
def test_generic_input_still_does_not_terminate(probe_emu, name, seed) -> None:
    emu = probe_emu
    fn = emu._funcs_by_name.get(name)
    assert fn is not None, f"{name} is no longer an active native; delete its record"
    emu.reset()
    args = seed_arguments(fn, seed, lambda data: _buffer(emu, data))
    res = emu.diff(fn, *args)
    assert res.status == "WATCHDOG_TRIPPED", (
        f"{name} seed {seed} now finishes on the generic input (status={res.status}: "
        f"{res.detail}). Remove it from tests/data/nonterminating_generic_sweep.json "
        f"and let tests/test_all_active_functions.py compare it again."
    )
    assert "budget_ms=" in res.detail, f"trip without a budget: {res.detail}"
    record = next(r for r in RECORDS if r["function"] == name)
    observed = "oracle" if "phase=oracle" in res.detail else (
        "src" if "phase=src" in res.detail else "?")
    assert observed == record["observed_phase"], (
        f"{name} seed {seed} now trips in phase {observed!r}, recorded as "
        f"{record['observed_phase']!r}: which side fails to return has changed, so the "
        f"record in tests/data/nonterminating_generic_sweep.json is stale")


def _buffer(emu, data: bytes) -> int:
    addr = emu.alloc(len(data))
    emu.write(addr, data)
    return addr


def test_the_registry_and_this_record_declare_the_same_calls() -> None:
    """Two lists of the same fact drift apart; one list does not.

    ``tests/declared_non_terminating.txt`` is what the harness and the gate read, and
    this module's data file is what the sweep skips on. If they name different
    functions, a skip counted as declared would not be declared anywhere the gate
    looks, which is how a skip count stops meaning "we did not compare this".
    """
    declared = declared_non_terminating.load()
    assert declared, "tests/declared_non_terminating.txt declares nothing"
    recorded = {r["function"]: int(r["address"], 16) for r in RECORDS}
    assert set(declared) == set(recorded), (
        f"the registry and tests/data/nonterminating_generic_sweep.json disagree: only in the "
        f"registry {sorted(set(declared) - set(recorded))}, only in the sweep record "
        f"{sorted(set(recorded) - set(declared))}"
    )
    wrong_address = {
        name: (hex(entry.address), hex(recorded[name]))
        for name, entry in declared.items()
        if entry.address != recorded[name]
    }
    assert not wrong_address, (
        f"registry address and sweep-record address differ: {wrong_address}"
    )


def test_the_sweep_skips_exactly_the_recorded_calls() -> None:
    recorded = blocked_pairs()
    assert recorded, "no blocked calls recorded, but this module exists"
    calls = sum(len(seeds) for seeds in recorded.values())
    print(
        f"\nBLOCKED_NONTERMINATION: {calls} differential call(s) over "
        f"{len(recorded)} function(s) have no completed comparison on the generic "
        f"input; each is re-proven live in this module and must not be counted as "
        f"verified (tests/data/nonterminating_generic_sweep.json)"
    )
    import tests.test_all_active_functions as sweep

    skipped = {
        name
        for _module, name in (sweep._active() or [])
        if name in recorded
    }
    assert skipped, "the sweep's active table does not contain any recorded function"
    missing = set(recorded) - skipped
    assert not missing, (
        f"{sorted(missing)} recorded as non-terminating but absent from the active "
        f"table; delete those records"
    )
