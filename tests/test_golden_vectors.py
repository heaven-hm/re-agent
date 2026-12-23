"""Fixture tests for the golden-vector reader (`tools/golden_vectors.py`).

Each case here is one of the ways a committed vector can lie: a hand-edited observable, an
expectation recorded against a different executable, an address that no longer belongs to the
symbol, a symbol that is not active so the vector cannot be replayed, and an observable that is
recorded but that no host-side reader compares. A vector is only evidence if all of those are
failures, so each is asserted to fail and to name what it caught.
"""
from __future__ import annotations

import importlib.util
import json
from pathlib import Path

import pytest

from tools import golden_vectors as gv

SYMBOL = "SoundList_Find"
ADDRESS = 0x00471A40


def _root(tmp_path: Path) -> Path:
    (tmp_path / "symbols").mkdir()
    (tmp_path / "symbols" / "symbols.tsv").write_text(
        "address\tname\tsignature\tmodule\n"
        f"{ADDRESS:08X}\t{SYMBOL}\tSound * {SYMBOL}(void)\tsound\n"
    )
    return tmp_path


def _vector(**overrides) -> dict:
    vector = {
        "schema": gv.SCHEMA,
        "recorded": {"exe_sha256": gv.RETAIL_SHA256, "by": "tests", "at": "2026-12-23T00:00:00Z"},
        "target": {"symbol": SYMBOL, "address": ADDRESS, "module": "sound", "nargs": 3},
        "observables_unavailable": ["eflags"],
        "cases": [
            {
                "case_id": "head-key",
                "provenance": {"test_node": "tests/native/test_SoundList_Find.py::case", "fixture_id": "head"},
                "inputs": {"args": [0x00B00200, 0, 7], "mem": [{"addr": 0x00B00200, "bytes": "00030000"}]},
                "fixture_sha256": "",
                "expected": {
                    "status": "IDENTICAL",
                    "eax": 0x00B00300,
                    "mem": [{"addr": 0x00B00200, "bytes": "00030000"}],
                },
            }
        ],
    }
    vector["cases"][0]["fixture_sha256"] = gv.fixture_sha256(vector["cases"][0]["inputs"])
    vector["content_hash"] = gv.vector_content_hash(vector)
    for path, value in overrides.items():
        node = vector
        parts = path.split(".")
        for part in parts[:-1]:
            node = node[int(part)] if part.isdigit() else node[part]
        node[parts[-1]] = value
    return vector


def _reseal(vector: dict) -> dict:
    """Recompute the content hash after a deliberate, valid edit (editing prose, not observables)."""
    vector["content_hash"] = gv.vector_content_hash(vector)
    return vector


def _write(root: Path, vector: dict, name: str = "SoundList_Find.json") -> Path:
    directory = root / gv.GOLDEN_DIR / "sound"
    directory.mkdir(parents=True, exist_ok=True)
    path = directory / name
    path.write_text(json.dumps(vector, indent=1))
    return path


_DEFAULT = object()


def _proofs(root: Path, active=_DEFAULT):
    corpus = gv.validate_corpus(root, {SYMBOL} if active is _DEFAULT else active)
    return [str(problem) for problem in corpus.problems]


