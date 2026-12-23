"""Gate tests: a native that leaves the dispatch table must leave a record naming it.

The bridge silently dropped a file whose declaration region contained prose (a comment or an
``extern`` above the signature), so the native stopped running and nothing named it -- the same family
as a test that silently skips. The bridge now refuses to finish when a source file is neither
dispatched nor rejected, and names an unparsed record after the function it claims to be; these tests
cover the gate's independent statement of that number.
"""
from __future__ import annotations

import importlib.util
import json
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent


@pytest.fixture(scope="module")
def gate():
    spec = importlib.util.spec_from_file_location("igi_verify_dispatch_accounting", ROOT / "tools" / "igi_verify.py")
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def _report(root: Path, accounting: dict | None, *, raw: str | None = None) -> None:
    path = root / "build" / "gen" / "src_native_rejections.json"
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(raw if raw is not None else json.dumps({"accounting": accounting}))


def test_a_tree_without_a_build_reports_why_rather_than_zero(tmp_path, gate):
    result = gate.dispatch_accounting(tmp_path)
    assert result["available"] is False
    assert "cmake" in result["reason"]


def test_the_counts_come_through_unchanged(tmp_path, gate):
    _report(tmp_path, {
        "source_files": 5724, "dispatched": 1708, "rejected": 4016,
        "left_with_no_recorded_reason": [], "records_with_no_function_name": [],
    })
    result = gate.dispatch_accounting(tmp_path)
    assert result["available"] is True
    assert (result["source_files"], result["dispatched"], result["rejected"]) == (5724, 1708, 4016)
    assert result["left_with_no_recorded_reason"] == []


def test_an_unaccounted_source_is_reported_by_name(tmp_path, gate):
    _report(tmp_path, {
        "source_files": 3, "dispatched": 1, "rejected": 1,
        "left_with_no_recorded_reason": ["src/misc/Silent_Drop.c"],
        "records_with_no_function_name": [],
    })
    result = gate.dispatch_accounting(tmp_path)
    assert result["left_with_no_recorded_reason"] == ["src/misc/Silent_Drop.c"]


def test_a_record_with_no_function_name_is_reported(tmp_path, gate):
    _report(tmp_path, {
        "source_files": 2, "dispatched": 1, "rejected": 1,
        "left_with_no_recorded_reason": [], "records_with_no_function_name": ["src/misc/Unnamed.c"],
    })
    assert gate.dispatch_accounting(tmp_path)["records_with_no_function_name"] == ["src/misc/Unnamed.c"]


def test_a_report_predating_the_accounting_block_is_not_a_clean_zero(tmp_path, gate):
    _report(tmp_path, None)
    result = gate.dispatch_accounting(tmp_path)
    assert result["available"] is False
    assert "predates the accounting block" in result["reason"]


def test_an_unreadable_report_is_reported_rather_than_raised(tmp_path, gate):
    _report(tmp_path, None, raw="{not json")
    result = gate.dispatch_accounting(tmp_path)
    assert result["available"] is False
    assert "could not be read" in result["reason"]
