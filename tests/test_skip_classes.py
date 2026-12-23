"""The verdict's skip rule: a skip can stop blocking only by becoming a named fact with a cause.

`strict-differential` reports BLOCKED whenever pytest skips anything, which is honest but undifferentiated:
a declared hang, a fixture the retail path cannot compare, and a test nobody has looked at all produced the
same verdict and the same one-line message. The rule now splits every skip into three classes and prints
three counts, and it is *not* a loosening -- a skip left in the unrecorded class keeps the verdict BLOCKED.

Each test here is one of the three classes plus the two ways the classification could fail open.
"""
from __future__ import annotations

import importlib.util
import json
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent


def _load(path: Path, name: str):
    spec = importlib.util.spec_from_file_location(name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


@pytest.fixture(scope="module")
def gate():
    return _load(ROOT / "tools" / "igi_verify.py", "igi_verify_skip_classes")


def _root(tmp_path: Path, *, declared: list[str] = (), debt_rows: list[str] = ()) -> Path:
    root = tmp_path
    if declared:
        registry = root / "tests" / "data" / "nonterminating_generic_sweep.json"
        registry.parent.mkdir(parents=True, exist_ok=True)
        registry.write_text(json.dumps({
            "records": [
                {"function": name, "address": "0x0048F530", "seeds": [1],
                 "waits_on": "no loop and no call", "repro": "tests/data/", "record": "blocked"}
                for name in declared
            ]
        }))
    register = root / "tools" / "golden_vector_debt.txt"
    register.parent.mkdir(parents=True, exist_ok=True)
    register.write_text("# register\n" + "".join(row + "\n" for row in debt_rows))
    return root


DECLARED_SKIP = {
    "test": "tests.native.test_DynCube_GetTree::test_src_dynCube_DynCube_GetTree",
    "reason": "declared-non-terminating: DynCube_GetTree waits on no loop and no call",
}
FAULT_SKIP = {
    "test": "tests.native.test_SoundList_Find::test_src_sound_SoundList_Find",
    "reason": "igi1 faulted on synthetic input: signal_10",
}


def test_a_declared_skip_counts_as_declared_and_not_as_passed(gate, tmp_path):
    root = _root(tmp_path, declared=["DynCube_GetTree"])

    buckets = gate.classify_skips(root, [DECLARED_SKIP])
    counts = {name: len(items) for name, items in buckets.items()}

    assert counts == {"declared": 1, "recorded": 0, "unrecorded": 0}
    permits_pass, sentence = gate.skip_verdict(counts)
    assert permits_pass is True
    assert sentence == "1 declared, 0 recorded, 0 unrecorded"
    # Declared is a classification, never a verification: the skip is not in the passed population, and
    # only a registry that `check_declared_non_terminating` validates may put it here.
    assert "1 passed" not in sentence


def test_a_skip_nobody_recorded_keeps_the_verdict_blocked(gate, tmp_path):
    root = _root(tmp_path)

    counts = {name: len(items) for name, items in gate.classify_skips(root, [FAULT_SKIP]).items()}

    assert counts["unrecorded"] == 1
    assert gate.skip_verdict(counts)[0] is False


def test_a_recorded_skip_needs_a_measured_cause(gate, tmp_path):
    # A `skipped` row that says only that it was skipped is a register problem, not an exemption.
    root = _root(tmp_path, debt_rows=["SoundList_Find\t0x00496470\tskipped\tfixture cannot compare"])

    from tools import golden_vectors
    _ceilings, entries, problems = golden_vectors.read_debt_entries(root)

    assert [problem.detail for problem in problems] == [
        "tools/golden_vector_debt.txt:2 is a skipped row without a measured cause; 'it was skipped' "
        "is not a reason, the cause is why the fixture cannot compare against retail"
    ]
    assert "SoundList_Find" not in entries
    counts = {name: len(items) for name, items in gate.classify_skips(root, [FAULT_SKIP]).items()}
    assert counts["unrecorded"] == 1
    assert gate.skip_verdict(counts)[0] is False


def test_a_recorded_skip_with_a_cause_is_recorded(gate, tmp_path):
    root = _root(tmp_path, debt_rows=[
        "SoundList_Find\t0x00496470\tskipped\tfixture cannot seed the sound manager"
        "\tigi1 faults allocating the bucket table on synthetic input",
    ])

    buckets = gate.classify_skips(root, [FAULT_SKIP])
    counts = {name: len(items) for name, items in buckets.items()}

    assert counts == {"declared": 0, "recorded": 1, "unrecorded": 0}
    assert buckets["recorded"][0]["symbol"] == "SoundList_Find"
    permits_pass, sentence = gate.skip_verdict(counts)
    assert permits_pass is True
    assert sentence == "0 declared, 1 recorded, 0 unrecorded"


def test_a_partial_name_does_not_claim_a_longer_symbol(gate):
    known = {"Foo_Get", "Foo_GetSize"}

    assert gate._skip_symbol("tests.native.test_Foo_GetSize::test_Foo_GetSize", known) == "Foo_GetSize"
    assert gate._skip_symbol("tests.native.test_Foo_Get::test_Foo_Get", known) == "Foo_Get"


def test_a_skip_naming_no_known_native_is_unrecorded(gate, tmp_path):
    root = _root(tmp_path, declared=["DynCube_GetTree"])
    unknown = {"test": "tests.test_something_else::test_unrelated", "reason": "declared-non-terminating: ?"}

    buckets = gate.classify_skips(root, [unknown])

    assert len(buckets["unrecorded"]) == 1
    assert buckets["declared"] == []


def _parsed(passed: int, skips: list[dict]) -> dict:
    return {
        "ran": True, "rc": 0, "total": passed + len(skips), "passed": passed, "failed": 0,
        "errors": 0, "skipped": len(skips), "skipped_items": skips, "failed_items": [],
        "xml": "junit.xml", "log": None,
    }


def test_the_verdict_stays_blocked_on_an_unrecorded_skip(gate, tmp_path):
    root = _root(tmp_path)

    check = gate._differential_status_from_parsed(
        _parsed(2, [FAULT_SKIP]), live=False, targets=["tests"], root=root)

    assert check["status"] == "BLOCKED"
    assert "2 passed, 0 declared, 0 recorded, 1 unrecorded" in check["detail"]
    assert check["evidence"]["skip_classes"] == {"declared": 0, "recorded": 0, "unrecorded": 1}


def test_the_verdict_passes_only_when_every_skip_carries_a_cause(gate, tmp_path):
    root = _root(tmp_path, declared=["DynCube_GetTree"], debt_rows=[
        "SoundList_Find\t0x00496470\tskipped\tfixture cannot seed the sound manager"
        "\tigi1 faults allocating the bucket table on synthetic input",
    ])

    check = gate._differential_status_from_parsed(
        _parsed(2, [DECLARED_SKIP, FAULT_SKIP]), live=False, targets=["tests"], root=root)

    assert check["status"] == "PASS"
    assert "1 declared, 1 recorded, 0 unrecorded" in check["detail"]
    # The two skipped tests are still not counted as verified: the verdict says so in the same breath.
    assert check["evidence"]["passed"] == 2


def test_the_unrecorded_class_is_grouped_by_what_its_reasons_say(gate):
    unrecorded = [
        {"test": "a", "reason": "igi1 faulted on synthetic input: signal_10"},
        {"test": "b", "reason": "igi1 faulted on synthetic input: signal_6"},
        {"test": "c", "reason": "Unicorn oracle: FAULT Invalid memory read"},
        {"test": "d", "reason": "reality check is opt-in: set IGI_HANG_REALITY=1 to run it"},
        {"test": "e", "reason": "something nobody has classified yet"},
    ]

    breakdown = gate.skip_cause_breakdown(unrecorded)

    assert breakdown == [
        ("our bodies faulting on synthetic input", 2),
        ("the fixture is opt-in", 1),
        ("the oracle refused the call", 1),
        ("unclassified", 1),
    ]
    verdict, sentence = gate.skip_verdict(
        {"declared": 62, "recorded": 0, "unrecorded": 5}, breakdown)
    assert verdict is False
    # The sentence has to be liftable into a release note as-is, with the body-fault split visible.
    assert sentence == ("62 declared, 0 recorded, 5 unrecorded (2 our bodies faulting on synthetic input, "
                        "1 the fixture is opt-in, 1 the oracle refused the call, 1 unclassified)")

# --------------------------------------------------------------------------- #
# Test-id rows: the skips no native symbol can name
#
# A group fixture covering several natives, a snake-cased parametrised id, and an opt-in reality
# check have no symbol for a row to carry. Those were the skips left unaccountable, so the register
# accepts a row keyed by the test id -- with the same measured-cause requirement, and refused when
# the id is not a skipped case in the run, because a row matching nothing is a place to hide one.
# --------------------------------------------------------------------------- #

ID_SKIP = {
    "test": "tests.test_us_verified_igire::test_texture_modifier",
    "reason": "the group fixture covers four bodies and names none of them individually",
}
ID_ROW = ("test:tests.test_us_verified_igire::test_texture_modifier\tskipped"
          "\tthe group fixture covers four bodies\tno single symbol names it; measured 2026-12-23")


def test_a_test_id_row_records_a_skip_no_symbol_names(gate, tmp_path):
    root = _root(tmp_path, debt_rows=[ID_ROW])
    buckets = gate.classify_skips(root, [ID_SKIP])
    assert len(buckets["recorded"]) == 1
    assert not buckets["unrecorded"]
    assert not gate.test_id_register_problems(root, [ID_SKIP])


def test_a_test_id_row_without_a_cause_is_a_problem_not_an_exemption(gate, tmp_path):
    root = _root(tmp_path, debt_rows=["test:tests.test_us_verified_igire::test_texture_modifier\tskipped\treason only"])
    buckets = gate.classify_skips(root, [ID_SKIP])
    assert not buckets["recorded"], "a row with no measured cause must not record anything"
    assert len(buckets["unrecorded"]) == 1
    problems = gate.test_id_register_problems(root, [ID_SKIP])
    assert problems and "no measured cause" in problems[0]


def test_a_test_id_row_that_names_nothing_in_the_run_fails_closed(gate, tmp_path):
    """A typo in the id must not shrink the unrecorded count, and must be named."""
    root = _root(tmp_path, debt_rows=[
        "test:tests.test_us_verified_igire::test_texture_modifer\tskipped\treason\tcause measured"])
    problems = gate.test_id_register_problems(root, [ID_SKIP])
    assert problems and "test_texture_modifer" in problems[0]
    assert "no skipped case with that id" in problems[0]
    buckets = gate.classify_skips(root, [ID_SKIP])
    assert not buckets["recorded"]
    assert len(buckets["unrecorded"]) == 1


def test_a_stale_test_id_row_for_a_passing_case_fails_closed(gate, tmp_path):
    """The row records a skip; if the case now passes, the row is describing a run that is not this one."""
    root = _root(tmp_path, debt_rows=[ID_ROW])
    assert gate.test_id_register_problems(root, []) , "an empty run has no skipped case with that id"


def test_a_symbol_row_is_not_read_as_a_test_id_row(gate, tmp_path):
    """The two shapes stay separate: a symbol row must keep classifying by symbol."""
    symbol_row = "DynCube_GetTree\t0x0048F530\tskipped\tdeclared hang\twaits on no loop and no call"
    root = _root(tmp_path, debt_rows=[symbol_row])
    from tools import golden_vectors as register
    rows, problems = register.read_test_id_rows(root)
    assert rows == {} and not problems
