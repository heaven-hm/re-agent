"""The declared non-terminating registry: parse, skip and account.

One registry, one vocabulary. These are hermetic. They prove the registry cannot be
a silent exemption: a record without a reason or a repro is an error, a skip carries
the reason read off the retail body, declared skips are reported separately from
every other skip, and the gate fails when a declaration has neither the BLOCKED
record it claims nor a verified-manifest row behind it.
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


GOOD_RECORD = {
    "function": "Thing_Wait",
    "module": "thing",
    "address": "0x004014E0",
    "seeds": [1, 2],
    "blocked_record": True,
    "observed_phase": "oracle",
    "waits_on": "loops on `cmp dword ptr [0x567C40], eax` (reads [+0x567c40])",
    "repro": 'python3 -m pytest "tests/x.py::test_y" -q',
    "record": "docs/US_VERIFIED_BLOCKED.md#Thing_Wait",
}


def _registry(tmp_path: Path, *records: dict) -> Path:
    path = tmp_path / "nonterminating_generic_sweep.json"
    path.write_text(json.dumps({"vocabulary": "declared-non-terminating",
                                "records": list(records)}, indent=1) + "\n")
    return path


def test_the_registry_parses_into_entries(tmp_path):
    path = _registry(tmp_path, GOOD_RECORD)
    entries = dnt.load(path)
    assert list(entries) == ["Thing_Wait"]
    entry = entries["Thing_Wait"]
    assert entry.address == 0x004014E0
    assert entry.seeds == (1, 2)
    assert "0x567c40" in entry.waits_on
    assert entry.repro.startswith("python3 -m pytest")
    assert entry.record.endswith("#Thing_Wait")
    assert entry.blocked_record is True


def test_a_record_without_a_reason_is_an_error_not_a_silent_skip(tmp_path):
    record = dict(GOOD_RECORD, waits_on="")
    with pytest.raises(ValueError):
        dnt.load(_registry(tmp_path, record))


def test_a_record_without_a_repro_is_an_error_not_a_silent_skip(tmp_path):
    record = dict(GOOD_RECORD, repro="")
    with pytest.raises(ValueError):
        dnt.load(_registry(tmp_path, record))


def test_a_skip_reason_names_what_the_retail_body_waits_on(tmp_path, monkeypatch):
    monkeypatch.setattr(dnt, "_CACHE", dnt.load(_registry(tmp_path, GOOD_RECORD)))
    reason = dnt.reason_for("Thing_Wait")
    assert "[+0x567c40]" in reason


def test_declared_skips_are_reported_separately(tmp_path, monkeypatch):
    report = tmp_path / "declared.jsonl"
    monkeypatch.setenv(dnt.REPORT_ENV, str(report))
    monkeypatch.setattr(dnt, "_CACHE", dnt.load(_registry(tmp_path, GOOD_RECORD)))

    dnt.note_skip("Thing_Wait", "tests/x.py::test_y")
    record = json.loads(report.read_text().splitlines()[0])
    assert record["reason"].startswith(dnt.SKIP_PREFIX)
    assert record["name"] == "Thing_Wait"
    assert record["case"] == "tests/x.py::test_y"


def test_an_undeclared_function_has_no_reason(monkeypatch):
    monkeypatch.setattr(dnt, "_CACHE", {})
    assert dnt.reason_for("Thing_Other") is None


def _gate_root(tmp_path: Path, records: list[dict], evidence: str) -> Path:
    (tmp_path / "tests" / "data").mkdir(parents=True, exist_ok=True)
    (tmp_path / "tests" / "data" / "nonterminating_generic_sweep.json").write_text(
        json.dumps({"records": records}, indent=1) + "\n"
    )
    (tmp_path / "docs").mkdir(exist_ok=True)
    (tmp_path / "docs" / "US_VERIFIED_BLOCKED.md").write_text(evidence)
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
    root = _gate_root(tmp_path, [GOOD_RECORD], BLOCKED_GOOD)
    check = gate.check_declared_non_terminating(root)
    assert check["status"] == gate.PASS, check["detail"]
    assert check["evidence"]["blocked_backed"] == 1


def test_the_gate_fails_when_a_declared_hang_has_no_blocked_record(tmp_path):
    gate = _gate()
    root = _gate_root(tmp_path, [GOOD_RECORD], "# BLOCKED\n")
    check = gate.check_declared_non_terminating(root)
    assert check["status"] == gate.FAIL
    assert "claim a BLOCKED record but" in check["detail"]


def test_the_gate_fails_when_the_blocked_record_has_no_repro(tmp_path):
    gate = _gate()
    evidence = (
        "# BLOCKED\n\n## Thing_Wait \u2014 0x004014E0 \u2014 BLOCKED\n\n"
        "- **Why:** hangs.\n- **Phase:** native\n"
    )
    root = _gate_root(tmp_path, [GOOD_RECORD], evidence)
    check = gate.check_declared_non_terminating(root)
    assert check["status"] == gate.FAIL
    assert "Repro:" in check["detail"]


def test_the_gate_fails_when_a_declaration_has_no_reason_or_repro(tmp_path):
    gate = _gate()
    root = _gate_root(tmp_path, [dict(GOOD_RECORD, waits_on="", repro="")], BLOCKED_GOOD)
    check = gate.check_declared_non_terminating(root)
    assert check["status"] == gate.FAIL
    assert "waits_on" in check["detail"] and "repro" in check["detail"]


def test_a_sweep_only_declaration_needs_its_own_verified_row(tmp_path):
    """A record with no BLOCKED record is only allowed when a manifest backs it."""
    gate = _gate()
    record = dict(GOOD_RECORD, blocked_record=False, record="")
    root = _gate_root(tmp_path, [record], "# BLOCKED\n")

    unbacked = gate.check_declared_non_terminating(root, [])
    assert unbacked["status"] == gate.FAIL
    assert "verified-manifest row" in unbacked["detail"]

    backed = gate.check_declared_non_terminating(root, [{"name": "Thing_Wait"}])
    assert backed["status"] == gate.PASS, backed["detail"]
    assert backed["evidence"]["manifest_registered_only"] == 1


def test_the_gate_fails_on_a_malformed_registry(tmp_path):
    gate = _gate()
    root = _gate_root(tmp_path, [dict(GOOD_RECORD, address="nope")], BLOCKED_GOOD)
    check = gate.check_declared_non_terminating(root)
    assert check["status"] == gate.FAIL
    assert "cannot be used" in check["detail"]
