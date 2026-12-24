"""The four-measure coverage register must match what the tool recomputes.

The register is a committed scoreboard, so it cannot be edited by hand: every
row is derived from the committed measurements and the committed tests, and the
recomputation has to reproduce it byte-for-byte.  It also checks the ratchet
helper refuses a falling aggregate and a falling row.
"""
from __future__ import annotations

import copy
import json
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT))

from tools import coverage_score as cs  # noqa: E402

MEASURE = ("cfg_blocks", "return_values", "argument_matrix", "fault_parity")


def _measurements() -> dict:
    return json.loads(cs.MEASUREMENTS_PATH.read_text())


def _register() -> dict:
    return json.loads(cs.REGISTER_PATH.read_text())


def test_register_rows_match_scope() -> None:
    scope_symbols = sorted(item["symbol"] for item in cs.read_scope())
    register_symbols = [row["symbol"] for row in _register()["rows"]]
    assert register_symbols == scope_symbols


def test_register_matches_tool_recomputation() -> None:
    register = _register()
    recomputed = cs.build_register(_measurements(), cs.read_scope())
    assert register == recomputed
    process = subprocess.run(
        [sys.executable, "tools/coverage_score.py", "score", "--check"],
        cwd=ROOT, capture_output=True, text=True,
    )
    assert process.returncode == 0, process.stderr or process.stdout


def test_measurement_records_the_committed_digest() -> None:
    measurements = _measurements()
    register = _register()
    assert re.fullmatch(r"[0-9a-f]{64}", measurements["committed_sha256"] or "")
    assert register["committed_sha256"] == measurements["committed_sha256"]


def test_scores_and_minimum_are_consistent() -> None:
    register = _register()
    for row in register["rows"]:
        scores = row["scores"]
        assert set(scores) == set(MEASURE)
        for measure in MEASURE:
            assert 0.0 <= scores[measure] <= 1.0, (row["symbol"], measure, scores[measure])
        assert row["minimum"] == min(scores.values()), row["symbol"]
        assert row["minimum"] == round(row["minimum"], 6)
    aggregate = register["aggregate"]
    assert aggregate["rows"] == len(register["rows"])
    assert aggregate["natives_at_1_0"] == sum(
        1 for row in register["rows"] if row["minimum"] == 1.0)
    assert register["floor"]["mean_minimum"] <= aggregate["mean_minimum"] + 1e-9


def test_coverage_page_publishes_the_registered_aggregate() -> None:
    page = (ROOT / "docs" / "C11_NATIVE_TEST_COVERAGE.md").read_text()
    register = _register()
    aggregate = register["aggregate"]
    assert "## Four-measure coverage score" in page
    assert f"- scope: {aggregate['rows']} active natives" in page
    assert f"- aggregate mean minimum: {aggregate['mean_minimum']:.6f}" in page
    assert f"- natives at 1.0: {aggregate['natives_at_1_0']}" in page
    assert f"- measurement commit: `{register['measurement_commit']}`" in page
    for measure, value in aggregate["score_mean"].items():
        assert f"| {measure} | {value:.6f} |" in page


def test_measurement_metadata_is_pinned() -> None:
    register = _register()
    measurements = _measurements()
    assert register["schema"] == cs.REGISTER_SCHEMA
    assert measurements["schema"] == cs.MEASUREMENTS_SCHEMA
    assert measurements["exe_sha256"] == cs.RETAIL_US_SHA256
    assert re.fullmatch(r"[0-9a-f]{40}", register["measurement_commit"] or "")
    assert register["measurement_commit"] == measurements["measurement_commit"]
    assert register["sweep"]["size"] > 0
    assert register["sweep"]["seed"]
    assert register["sweep"]["max_insns"] > 0
    assert register["aggregate"]["rows"] == len(cs.read_scope())


def test_ratchet_refuses_a_falling_aggregate() -> None:
    register = _register()
    previous = copy.deepcopy(register)
    previous["rows"][0]["minimum"] = 1.0
    lowered = copy.deepcopy(register)
    for row in lowered["rows"]:
        row["minimum"] = row["minimum"] * 0.5
    raised_previous = copy.deepcopy(previous)
    for row in raised_previous["rows"]:
        row["minimum"] = 1.0
    raised_previous["aggregate"]["mean_minimum"] = 1.0
    raised_previous["floor"]["mean_minimum"] = 1.0
    try:
        cs.apply_ratchet(lowered, raised_previous)
    except SystemExit as exc:
        assert "ratchet" in str(exc)
    else:
        raise AssertionError("a falling row was accepted by the ratchet")
