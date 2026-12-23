"""Two row kinds share `tools/golden_vector_debt.txt`, and each has its own reader.

A `Symbol<TAB>address<TAB>class<TAB>reason` row is read by `golden_vectors.read_debt_entries`; a
`test:<id><TAB>skipped<TAB>reason<TAB>cause` row is read by `igi_verify.read_test_id_skip_rows`.
Both are four columns, so a reader that does not check the prefix reads the class out of the
reason column and reports a correct row as a register problem -- 40 of them, on the register that
carries the release gate's recorded skips.
"""
from __future__ import annotations

from pathlib import Path

from tools import golden_vectors, igi_verify

ROW_SYMBOL = "Some_Native\t0x00401000\tskipped\tthe fixture cannot compare\tigi1 faulted on synthetic input: signal_10\n"
ROW_TEST_ID = "test:tests.modules.test_qvm::test_qvm_op_push_immediate[0-2]\tskipped\tthe native is not active\tQvm_OpPush not in active table\n"


def _register(tmp_path: Path, body: str) -> Path:
    path = tmp_path / golden_vectors.DEBT_REGISTER
    path.parent.mkdir(parents=True)
    path.write_text("# header\n" + body)
    return tmp_path


def test_the_symbol_reader_ignores_test_id_rows(tmp_path: Path) -> None:
    root = _register(tmp_path, ROW_SYMBOL + ROW_TEST_ID)

    ceilings, entries, problems = golden_vectors.read_debt_entries(root)

    assert not ceilings and not problems, problems
    assert list(entries) == ["Some_Native"]
    assert entries["Some_Native"]["class"] == "skipped"
    assert entries["Some_Native"]["cause"].startswith("igi1 faulted")


def test_the_test_id_reader_reads_only_test_id_rows(tmp_path: Path) -> None:
    root = _register(tmp_path, ROW_SYMBOL + ROW_TEST_ID)

    rows, problems = igi_verify.read_test_id_skip_rows(root)

    assert not problems, problems
    assert list(rows) == ["tests.modules.test_qvm::test_qvm_op_push_immediate[0-2]"]
    assert rows["tests.modules.test_qvm::test_qvm_op_push_immediate[0-2]"]["class"] == "skipped"


def test_a_test_id_row_without_a_cause_is_still_a_problem(tmp_path: Path) -> None:
    root = _register(tmp_path, "test:tests.modules.test_qvm::test_qvm_op_pop\tskipped\tthe native is not active\t\n")

    _rows, problems = igi_verify.read_test_id_skip_rows(root)

    assert problems and "no measured cause" in problems[0]


def test_a_test_id_row_with_a_cause_records_that_skip(tmp_path: Path) -> None:
    """The row is load-bearing: it is what moves a skip from unrecorded to recorded.

    The case this was added for -- `test_every_cited_head_resolves_and_is_reachable[notes]` -- skips
    because the notes field cites no heads, which is honest and measured. Its id names no native, so
    only a test-id row can carry that cause. Two directions are asserted here, because the row is
    load-bearing in one and stale in the other:

    - with the row, the skip is `recorded`;
    - without it, the same skip is `unrecorded` -- which is what the release gate blocked on.

    If the notes ever cite a head the case stops skipping, `test_id_register_problems` then reports
    the row as naming a case the run does not skip, and the gate FAILS by design until it is removed.
    """
    from tools import igi_verify

    test_id = ("tests.test_manual_evidence_citations::"
               "test_every_cited_head_resolves_and_is_reachable[notes]")
    row = (f"test:{test_id}\tskipped\tthe case is skipped in the suite and no native symbol can name it"
           "\tno heads are cited in notes\n")
    skipped = [{"test": test_id, "reason": "no heads are cited in notes"}]

    with_row = _register(tmp_path, row)
    buckets = igi_verify.classify_skips(with_row, skipped)
    assert len(buckets["recorded"]) == 1 and not buckets["unrecorded"], buckets

    without_row = _register(tmp_path / "bare", "")
    buckets = igi_verify.classify_skips(without_row, skipped)
    assert len(buckets["unrecorded"]) == 1 and not buckets["recorded"], buckets

    # And the row is refused once the case is no longer skipped. The gate hands this function the
    # run's skipped cases only, so a case that starts passing leaves the list and its row becomes a
    # typo-shaped claim: that is the fail-closed direction the tag depends on.
    assert igi_verify.test_id_register_problems(with_row, skipped) == []
    problems = igi_verify.test_id_register_problems(
        with_row, [{"test": "tests.other_module::test_something", "reason": "unrelated skip"}])
    assert problems and "no skipped case with that id" in problems[0]
