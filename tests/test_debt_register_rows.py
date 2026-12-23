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
