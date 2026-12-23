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


def test_a_register_refresh_keeps_the_rows_it_does_not_own(tmp_path):
    """A refresh must not erase the skips: they are causes, not backlog.

    `--report` used to rewrite the whole register from the active-missing set with a two-column
    reader, which would have dropped every `skipped` and `test:` row and their measured causes --
    1,402 recorded skips back to unrecorded on the release gate's own evidence file. So the refresh
    is asserted against the committed register itself: every foreign row survives byte-identical,
    the comment header and ceilings survive, and the gate's reader still reports no problems.
    """
    from tools import golden_vectors

    committed = Path(__file__).resolve().parent.parent / golden_vectors.DEBT_REGISTER
    register = tmp_path / golden_vectors.DEBT_REGISTER
    register.parent.mkdir(parents=True)
    register.write_text(committed.read_text())

    def foreign(text: str) -> list[str]:
        return [line for line in text.splitlines()
                if line.startswith("test:") or "\tskipped\t" in line]

    before = foreign(committed.read_text())
    assert len(before) > 500, "the committed register should carry the measured skips"
    header_before = [line for line in committed.read_text().splitlines()
                     if line.startswith("#") or line.startswith("ceiling_")]

    skipped_symbols = [line.split("\t")[0] for line in before
                       if "\tskipped\t" in line and not line.startswith("test:")]
    assert skipped_symbols, "the committed register should carry symbol-keyed skips"

    # A refresh is told every active native without a vector, which includes the skipped ones:
    # that is exactly how a `missing` row would be written beside a `skipped` row and, because the
    # reader keys by symbol, quietly replace it.
    preserved, written = recorder.write_debt_register(
        tmp_path, missing=skipped_symbols + ["Some_Backlog_Native"], recorded_nothing={})
    # The count it reports must be the count it wrote: a summary that counts the symbols the loop
    # skipped overstates its own write in the one file the release gate reads.
    written_rows = [line for line in register.read_text().splitlines()
                    if "\tmissing\t" in line]
    assert written == len(written_rows) == 1, (written, len(written_rows))

    after_text = register.read_text()
    assert foreign(after_text) == before, "a refresh changed skips it does not own"
    written = {}
    for line in after_text.splitlines():
        if line and not line.startswith("#") and not line.startswith("ceiling_"):
            columns = line.split("\t")
            written.setdefault(columns[0], []).append(columns)
    duplicated = {symbol: rows for symbol, rows in written.items()
                  if symbol in skipped_symbols and len(rows) > 1}
    assert not duplicated, f"a skipped symbol also got a second row: {list(duplicated)[:3]}"
    for symbol in skipped_symbols:
        assert written[symbol][0][2] == "skipped", f"{symbol} lost its class to a missing row"
    assert [line for line in after_text.splitlines()
            if line.startswith("#") or line.startswith("ceiling_")] == header_before
    _ceilings, entries, problems = golden_vectors.read_debt_entries(tmp_path)
    assert not problems
    assert len(entries) >= len(skipped_symbols), "a symbol-keyed skip was lost in the refresh"


def test_a_refresh_writes_missing_rows_and_retires_paid_ones(tmp_path):
    """The rows the recorder does own: a new backlog item, and a debt that was paid."""
    from tools import golden_vectors

    register = tmp_path / golden_vectors.DEBT_REGISTER
    register.parent.mkdir(parents=True)
    register.write_text(
        "# header\n"
        "Paid_Native\t0x00401000\tmissing\tno recording session has run for this native\n"
        "Still_Missing\t0x00402000\tmissing\twaypoint state cannot be seeded\n"
        "Skipped_Native\t0x00403000\tskipped\tthe fixture cannot compare\tigi1 faulted on synthetic input: signal_10\n"
        "test:tests.modules.test_qvm::test_qvm_op_push_immediate[0-2]\tskipped\tthe native is not active\tQvm_OpPush not in active table\n"
    )

    preserved, written = recorder.write_debt_register(
        tmp_path, missing=["Still_Missing", "Fresh_Native"], recorded_nothing={})

    written_rows = [line for line in register.read_text().splitlines() if "\tmissing\t" in line]
    assert (preserved, written) == (2, 2)
    assert written == len(written_rows)

    text = register.read_text()
    rows = [line.split("\t") for line in text.splitlines() if line and not line.startswith("#")]
    by_symbol = {row[0]: row for row in rows}
    assert "Paid_Native" not in by_symbol, "a missing row whose native has a vector must be retired"
    assert by_symbol["Still_Missing"][3] == "waypoint state cannot be seeded"
    assert by_symbol["Fresh_Native"][2] == "missing"
    assert by_symbol["Skipped_Native"][2] == "skipped"
    assert "test:tests.modules.test_qvm::test_qvm_op_push_immediate[0-2]" in by_symbol
