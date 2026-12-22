"""Unit tests for tools/build_c11_native_coverage.py.

These tests exercise the pure record-building logic with synthetic inputs;
the real report is generated from the runtime inventory and the differential
ledger by running the tool after a game session and a pytest session.
"""
from __future__ import annotations

import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

import build_c11_native_coverage as cov  # noqa: E402

SRC = {"0x00401000": "src/core/Game_Start.c"}


def _inv(name="Game_Start", addr="0x00401000", entered=3):
    return {
        "address": addr,
        "symbol": name,
        "module": "core",
        "hook_registered": True,
        "hook_entered": entered,
    }


def _ledger(status, counts=None, tests=None):
    return {
        "Game_Start": {
            "name": "Game_Start",
            "status": status,
            "counts": counts or {},
            "tests": tests or [],
            "dedicated_tests": [],
        }
    }


def test_oracle_verified_is_reported_as_tested_not_verified_pending_review(tmp_path):
    led = _ledger(
        "oracle_verified",
        {"oracle_ok": 2, "src_identical": 2},
        ["tests/native/test_core.py::test_src_core_Game_Start"],
    )
    rec = cov.build_record(_inv(), SRC, led, tmp_path)
    assert rec["status"] == "TESTED_NOT_VERIFIED"
    assert rec["differential_result"] == "oracle_verified"
    assert rec["retail_oracle_execution"] is True
    assert rec["actual_c11_execution"] is True
    assert rec["oracle_verified_pending_review"] is True
    assert rec["return_checked"] is True
    assert rec["registers_checked"] is True
    assert rec["memory_checked"] is True
    # No recorded evidence covers these in the ledger.
    assert rec["stack_checked"] is False
    assert rec["flags_checked"] is False
    assert rec["x87_checked"] is False
    assert rec["independent_review"] == "pending"


def test_harness_identical_has_no_retail_oracle(tmp_path):
    rec = cov.build_record(
        _inv(), SRC, _ledger("harness_identical", {"src_identical": 1}), tmp_path
    )
    assert rec["status"] == "TESTED_NOT_VERIFIED"
    assert rec["retail_oracle_execution"] is False
    assert rec["differential_result"] == "harness_identical"


def test_not_tested_is_missing_test(tmp_path):
    rec = cov.build_record(_inv(), SRC, {}, tmp_path)
    assert rec["status"] == "MISSING_TEST"
    assert rec["differential_result"] == "not_tested"
    assert rec["return_checked"] is False
    assert rec["memory_checked"] is False


def test_fault_is_failed(tmp_path):
    rec = cov.build_record(
        _inv(), SRC, _ledger("fault", {"src_fault": 3}), tmp_path
    )
    assert rec["status"] == "FAILED"
    assert rec["retail_oracle_execution"] is False


def test_module_stats_totals_reconcile(tmp_path):
    recs = [
        cov.build_record(_inv(), SRC, {}, tmp_path),
        cov.build_record(
            _inv(name="Task_Unlink", addr="0x004015D0"),
            SRC,
            {"Task_Unlink": {"status": "oracle_verified", "counts": {"oracle_ok": 1}, "tests": []}},
            tmp_path,
        ),
    ]
    mods = cov.build_module_stats(recs)
    assert mods["core"]["total"] == 2
    assert mods["core"]["MISSING_TEST"] == 1
    assert mods["core"]["TESTED_NOT_VERIFIED"] == 1
    assert sum(m["total"] for m in mods.values()) == len(recs)


def test_dedicated_test_file_is_discovered(tmp_path):
    tests_dir = tmp_path / "tests"
    (tests_dir / "native").mkdir(parents=True)
    (tests_dir / "native" / "test_Game_Start.py").write_text("# dedicated\n")
    rec = cov.build_record(_inv(), SRC, {}, tests_dir)
    assert "tests/native/test_Game_Start.py::test_Game_Start" in rec["test_cases"]
    assert "tests/native/test_Game_Start.py" in rec["python_test_files"]

def test_review_ledger_promotes_a_verified_symbol(tmp_path):
    led = _ledger("oracle_verified", {"oracle_ok": 2}, [])
    rec = cov.build_record(_inv(), SRC, led, tmp_path, {"Game_Start": "VERIFIED"})
    assert rec["status"] == "VERIFIED"
    assert rec["independent_review"] == "verified"
    assert "oracle_verified_pending_review" not in rec


def test_review_ledger_without_verified_does_not_promote(tmp_path):
    led = _ledger("oracle_verified", {"oracle_ok": 2}, [])
    rec = cov.build_record(
        _inv(), SRC, led, tmp_path, {"Game_Start": "INSUFFICIENT_EVIDENCE"}
    )
    assert rec["status"] == "TESTED_NOT_VERIFIED"
    assert rec["independent_review"] == "pending"
    assert rec["oracle_verified_pending_review"] is True


def test_missing_review_ledger_promotes_nothing(tmp_path):
    assert cov.load_review_status(tmp_path / "absent.json") == {}
