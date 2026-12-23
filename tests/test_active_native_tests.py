"""The active-native test rule, and the register that lets it ratchet instead of blocking.

Two claims are checked here. The unit claims are about the rule itself: a test that runs the
differential harness proves a native, a test that only names its body proves one the bridge refused,
and a test that does neither proves nothing. The committed claim is the ratchet: the register's
ceiling equals the count measured from `src/` at HEAD, every untested active native has a row, and no
row is left for a native that has since gained a test. Those three make "an active native needs a
test" a standing condition instead of a number somebody remembers to look at.
"""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT))

import tools.igi_verify as verify  # noqa: E402


def _tree(tmp_path: Path, natives: dict[str, str]) -> Path:
    """A minimal src/ + tests/native/ tree: ``natives`` maps a symbol to its test body."""
    (tmp_path / "src" / "core").mkdir(parents=True)
    (tmp_path / "tests" / "native").mkdir(parents=True)
    (tmp_path / "src" / "core" / "Sample_Native.c").write_text(
        'static void Sample_Native(void) {\n  rt_native_method_enter(0x00401000u, "Sample_Native", 0u);\n}\n'
    )
    for name, body in natives.items():
        (tmp_path / "tests" / "native" / f"test_{name}.py").write_text(body)
    return tmp_path


def test_harness_calling_test_proves_a_native(tmp_path):
    tree = _tree(tmp_path, {"Sample_Native": "def test_it(h):\n    h.check(1, 2)\n"})
    assert verify.native_test_proof(tree, "Sample_Native") == ""


def test_body_pinning_test_proves_a_native_the_bridge_refused(tmp_path):
    tree = _tree(tmp_path, {"Sample_Native": "def test_it():\n    assert 'src/core/Sample_Native.c'\n"})
    assert verify.native_test_proof(tree, "Sample_Native") == ""


def test_test_that_does_neither_proves_nothing(tmp_path):
    tree = _tree(tmp_path, {"Sample_Native": "def test_it():\n    assert True\n"})
    assert "proves nothing" in verify.native_test_proof(tree, "Sample_Native")


def test_self_declared_non_differential_test_does_not_prove(tmp_path):
    tree = _tree(
        tmp_path,
        {"Sample_Native": "# this is a generated stub\n\ndef test_it(h):\n    h.check(1, 2)\n"},
    )
    assert verify.native_test_proof(tree, "Sample_Native") != ""


def test_missing_test_file_is_the_residual(tmp_path):
    tree = _tree(tmp_path, {})
    assert "no dedicated test" in verify.native_test_proof(tree, "Sample_Native")


def test_row_without_a_reason_is_a_register_problem(tmp_path):
    _ceiling, rows, problems = verify.read_active_test_debt(
        tmp_path, "ceiling_active_untested\t1\nSample_Native\t\n"
    )
    assert not rows
    assert any("without a reason" in problem for problem in problems)


def test_register_reads_the_ceiling_and_its_rows(tmp_path):
    ceiling, rows, problems = verify.read_active_test_debt(
        tmp_path, "# header\nceiling_active_untested\t2\nSample_Native\tno fixture yet\n"
    )
    assert (ceiling, rows, problems) == (2, {"Sample_Native": "no fixture yet"}, [])


def test_ceiling_matches_the_measured_count():
    """The committed ratchet: the number is a measurement, so slack in either direction fails."""
    residual, _by_module = verify.active_untested_natives(ROOT)
    ceiling, rows, problems = verify.read_active_test_debt(ROOT)
    assert not problems, problems
    assert ceiling == len(residual), (
        f"the register says {ceiling} untested active natives but {len(residual)} are measured; "
        "a ceiling is a measurement, so it moves with the tree"
    )
    assert ceiling == len(rows), (
        f"the register declares a ceiling of {ceiling} beside {len(rows)} debt row(s); the ceiling "
        "governs the rows, so the two are the same number"
    )
    assert set(residual) == set(rows), (
        f"unregistered: {sorted(set(residual) - set(rows))[:10]}; "
        f"stale rows: {sorted(set(rows) - set(residual))[:10]}"
    )


@pytest.mark.parametrize("reason", ["no dedicated test", "proves nothing"])
def test_every_residual_native_names_a_cause(reason):
    """A row's reason has to say what is missing, not that something is."""
    residual, _by_module = verify.active_untested_natives(ROOT)
    _ceiling, rows, _problems = verify.read_active_test_debt(ROOT)
    for name, why in residual.items():
        assert reason in why or "no dedicated test" in why, name
    for name, why in rows.items():
        assert why and len(why.split()) >= 6, f"{name} has a reason too short to act on: {why!r}"
