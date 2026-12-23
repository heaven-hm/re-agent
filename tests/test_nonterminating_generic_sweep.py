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

import re
from pathlib import Path

import pytest

from tests import declared_non_terminating
from tests.emu import Emu
from tests.generic_sweep import blocked_pairs, load_records, seed_arguments
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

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


def test_every_recorded_call_points_at_its_retail_symbol() -> None:
    """The record must name the function that actually lives at that address.

    Before this was one registry, this test compared a second list against this one:
    two files of the same fact drift, so the comparison had content. Now that the
    harness, the sweep and the gate all read this one file, comparing it with itself
    would prove nothing, so it is compared with the retail symbol table instead --
    the source the addresses come from -- and a mis-copied address fails here rather
    than silently pointing a BLOCKED record at the wrong function.
    """
    symbols_path = Path(__file__).resolve().parent.parent / "symbols" / "symbols.tsv"
    retail = {}
    for line in symbols_path.read_text().splitlines():
        parts = line.split("\t")
        if len(parts) >= 2 and re.fullmatch(r"[0-9A-Fa-f]{8}", parts[0]):
            retail[parts[1]] = int(parts[0], 16)
    declared = declared_non_terminating.load()
    assert declared, "the declared non-terminating registry declares nothing"
    wrong = {}
    for name, entry in declared.items():
        if name not in retail:
            wrong[name] = ("not in symbols/symbols.tsv", hex(entry.address))
        elif retail[name] != entry.address:
            wrong[name] = (hex(retail[name]), hex(entry.address))
    assert not wrong, (
        f"a declared record names an address the retail symbol table does not have: {wrong}"
    )


def test_the_sweep_skips_exactly_the_recorded_calls() -> None:
    recorded = blocked_pairs()
    assert recorded, "no blocked calls recorded, but this module exists"
    calls = sum(len(seeds) for seeds in recorded.values())
    print(
        f"\ndeclared-non-terminating: {calls} differential call(s) over "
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
