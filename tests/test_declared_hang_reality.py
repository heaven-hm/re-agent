"""Reality check for declared non-termination: does the record still describe reality?

The registry is a claim about the retail bodies, and until now every check of it was
a cross-check against another claim: the gate asked whether a declared case had a
BLOCKED record, the sweep asked whether the record and its own data file named the
same function. A claim checked only against a claim is not evidence. `MenuManager_
FocusItem` carried a BLOCKED "the retail body never returns" record and returns
IDENTICAL on both generic seeds -- nothing in the suite could see that.

This module runs the claim against the executable instead, in both directions:

  * declared -> reality: every recorded (function, seed) must still fail to finish
    inside a hard budget. A case that completes is a record that has gone stale or
    was wrong when written, and the failure says which;
  * record -> registry: a BLOCKED record whose own text claims the body never
    returns must be declared in the registry. A record that claims a hang no
    registry lists is the `MenuManager_FocusItem` shape;
  * reality -> declared: an active function that trips the watchdog on the generic
    input but is declared nowhere is named as an undeclared hang instead of
    surfacing later as a mysterious trip in somebody's ledger run.

Opt-in by design: it is minutes, not seconds, and it does not belong in the suite
that gates every push. Run it on a cadence:

    IGI_HANG_REALITY=1 python3 -m pytest tests/test_declared_hang_reality.py -q

The full sweep direction (which calls this module does not already cover) is the
expensive half and needs its own switch:

    IGI_HANG_REALITY=1 IGI_HANG_REALITY_FULL=1 python3 -m pytest \\
        tests/test_declared_hang_reality.py -q

A stale-record failure prints as

    STALE RECORD: <Name> now returns on seed <n> (status=IDENTICAL); delete the
    record and the BLOCKED claim it backs

and the fix is exactly that: delete the record, keep the comparison.
"""
from __future__ import annotations

import json
import os
import pathlib
import re

import pytest

from tests import declared_non_terminating
from tests.emu import Emu
from tests.generic_sweep import load_records, seed_arguments
ENABLED = os.environ.get("IGI_HANG_REALITY") == "1"
FULL = os.environ.get("IGI_HANG_REALITY_FULL") == "1"
BUDGET_MS = 1000
"""Hard CPU-time budget. A terminating recovered call finishes in microseconds, so a
second of consumed CPU is far above any real call; a trip can only mean the call does
not return. Deliberately not configurable from the command line: lowering it is how a
hang would be mistaken for a slow call, and the whole point is a fixed budget."""

FULL_BUDGET_MS = 50
"""Budget for the whole-sweep direction. Smaller because it runs over every active
function, and still three orders of magnitude above a real call."""

ROOT = pathlib.Path(__file__).resolve().parent.parent
BLOCKED_DOC = ROOT / "docs" / "US_VERIFIED_BLOCKED.md"
CLAIMS_HANG = re.compile(
    r"never returns|does not return|does not terminate|declared-non-terminating", re.I
)

# Needs the retail IGI.EXE and a built igi1 (exe-gated suite), and is opt-in on top of that. Both marks
# live in one list: a second `pytestmark = ...` assignment would replace the first instead of adding to it.
pytestmark = [
    pytest.mark.retail,
    pytest.mark.skipif(not ENABLED, reason="reality check is opt-in: set IGI_HANG_REALITY=1 to run it"),
]

RECORDS = load_records()


def _buffer(emu, data: bytes) -> int:
    addr = emu.alloc(len(data))
    emu.write(addr, data)
    return addr


def _trip(emu, name: str, seed: int, budget_ms: int):
    fn = emu._funcs_by_name.get(name)
    if fn is None:
        return None
    emu.reset()
    args = seed_arguments(fn, seed, lambda data: _buffer(emu, data))
    return emu.diff(fn, *args)


@pytest.fixture(scope="module")
def probe_emu():
    with Emu(extra_env={"IGI_DIFFTEST_WATCHDOG_MS": str(BUDGET_MS)}) as e:
        yield e


def _cases() -> list[tuple[str, int]]:
    return [(r["function"], seed) for r in RECORDS for seed in r["seeds"]]


@pytest.mark.parametrize("name,seed", _cases(), ids=[f"{n}-{s}" for n, s in _cases()])
def test_a_declared_hang_still_hangs(probe_emu, name, seed) -> None:
    """Declared -> reality: the body must still fail to return."""
    res = _trip(probe_emu, name, seed, BUDGET_MS)
    assert res is not None, (
        f"STALE RECORD: {name} is no longer an active native, so the record describes a "
        "body that is not in the build; delete the record"
    )
    if res.status in ("IDENTICAL", "DIFFERENT"):
        pytest.fail(
            f"STALE RECORD: {name} now returns on seed {seed} (status={res.status}: "
            f"{res.detail}); delete the record and the BLOCKED claim it backs, so the generic "
            f"sweep compares it again"
        )
    assert res.status == "WATCHDOG_TRIPPED", (
        f"STALE RECORD: {name} no longer trips the budget on seed {seed} -- it reports "
        f"{res.status} ({res.detail}), which is neither a hang nor a comparison, so the "
        f"claim \"never returns\" is unverified in this phase; correct the record to what "
        f"happens or restore the case"
    )


