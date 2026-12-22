"""The declared non-terminating registry: parse, skip and account.

These are hermetic. They prove the registry cannot be a silent exemption: a
malformed line is an error, a skip carries the reason read off the retail body,
declared skips are reported separately from every other skip, and the gate fails
when a declaration has no BLOCKED record behind it.
"""
from __future__ import annotations

import importlib.util
import json
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
from tests import declared_non_terminating as dnt  # noqa: E402

GATE = ROOT / "tools" / "igi_verify.py"


def _gate():
    spec = importlib.util.spec_from_file_location("igi_verify_nt", GATE)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


GOOD = (
    "# header\n\n"
    "Thing_Wait | 0x004014E0 | loops on `cmp dword ptr [0x567C40], eax` (reads [+0x567c40])"
    ' | Repro: python3 -m pytest "tests/x.py::test_y" -q | docs/US_VERIFIED_BLOCKED.md#Thing_Wait\n'
)


def test_the_registry_parses_into_entries(tmp_path):
    path = tmp_path / "registry.txt"
    path.write_text(GOOD)
    entries = dnt.load(path)
    assert list(entries) == ["Thing_Wait"]
    entry = entries["Thing_Wait"]
    assert entry.address == 0x004014E0
    assert "0x567c40" in entry.waits_on
    assert entry.repro.startswith("python3 -m pytest")
    assert entry.record.endswith("#Thing_Wait")


def test_a_malformed_line_is_an_error_not_a_silent_skip(tmp_path):
    path = tmp_path / "registry.txt"
    path.write_text("Thing_Wait | 004014E0 | waits | Repro: x\n")
    with pytest.raises(ValueError):
        dnt.load(path)


def test_a_skip_reason_names_what_the_retail_body_waits_on(tmp_path):
    path = tmp_path / "registry.txt"
    path.write_text(GOOD)
    entries = dnt.load(path)
    reason = f"Thing_Wait waits on {entries['Thing_Wait'].waits_on}"
    assert "[+0x567c40]" in reason


def test_declared_skips_are_reported_separately(tmp_path, monkeypatch):
    registry = tmp_path / "registry.txt"
    registry.write_text(GOOD)
    report = tmp_path / "declared.jsonl"
    monkeypatch.setenv(dnt.REPORT_ENV, str(report))
    monkeypatch.setattr(dnt, "_CACHE", dnt.load(registry))

    dnt.note_skip("Thing_Wait", "tests/x.py::test_y")
    record = json.loads(report.read_text().splitlines()[0])
    assert record["reason"].startswith(dnt.SKIP_PREFIX)
    assert record["name"] == "Thing_Wait"
    assert record["case"] == "tests/x.py::test_y"


def test_an_undeclared_function_has_no_reason(tmp_path, monkeypatch):
    monkeypatch.setattr(dnt, "_CACHE", {})
    assert dnt.reason_for("Thing_Other") is None


def _gate_root(tmp_path: Path, registry: str, records: str) -> Path:
    (tmp_path / "tests").mkdir(parents=True, exist_ok=True)
    (tmp_path / "tests" / "declared_non_terminating.txt").write_text(registry)
    (tmp_path / "docs").mkdir(exist_ok=True)
    (tmp_path / "docs" / "US_VERIFIED_BLOCKED.md").write_text(records)
    return tmp_path


BLOCKED_GOOD = (
    "# BLOCKED\n\n"
    "## Thing_Wait \u2014 0x004014E0 \u2014 BLOCKED\n\n"
    "- **Why:** the retail body never returns under synthetic input.\n"
    "- **Phase:** native\n"
    '- **Repro:** `python3 -m pytest "tests/x.py::test_y" -q`\n'
)


def test_the_gate_passes_when_every_declared_hang_has_a_blocked_record(tmp_path):
    gate = _gate()
    root = _gate_root(tmp_path, GOOD, BLOCKED_GOOD)
    check = gate.check_declared_non_terminating(root)
    assert check["status"] == gate.PASS, check["detail"]


def test_the_gate_fails_when_a_declared_hang_has_no_blocked_record(tmp_path):
    gate = _gate()
    root = _gate_root(tmp_path, GOOD, "# BLOCKED\n")
    check = gate.check_declared_non_terminating(root)
    assert check["status"] == gate.FAIL
    assert "no BLOCKED record" in check["detail"]


def test_the_gate_fails_when_the_blocked_record_has_no_repro(tmp_path):
    gate = _gate()
    records = (
        "# BLOCKED\n\n## Thing_Wait \u2014 0x004014E0 \u2014 BLOCKED\n\n"
        "- **Why:** hangs.\n- **Phase:** native\n"
    )
    root = _gate_root(tmp_path, GOOD, records)
    check = gate.check_declared_non_terminating(root)
    assert check["status"] == gate.FAIL
    assert "Repro:" in check["detail"]


def test_the_gate_fails_on_a_malformed_registry(tmp_path):
    gate = _gate()
    root = _gate_root(tmp_path, "Thing_Wait | nope | x | y | z\n", BLOCKED_GOOD)
    check = gate.check_declared_non_terminating(root)
    assert check["status"] == gate.FAIL
    assert "cannot be used" in check["detail"]
