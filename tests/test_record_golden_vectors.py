"""Fixture tests for the golden-vector recorder's recording decision.

The recorder previously wrote a vector only for a fixture that named `mem=`, so
1 217 `setup=`-seeded calls passed their differential comparison and produced
nothing, silently. These tests pin the two halves of the fix: a call records when
the harness exposed the inputs it compared, and a call that still cannot record
returns a reason that reaches the report and the debt register rather than an
absent line.
"""
from __future__ import annotations

import json
from pathlib import Path

import pytest

from tools import record_golden_vectors as recorder


class _Result:
    """Stands in for `DiffResult`: the recorder only reads the two input fields."""

    def __init__(self, args=None, regions=None) -> None:
        self.compared_args = tuple(args) if args is not None else None
        self.compared_regions = dict(regions) if regions is not None else None


@pytest.fixture(autouse=True)
def _clean_counters():
    recorder._NOTHING.clear()
    recorder._WRITTEN.clear()
    recorder._COUNTS.clear()
    yield
    recorder._NOTHING.clear()
    recorder._WRITTEN.clear()
    recorder._COUNTS.clear()


def test_setup_seeded_call_records_the_inputs_the_harness_compared():
    result = _Result(args=[0x2000010, 7], regions={0x2000010: b"abc\x00"})
    assert recorder._nothing_reason(result, {}) is None


def test_explicit_mem_still_records():
    assert recorder._nothing_reason(_Result(), {"mem": {0x400000: b"\x01"}}) is None


def test_scalar_arguments_alone_are_a_pinned_input():
    assert recorder._nothing_reason(_Result(args=[1, 2, 3]), {}) is None


def test_a_call_that_pins_nothing_says_why():
    reason = recorder._nothing_reason(_Result(), {})
    assert reason is not None
    assert "pins no inputs" in reason


def test_an_input_state_above_the_cap_says_why(monkeypatch):
    monkeypatch.setenv("IGI_RECORD_GOLDEN_MAX_BYTES", "8")
    result = _Result(args=[0x2000010], regions={0x2000010: b"0123456789"})
    reason = recorder._nothing_reason(result, {})
    assert reason is not None
    assert "above the 8-byte per-case cap" in reason


def test_repeat_refusals_accumulate_per_native():
    recorder._note_nothing("Symbol_X", "pins no inputs")
    recorder._note_nothing("Symbol_X", "pins no inputs")
    assert recorder._NOTHING["Symbol_X"] == {"reason": "pins no inputs", "calls": 2}


def test_the_counter_explains_the_corpus_size(tmp_path, monkeypatch):
    counter = tmp_path / "counter.json"
    monkeypatch.setenv("IGI_RECORD_GOLDEN_COUNTER", str(counter))
    recorder._WRITTEN.extend(["/x/a.json", "/x/a.json", "/x/b.json"])
    recorder._note_nothing("Symbol_Y", "pins no inputs")
    recorder._write_counter(tmp_path)
    data = json.loads(Path(counter).read_text())
    assert data["recorded_cases"] == 3
    assert data["recorded_vectors"] == 2
    assert data["recorded_nothing"]["Symbol_Y"]["reason"] == "pins no inputs"
