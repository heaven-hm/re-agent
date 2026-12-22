"""Unit tests for tools/independent_review.py promotion rules."""
from __future__ import annotations

import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

import independent_review as review  # noqa: E402


def _record(oracle_ok: bool = True) -> dict:
    return {
        "automated_checks": [
            {"check": "retail_oracle_executed", "ok": oracle_ok, "detail": "oracle_ok: 1"},
            {"check": "c11_executed", "ok": True, "detail": "src cases: 1"},
        ]
    }


def _entry(**overrides) -> dict:
    entry = {
        "test_node": "tests/native/test_X.py::test_X",
        "source_inspected": True,
        "retail_disassembly_inspected": True,
        "fixture_provenance": "tests/native/test_X.py",
        "observables": ["eax vs retail"],
        "accepted": True,
    }
    entry.update(overrides)
    return entry


def test_entry_requires_explicit_acceptance() -> None:
    ok, why = review.verify_entry(_record(), _entry(accepted=False), "rev", "commit")
    assert not ok
    assert why == ["manual entry not accepted"]


def test_entry_requires_retail_oracle_execution() -> None:
    ok, why = review.verify_entry(_record(oracle_ok=False), _entry(), "rev", "commit")
    assert not ok
    assert why == ["retail oracle not executed"]


def test_entry_requires_recorded_inspection_fields() -> None:
    ok, why = review.verify_entry(
        _record(), _entry(retail_disassembly_inspected=False), "rev", "commit"
    )
    assert not ok
    assert any("retail_disassembly_inspected" in reason for reason in why)


def test_complete_entry_is_accepted() -> None:
    ok, why = review.verify_entry(_record(), _entry(), "rev", "commit")
    assert ok
    assert why == []


def test_addr_key_normalises_hex() -> None:
    assert review.addr_key("0x004BEFC0") == "004BEFC0"
    assert review.addr_key("4befc0") == "004BEFC0"


def test_headline_keeps_bucket_split_explicit() -> None:
    functions = [{"status": "VERIFIED"}, {"status": "INSUFFICIENT_EVIDENCE"}]
    faults = [{"status": "VERIFIED"}, {"status": "BLOCKED"}]
    harness = [{"status": "INSUFFICIENT_EVIDENCE"}]
    headline = review.build_headline(functions, faults, harness)
    assert headline["VERIFIED_total"] == 2
    assert headline["VERIFIED_oracle_bucket"] == 1
    assert headline["VERIFIED_fault_bucket"] == 1
    assert headline["INSUFFICIENT_EVIDENCE_total"] == 2
    assert headline["INSUFFICIENT_EVIDENCE_oracle_bucket"] == 1
    assert headline["INSUFFICIENT_EVIDENCE_harness_bucket"] == 1
    assert headline["BLOCKED"] == 1
    assert headline["REVIEW_FAILED"] == 0
    assert headline["NOT_REVIEWED"] == 0
    assert headline["total_records"] == 5


def test_headline_does_not_hide_a_fault_bucket_verified() -> None:
    headline = review.build_headline([], [{"status": "VERIFIED"}], [])
    assert headline["VERIFIED_total"] == 1
    assert headline["VERIFIED_oracle_bucket"] == 0
    assert headline["VERIFIED_fault_bucket"] == 1
