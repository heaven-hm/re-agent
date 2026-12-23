"""Gate tests: a VERIFIED record must regenerate from its own manual entry.

A record's status lives in `docs/c11_native_independent_review.json` and its justification in
`docs/c11_manual_review.json`. A merge that keeps one side and drops the other leaves a
certification with nothing behind it, and nothing else notices -- it happened to sixteen
records before this check existed.

Two failures have to be named rather than raised: a record that lost its manual entry, and a
record with no `automated_checks` block at all. A KeyError on a verification path reads as a
tooling crash and invites a workaround; a named gap does not.
"""
from __future__ import annotations

import importlib.util
import json
import subprocess
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
GATE = ROOT / "tools" / "igi_verify.py"
TOOL = ROOT / "tools" / "independent_review.py"


def _load(path: Path, name: str):
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


@pytest.fixture(scope="module")
def gate():
    return _load(GATE, "igi_verify_record_justification")


def _root(tmp_path: Path, tool_body: str) -> Path:
    (tmp_path / "tools").mkdir(parents=True, exist_ok=True)
    (tmp_path / "tools" / "independent_review.py").write_text(tool_body)
    return tmp_path


def test_the_gate_passes_when_the_records_regenerate(tmp_path, gate):
    root = _root(tmp_path, 'print("manual-coverage: OK - 60 VERIFIED record(s) each regenerate")\n')
    check = gate.check_record_justification(root)
    assert check["status"] == gate.PASS, check["detail"]
    assert "regenerate" in check["detail"]


def test_the_gate_fails_and_names_the_record(tmp_path, gate):
    body = (
        "import sys\n"
        'print("manual-coverage: 1 of 60 VERIFIED record(s) do not regenerate")\n'
        'print("[functions] AIDetection_Remove: no manual entry in docs/c11_manual_review.json")\n'
        "sys.exit(1)\n"
    )
    root = _root(tmp_path, body)
    check = gate.check_record_justification(root)
    assert check["status"] == gate.FAIL
    assert "AIDetection_Remove" in check["detail"]
    assert "separated" in check["detail"]


def test_the_gate_fails_when_the_tool_is_missing(tmp_path, gate):
    (tmp_path / "tools").mkdir(parents=True, exist_ok=True)
    check = gate.check_record_justification(tmp_path)
    assert check["status"] == gate.FAIL
    assert "cannot be re-applied" in check["detail"]


def test_the_gate_judges_with_the_base_trees_tool(tmp_path, gate):
    """The tool comes from --tools-root, the same rule as the rest of the gate."""
    root = _root(tmp_path, "import sys; print('PR TREE TOOL'); sys.exit(1)\n")
    base = tmp_path / "base"
    (base / "tools").mkdir(parents=True)
    (base / "tools" / "independent_review.py").write_text(
        'print("manual-coverage: OK - from the base tree")\n'
    )
    check = gate.check_record_justification(root, base)
    assert check["status"] == gate.PASS, check["detail"]
    assert "base tree" in check["detail"]


def test_missing_automated_checks_is_a_named_gap_not_a_crash(tmp_path):
    """The second defect: `verify_entry` indexed the block directly and raised KeyError."""
    repo = tmp_path / "repo"
    (repo / "docs").mkdir(parents=True)
    (repo / "symbols").mkdir()
    (repo / "symbols" / "symbols.tsv").write_text(
        "address\tname\tsignature\tmodule\tgate\tconfidence\tverification\tcallgraph_score\tcatalog_name\treference_name\torigin\n"
        "004014E0\tThing_One\tuint32_t Thing_One(void)\tcore\tPASS\t5/6\tcallgraph\t1.0\tThing_One\tThing_One\ttest\n"
    )
    entry = {
        "reviewed_at": "2026-12-23",
        "test_node": "tests/native/test_Thing_One.py::test_Thing_One",
        "source_inspected": True,
        "retail_disassembly_inspected": True,
        "oracle_provenance": "oracle at 0x004014E0",
        "fixture_provenance": "seeded",
        "observables": ["eax"],
        "accepted": True,
    }
    (repo / "docs" / "c11_manual_review.json").write_text(json.dumps(
        {"reviewer": "r", "reviewed_at": "2026-12-23", "functions": {"Thing_One": entry}}))
    record = {
        "symbol": "Thing_One", "address": "0x004014E0", "status": "VERIFIED",
        "test_nodes": ["tests/native/test_Thing_One.py::test_Thing_One"],
    }
    (repo / "docs" / "c11_native_independent_review.json").write_text(json.dumps(
        {"reviewer": "r", "reviewed_at": "2026-12-23", "functions": [record]}))
    proc = subprocess.run(
        ["python3", str(TOOL), "--check-manual-coverage"],
        cwd=str(repo), capture_output=True, text=True,
    )
    assert proc.returncode != 0, proc.stdout + proc.stderr
    output = proc.stdout + proc.stderr
    assert "automated_checks block" in output, output
    assert "Traceback" not in output, output
