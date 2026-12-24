"""Unit tests for tools/batch_golden_vectors.py pure helpers.

The batch tool itself runs against the built igi1 binary and the retail oracle; these tests pin the
parts that decide what a row means before any process starts: manifest shape, the generated test
file, and the VA/source validation that refuses a row whose identity disagrees with the tree.
"""
from __future__ import annotations

import json
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT))
sys.path.insert(0, str(ROOT / "tools"))

import batch_golden_vectors as batch  # noqa: E402


def _row(**overrides):
    row = {
        "function": "Demo_Native",
        "va": "0x00400010",
        "module": "core",
        "case": "basic",
        "code": 'res = h.check("Demo_Native", args=[0], mem={0x00B00000: bytes(4)})\nassert res.status == "IDENTICAL"',
    }
    row.update(overrides)
    return row


def test_manifest_accepts_object_array_and_jsonl(tmp_path):
    row = _row()
    object_path = tmp_path / "a.json"
    object_path.write_text(json.dumps({"name": "demo", "rows": [row]}))
    assert batch.load_manifest(object_path)["name"] == "demo"
    array_path = tmp_path / "b.json"
    array_path.write_text(json.dumps([row]))
    assert batch.load_manifest(array_path)["rows"] == [row]
    jsonl_path = tmp_path / "c.jsonl"
    jsonl_path.write_text(json.dumps(row) + "\n")
    assert batch.load_manifest(jsonl_path)["rows"] == [row]


def test_a_row_missing_a_required_field_is_refused():
    with pytest.raises(SystemExit):
        batch.group_rows({"name": "demo", "rows": [{"function": "X"}]})


def test_a_row_whose_code_never_calls_the_harness_is_refused(tmp_path):
    source = tmp_path / "src" / "core" / "Demo_Native.c"
    source.parent.mkdir(parents=True)
    source.write_text("void Demo_Native(void) {}\n")
    grouped = {"Demo_Native": [_row(code="assert True")]}
    with pytest.raises(SystemExit):
        batch.validate_rows(tmp_path, grouped, {"Demo_Native": 0x00400010})


def test_a_row_whose_va_disagrees_with_symbols_is_refused(tmp_path):
    source = tmp_path / "src" / "core" / "Demo_Native.c"
    source.parent.mkdir(parents=True)
    source.write_text("void Demo_Native(void) {}\n")
    with pytest.raises(SystemExit):
        batch.validate_rows(tmp_path, {"Demo_Native": [_row()]}, {"Demo_Native": 0x00400020})


def test_generated_test_names_the_source_and_never_declares_itself_non_differential():
    text = batch.test_file_text(
        ROOT, "Demo_Native", "core", 0x00400010, [_row()], "demo"
    )
    assert "src/core/Demo_Native.c" in text
    assert "def test_Demo_Native_basic(h)" in text
    assert 'h.check("Demo_Native"' in text
    assert "not a differential" not in text.lower()
    assert "non-differential" not in text.lower()