def test_clean_vector_passes(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _write(root, _vector())
    assert _proofs(root) == []


def test_hand_edited_observable_fails_on_its_own_hash(tmp_path: Path) -> None:
    root = _root(tmp_path)
    vector = _vector()
    vector["cases"][0]["expected"]["eax"] = 0x00B00340
    _write(root, vector)
    proofs = _proofs(root)
    assert any("content_hash does not recompute" in proof for proof in proofs), proofs


def test_expectation_recorded_against_another_executable_fails(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _write(root, _vector(**{"recorded.exe_sha256": "0" * 64}))
    proofs = _proofs(root)
    assert any("pin" in proof and gv.RETAIL_SHA256 in proof for proof in proofs), proofs


def test_address_that_no_longer_matches_the_symbol_fails(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _write(root, _vector(**{"target.address": ADDRESS + 4}))
    proofs = _proofs(root)
    assert any("symbols.tsv says" in proof for proof in proofs), proofs


def test_symbol_that_is_not_active_fails(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _write(root, _vector())
    proofs = _proofs(root, active=set())
    assert any("inactive" in proof for proof in proofs), proofs


def test_missing_active_set_is_a_failure_not_a_pass(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _write(root, _vector())
    proofs = _proofs(root, active=None)
    assert any("no active set was supplied" in proof for proof in proofs), proofs


def test_a_lone_stack_delta_is_not_a_measurement(tmp_path: Path) -> None:
    # The harness reports esp_delta and the four registers together, so one of them alone is neither the
    # measured form nor an honest `uncompared`: it is a claim about a comparison that was not made.
    root = _root(tmp_path)
    vector = _vector(**{"cases.0.expected.esp_delta": 8})
    _write(root, vector)
    proofs = _proofs(root)
    assert any("esp_delta" in proof and "does not carry" in proof for proof in proofs), proofs


def test_flags_value_fails_because_the_runtime_never_measures_it(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _write(root, _vector(**{"cases.0.expected.eflags": 0x202}))
    proofs = _proofs(root)
    assert any("eflags" in proof for proof in proofs), proofs


def test_a_faulting_case_is_not_an_expectation(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _write(root, _vector(**{"cases.0.expected.status": "FAULT"}))
    proofs = _proofs(root)
    assert any("only an IDENTICAL comparison is an expectation" in proof for proof in proofs), proofs


def test_docstring_style_edit_does_not_invalidate_but_a_seeded_byte_does(tmp_path: Path) -> None:
    root = _root(tmp_path)
    vector = _vector()
    before = gv.fixture_sha256(vector["cases"][0]["inputs"])

    renamed = _vector(**{"cases.0.case_id": "head-key-renamed"})
    renamed["cases"][0]["provenance"]["test_node"] = "tests/native/test_SoundList_Find.py::renamed"
    renamed["content_hash"] = gv.vector_content_hash(renamed)
    _write(root, renamed)
    assert gv.fixture_sha256(renamed["cases"][0]["inputs"]) == before
    assert _proofs(root) == []

    changed = _vector(**{"cases.0.inputs.mem": [{"addr": 0x00B00200, "bytes": "01030000"}]})
    assert gv.fixture_sha256(changed["cases"][0]["inputs"]) != before
    _write(root, changed)
    proofs = _proofs(root)
    assert any("fixture_sha256 does not recompute" in proof for proof in proofs), proofs


def test_two_vectors_for_one_address_are_reported_as_a_duplicate(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _write(root, _vector())
    _write(root, _vector(), name="SoundList_Find-copy.json")
    corpus = gv.validate_corpus(root, {SYMBOL})
    assert corpus.duplicates and SYMBOL in corpus.duplicates[0]


def test_debt_register_parses_ceilings_and_exemptions(tmp_path: Path) -> None:
    root = _root(tmp_path)
    (root / gv.DEBT_REGISTER).parent.mkdir(parents=True, exist_ok=True)
    (root / gv.DEBT_REGISTER).write_text(
        "# header\n"
        "ceiling_missing_vectors\t1132\n"
        "Some_Native\t0x00401000\tmeasured: no fixture seeds state\n"
    )
    ceilings, exemptions = gv.read_debt_register(root)
    assert ceilings == {"missing_vectors": 1132}
    assert exemptions == {"Some_Native": "measured: no fixture seeds state"}


def _with_declaration(root: Path, symbol: str = SYMBOL) -> None:
    registry = root / gv.NON_TERMINATING_REGISTRY
    registry.parent.mkdir(parents=True, exist_ok=True)
    registry.write_text(
        json.dumps({"cases": [{"name": symbol, "address": ADDRESS, "seeds": [0], "waits_on": "state",
                               "repro": "pytest -k declared", "record": "blocked", "blocked_record": True}]})
    )


def test_declared_native_without_a_comparison_count_fails(tmp_path: Path) -> None:
    """A declared native's dedicated test skips, so a vector from it recorded a skip, not a compare."""
    root = _root(tmp_path)
    _with_declaration(root)
    _write(root, _vector())
    proofs = _proofs(root)
    assert any("skipped" in proof and "replay.compared" in proof for proof in proofs), proofs


def test_declared_native_with_a_comparison_passes(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _with_declaration(root)
    vector = _reseal(_vector(**{"cases.0.replay": {"compared": True, "comparisons": 1}}))
    _write(root, vector)
    assert _proofs(root) == []


def test_undeclared_native_does_not_need_the_replay_flag(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _write(root, _vector())
    assert _proofs(root) == []


REAL_KEYS = ["schema", "retail_sha256", "fixture", "observed", "status", "not_a_claim",
             "manifests", "records", "vocabulary"]


def _registry(root: Path, records: list[dict], extra: dict | None = None) -> None:
    """The real document's shape: wrapper keys plus a `records` list, not `cases`/`entries`."""
    path = root / gv.NON_TERMINATING_REGISTRY
    path.parent.mkdir(parents=True, exist_ok=True)
    document = {
        "schema": 1,
        "retail_sha256": gv.RETAIL_SHA256,
        "fixture": "generic sweep",
        "observed": "…",
        "status": "declared",
        "not_a_claim": "…",
        "manifests": {"a": 1, "b": 2},
        "records": records,
        "vocabulary": "declared-non-terminating",
    }
    document.update(extra or {})
    path.write_text(json.dumps(document))


def test_the_real_registry_key_is_read(tmp_path: Path) -> None:
    """`records` is the key the committed registry uses; reading only `cases`/`entries` found nothing."""
    root = _root(tmp_path)
    _registry(root, [{"function": SYMBOL, "module": "sound", "address": ADDRESS, "seeds": [0]}])
    assert gv.read_declared_non_terminating(root) == {SYMBOL}
    assert gv.declared_non_terminating_error(root) is None


@pytest.mark.parametrize("key", ["cases", "entries", "functions"])
def test_the_older_spellings_still_work(tmp_path: Path, key: str) -> None:
    root = _root(tmp_path)
    path = root / gv.NON_TERMINATING_REGISTRY
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps({key: [{"name": SYMBOL}]}))
    assert gv.read_declared_non_terminating(root) == {SYMBOL}


def test_entries_without_names_are_an_error_not_an_empty_set(tmp_path: Path) -> None:
    """An empty set disables the replay guard, so a non-empty file that yields no names must fail."""
    root = _root(tmp_path)
    _registry(root, [{"module": "sound", "address": ADDRESS}, {"module": "list"}])
    assert gv.read_declared_non_terminating(root) == set()
    error = gv.declared_non_terminating_error(root)
    assert error and "none of them name a function" in error


def test_an_empty_registry_is_not_an_error(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _registry(root, [])
    assert gv.read_declared_non_terminating(root) == set()
    assert gv.declared_non_terminating_error(root) is None


def test_a_registry_error_fails_the_corpus(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _registry(root, [{"module": "sound"}])
    _write(root, _vector())
    proofs = _proofs(root)
    assert any("registry" in proof and "replay guard" in proof for proof in proofs), proofs


def test_a_declared_native_is_now_guarded_with_the_real_key(tmp_path: Path) -> None:
    """End to end: with the real key, a declared native's vector needs `replay.compared`."""
    root = _root(tmp_path)
    _registry(root, [{"function": SYMBOL, "module": "sound", "address": ADDRESS, "seeds": [0]}])
    _write(root, _vector())
    proofs = _proofs(root)
    assert any("replay.compared" in proof for proof in proofs), proofs


def _register_rows(root: Path, rows: str) -> None:
    (root / gv.DEBT_REGISTER).parent.mkdir(parents=True, exist_ok=True)
    (root / gv.DEBT_REGISTER).write_text("# register\n" + rows)


def test_a_three_column_row_is_missing_debt(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _register_rows(root, f"{SYMBOL}\t0x{ADDRESS:08X}\tno fixture seeds state yet\n")
    _ceilings, entries, problems = gv.read_debt_entries(root)
    assert entries[SYMBOL]["class"] == "missing"
    assert problems == []


def test_a_skip_derived_row_carries_its_cause(tmp_path: Path) -> None:
    """A skipped fixture is a different fact from a missing one, and it has to say why."""
    root = _root(tmp_path)
    _register_rows(
        root,
        f"{SYMBOL}\t0x{ADDRESS:08X}\tskipped\tfixture skipped at the retail phase\t"
        "the oracle refuses the input: unmodelled memory at 0x00B00400\n",
    )
    _ceilings, entries, problems = gv.read_debt_entries(root)
    assert problems == []
    assert entries[SYMBOL]["class"] == "skipped"
    assert "unmodelled memory" in entries[SYMBOL]["cause"]


def test_a_skip_without_a_cause_is_a_register_problem(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _register_rows(root, f"{SYMBOL}\t0x{ADDRESS:08X}\tskipped\tfixture skipped\t\n")
    _ceilings, entries, problems = gv.read_debt_entries(root)
    assert SYMBOL not in entries
    assert any("without a measured cause" in str(problem) for problem in problems), problems


def test_an_unknown_class_is_a_register_problem(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _register_rows(root, f"{SYMBOL}\t0x{ADDRESS:08X}\tdeferred\tnot now\n")
    _ceilings, entries, problems = gv.read_debt_entries(root)
    assert SYMBOL not in entries
    assert any("names class" in str(problem) for problem in problems), problems


def test_coverage_counts_recorded_missing_skipped_and_unreasoned_separately(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _write(root, _vector())
    _register_rows(
        root,
        "Missing_One\t0x00100000\tno fixture yet\n"
        "Skipped_One\t0x00200000\tskipped\tthe retail phase skips this seed\tthe oracle refuses input 2\n",
    )
    counts = gv.coverage(root, {SYMBOL, "Missing_One", "Skipped_One", "Unlisted_One"})
    assert counts["with_vector"] == 1
    assert counts["debt_missing"] == 1
    assert counts["debt_skipped"] == 1
    assert counts["debt_skipped_symbols"] == ["Skipped_One"]
    assert counts["debt_unreasoned"] == 1


def test_an_asserted_register_claim_is_refused_not_believed(tmp_path: Path) -> None:
    # The recorder used to write `"callee_saved_intact": true` as a literal while nothing compared a
    # register. A concrete value in that field is a fabricated pass inside the evidence file, so the
    # reader refuses it even though `true` looks like the reassuring answer.
    root = _root(tmp_path)
    _write(root, _vector(**{"cases.0.expected.callee_saved_intact": True}))
    proofs = _proofs(root)
    assert any("callee_saved_intact" in proof and "without the named registers" in proof
               for proof in proofs), proofs


def test_an_uncompared_observable_must_carry_a_reason(tmp_path: Path) -> None:
    root = _root(tmp_path)
    _write(root, _vector(**{"cases.0.expected.esp_delta": gv.UNCOMPARED}))
    proofs = _proofs(root)
    assert any("uncompared" in proof and "without a reason" in proof for proof in proofs), proofs


def test_an_uncompared_observable_with_a_reason_is_accepted_and_counted(tmp_path: Path) -> None:
    root = _root(tmp_path)
    vector = _vector(**{
        "cases.0.expected.esp_delta": gv.UNCOMPARED,
        "cases.0.expected.callee_saved_intact": gv.UNCOMPARED,
    })
    vector["cases"][0]["uncompared"] = {
        "esp_delta": "neither the C11 host nor the oracle reports the stack pointer",
        "callee_saved_intact": "no host-side reader observes ebx/esi/edi/ebp across the call",
    }
    _write(root, _reseal(vector))

    assert _proofs(root) == []

    corpus = gv.load_vectors(root)
    totals = gv.uncompared_totals(corpus)
    assert totals["cases"] == 1
    assert totals["observables"] == {"callee_saved_intact": 1, "esp_delta": 1}


def test_the_recorder_does_not_write_the_observables_as_constants() -> None:
    # A source-level pin, because the defect was a literal in a dict: the reader can only refuse what it
    # sees, and the recorder is the thing that must stop inventing values. The fields now come from
    # `stack_and_register_observables(res)` -- measured when the harness reports them, `uncompared` otherwise.
    source = (Path(__file__).resolve().parent.parent / "tools" / "record_golden_vectors.py").read_text()

    assert '"esp_delta": None' not in source
    assert '"callee_saved_intact": True' not in source
    assert "**stack_and_register_observables(res)" in source


def test_the_recorder_writes_measured_values_when_the_harness_reports_them() -> None:
    spec = importlib.util.spec_from_file_location(
        "record_golden_vectors",
        Path(__file__).resolve().parent.parent / "tools" / "record_golden_vectors.py")
    recorder = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(recorder)

    class Measured:
        esp_delta = 4
        ebx = True
        esi = True
        edi = True
        ebp = False

    class NotReported:
        pass

    assert recorder.stack_and_register_observables(Measured()) == {
        "esp_delta": 4, "ebx": True, "esi": True, "edi": True, "ebp": False}
    assert recorder.uncompared_reasons(Measured()) == {}
    assert recorder.stack_and_register_observables(NotReported()) == {
        name: gv.UNCOMPARED for name in ("esp_delta", "ebx", "esi", "edi", "ebp")}
    assert set(recorder.uncompared_reasons(NotReported())) == {
        "esp_delta", "ebx", "esi", "edi", "ebp"}


MEASURED_FIVE = {
    "esp_delta": 4,
    "ebx": True,
    "esi": True,
    "edi": True,
    "ebp": True,
}


def test_the_whole_five_key_measurement_is_accepted(tmp_path: Path) -> None:
    root = _root(tmp_path)
    vector = _vector(**{f"cases.0.expected.{name}": value for name, value in MEASURED_FIVE.items()})
    _write(root, _reseal(vector))

    assert _proofs(root) == []
    totals = gv.uncompared_totals(gv.load_vectors(root))
    assert totals == {"cases": 0, "observables": {}}, "a measured case is not an uncompared one"


def test_a_partial_measurement_is_refused(tmp_path: Path) -> None:
    # ebx measured beside esi/edi/ebp absent reads as "the callee-saved registers were checked" when three of
    # them were not, which is the same fabrication as the constant this contract replaced.
    root = _root(tmp_path)
    vector = _vector(**{"cases.0.expected.esp_delta": 4, "cases.0.expected.ebx": True})
    _write(root, _reseal(vector))

    proofs = _proofs(root)
    assert any("does not carry" in proof and "esi" in proof for proof in proofs), proofs


def test_a_mixed_measured_and_uncompared_class_is_refused(tmp_path: Path) -> None:
    root = _root(tmp_path)
    vector = _vector(**{f"cases.0.expected.{name}": value for name, value in MEASURED_FIVE.items()})
    vector["cases"][0]["expected"]["esi"] = gv.UNCOMPARED
    vector["cases"][0]["uncompared"] = {"esi": "the register report was not available for this call"}
    _write(root, _reseal(vector))

    proofs = _proofs(root)
    assert any("esi is `uncompared` while the rest of the same comparison is measured" in proof
               for proof in proofs), proofs


def test_a_stack_delta_that_is_not_whole_words_is_refused(tmp_path: Path) -> None:
    root = _root(tmp_path)
    values = dict(MEASURED_FIVE, esp_delta=6)
    vector = _vector(**{f"cases.0.expected.{name}": value for name, value in values.items()})
    _write(root, _reseal(vector))

    proofs = _proofs(root)
    assert any("not a multiple of 4" in proof for proof in proofs), proofs


def test_a_register_carrying_a_number_is_refused(tmp_path: Path) -> None:
    root = _root(tmp_path)
    values = dict(MEASURED_FIVE, ebx=0x12345678)
    vector = _vector(**{f"cases.0.expected.{name}": value for name, value in values.items()})
    _write(root, _reseal(vector))

    proofs = _proofs(root)
    assert any("ebx must be a boolean" in proof for proof in proofs), proofs


def test_a_restart_spanning_comparison_is_uncompared_like_any_other(tmp_path: Path) -> None:
    # A comparison whose entry and exit values came from different children is not a delta; the harness says
    # so and the reader accepts the reason rather than treating it as a defect.
    root = _root(tmp_path)
    vector = _vector(**{
        "cases.0.expected.esp_delta": gv.UNCOMPARED,
        "cases.0.expected.ebx": gv.UNCOMPARED,
        "cases.0.expected.esi": gv.UNCOMPARED,
        "cases.0.expected.edi": gv.UNCOMPARED,
        "cases.0.expected.ebp": gv.UNCOMPARED,
    })
    vector["cases"][0]["uncompared"] = {
        name: "the comparison spans a harness restart: entry and exit values came from different children"
        for name in ("esp_delta", "ebx", "esi", "edi", "ebp")
    }
    _write(root, _reseal(vector))

    assert _proofs(root) == []
    totals = gv.uncompared_totals(gv.load_vectors(root))
    assert totals["cases"] == 1
    assert totals["observables"]["esp_delta"] == 1

# --------------------------------------------------------------------------- #
# The seam: a `test:` row is not a symbol, for every consumer at once
#
# #174's register carried a row keyed by a test id and the golden-vector check reported a vector as
# failing validation, because `read_debt_register` returned the id in a map every caller expects to
# be keyed by natives. Sealing that reader and this one means the leak cannot be reintroduced per
# call site -- so the proof enumerates the consumers rather than trusting the next one to remember.
# --------------------------------------------------------------------------- #

TEST_ONLY_REGISTER = (
    "# register\n"
    "test:tests.modules.test_dyncube_tree::test_dyn_cube_get_tree_valid_categories[1]\tskipped\t"
    "an opt-in reality check that names no single body\tmeasured: opt-in only, no retail comparison\n"
)


def _test_only_root(tmp_path: Path) -> Path:
    register = tmp_path / gv.DEBT_REGISTER
    register.parent.mkdir(parents=True, exist_ok=True)
    register.write_text(TEST_ONLY_REGISTER)
    return tmp_path


def test_a_test_id_row_is_never_a_symbol_entry(tmp_path):
    """Every symbol-keyed reader returns nothing for a register of one `test:` row."""
    root = _test_only_root(tmp_path)
    ceilings, exemptions = gv.read_debt_register(root)
    assert exemptions == {}, f"read_debt_register leaked a test id as a symbol: {exemptions}"
    _ceilings, entries, problems = gv.read_debt_entries(root)
    assert entries == {}, f"read_debt_entries leaked a test id as a symbol: {entries}"
    assert not problems, problems


def test_the_only_door_for_test_id_rows_returns_it(tmp_path):
    root = _test_only_root(tmp_path)
    rows, problems = gv.read_test_id_rows(root)
    assert not problems
    assert list(rows) == ["tests.modules.test_dyncube_tree::test_dyn_cube_get_tree_valid_categories[1]"]
    assert rows[next(iter(rows))]["cause"]


def test_no_symbol_keyed_consumer_mentions_the_test_id(tmp_path):
    """Enumerated consumers, so a new one is caught by this list rather than by a report later."""
    root = _test_only_root(tmp_path)
    test_id = "tests.modules.test_dyncube_tree::test_dyn_cube_get_tree_valid_categories[1]"
    seen = {}
    seen["read_debt_register"] = dict(gv.read_debt_register(root)[1])
    seen["read_debt_entries"] = dict(gv.read_debt_entries(root)[1])
    for name, mapping in seen.items():
        assert not [key for key in mapping if test_id in key or key.startswith(gv.TEST_ID_PREFIX)], (
            f"{name} exposes the test id as a symbol key"
        )
    # The gate's golden-vector check reads the register through read_debt_entries; a vector's symbol
    # can therefore never coincide with a test id, which is the shape of #174's failure.
    from tools import igi_verify
    gate_entries = igi_verify._golden_vectors_module().read_debt_entries(root)[1]
    assert gate_entries == {}