def test_every_hang_claim_in_the_blocked_document_is_declared() -> None:
    """Record -> registry: a claimed hang no registry lists is a claim about nothing."""
    declared = set(declared_non_terminating.load())
    text = BLOCKED_DOC.read_text(errors="replace")
    blocks = re.split(r"\n## ", text)
    claiming = {}
    for block in blocks[1:]:
        heading = block.splitlines()[0]
        name = heading.split(" — ")[0].strip()
        body = block[: block.find("\n## ")] if "\n## " in block else block
        if CLAIMS_HANG.search(body):
            claiming[name] = heading
    undeclared = sorted(name for name in claiming if name not in declared)
    assert not undeclared, (
        "STALE RECORD: these BLOCKED records claim the retail body never returns, and no "
        f"declared-non-terminating record lists them: {undeclared}. Either they now return "
        "(repair the record to what was measured) or they belong in "
        "tests/data/nonterminating_generic_sweep.json"
    )


def test_every_declared_record_resolves_to_a_document_record() -> None:
    """The other half of the same rule: a declaration with no record is unbacked."""
    text = BLOCKED_DOC.read_text(errors="replace")
    headings = {line.split(" — ")[0].removeprefix("## ").strip()
                for line in text.splitlines() if line.startswith("## ")}
    manifest_names = _manifest_names()
    unbacked = sorted(
        name for name, entry in declared_non_terminating.load().items()
        if not entry.blocked_record and name not in manifest_names
    )
    missing = sorted(
        name for name, entry in declared_non_terminating.load().items()
        if entry.blocked_record and name not in headings
    )
    assert not missing, f"declared cases with no BLOCKED record in the document: {missing}"
    assert not unbacked, (
        f"declared cases with neither a BLOCKED record nor a verified-manifest row: {unbacked}"
    )


def _manifest_names() -> set[str]:
    names: set[str] = set()
    for rel in ("tools/us_verified_catalog.txt", "tools/us_verified_native_batch.txt"):
        path = ROOT / rel
        if not path.is_file():
            continue
        for line in path.read_text().splitlines():
            line = line.split("#", 1)[0].strip()
            if line:
                names.add(line.split()[0] if not line.split()[0].startswith("0x")
                          else line.split()[1])
    return names


@pytest.mark.skipif(not FULL, reason="set IGI_HANG_REALITY_FULL=1 for the whole sweep")
def test_an_undeclared_generic_hang_is_named() -> None:
    """Reality -> declared: a hang nobody declared must be named, not discovered later."""
    recorded = {(r["function"], seed) for r in RECORDS for seed in r["seeds"]}
    import tests.test_all_active_functions as sweep

    undeclared: list[str] = []
    needs_fixture: list[str] = []
    with Emu(extra_env={"IGI_DIFFTEST_WATCHDOG_MS": str(FULL_BUDGET_MS)}) as emu, \
            Emu(extra_env={"IGI_DIFFTEST_WATCHDOG_MS": str(BUDGET_MS)}) as slow:
        for module, name in sweep._active() or []:
            fn = emu._funcs_by_name.get(name)
            if fn is None:
                continue
            for seed in (1, 2):
                if (name, seed) in recorded:
                    continue
                emu.reset()
                args = seed_arguments(fn, seed, lambda data: _buffer(emu, data))
                res = emu.diff(fn, *args)
                if res.status != "WATCHDOG_TRIPPED":
                    continue
                # A trip at the small budget cannot tell a hang from a call that is
                # slow only because it faults late. Escalate before calling it a hang.
                again = _trip(slow, name, seed, BUDGET_MS)
                if again is None or again.status == "WATCHDOG_TRIPPED":
                    undeclared.append(f"{module}/{name} seed {seed}")
                else:
                    needs_fixture.append(f"{module}/{name} seed {seed}: {again.status}")
    if needs_fixture:
        print(f"\nslow-or-faulting under the small budget, not a hang at {BUDGET_MS} ms: "
              f"{needs_fixture}")
    assert not undeclared, (
        "UNDECLARED HANG: these calls do not return on the generic input and no record "
        f"declares them, so the sweep will skip or fail on them with no explanation: "
        f"{undeclared[:20]}"
    )
