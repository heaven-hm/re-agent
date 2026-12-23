"""The natives report must name its three counts, never print one unlabelled.

The failure this guards is a real misreading (2026-12-23): the script printed
`Executed C11 functions with source mapping: 1183` and nothing else, so a
reader took the session's executed count for the project's native total, which
is 1694 registered. Both numbers were true; neither was labelled. A report
whose whole purpose is to prevent that misread has to be checkable, so these
tests build a small runtime fixture, render it through the real script, and
assert the registered, executed and never-entered numbers are derived from the
fixture rather than assumed.
"""
from __future__ import annotations

import json
import re
import shutil
import subprocess
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SCRIPT = ROOT / "scripts" / "c11-natives-list.sh"


def _function(address: str, module: str, entered: int, symbol: str,
              registered: bool = True) -> dict:
    return {
        "address": address,
        "symbol": symbol,
        "module": module,
        "hook_registered": registered,
        "hook_entered": entered,
        "returned_ok": entered,
        "guest_fallback_invoked": 0,
        "native_failed": 0,
        "differential_mismatch": 0,
    }


def _tree(tmp_path: Path, functions: list[dict], sources: dict[str, str]) -> Path:
    """A repo-shaped tree the script can run in on its own."""
    (tmp_path / "scripts").mkdir()
    shutil.copy(SCRIPT, tmp_path / "scripts" / SCRIPT.name)

    active = []
    for relative_path, address in sources.items():
        source_path = tmp_path / relative_path
        source_path.parent.mkdir(parents=True, exist_ok=True)
        source_path.write_text(
            f"/* Project I.G.I. (2000) - decompiled function {address[2:]} */\n"
        )
        active.append(relative_path)

    (tmp_path / "build" / "gen").mkdir(parents=True)
    (tmp_path / "build" / "gen" / "active_src_files.txt").write_text(
        "\n".join(active) + "\n"
    )

    registered = [f for f in functions if f["hook_registered"]]
    (tmp_path / "build" / "reports").mkdir(parents=True)
    (tmp_path / "build" / "reports" / "native_runtime_coverage.json").write_text(
        json.dumps({
            "format_version": 2,
            "instrumentation_enabled": True,
            "totals": {
                "active_functions_registered": len(registered),
                "active_functions_executed": sum(
                    1 for f in registered if f["hook_entered"] > 0
                ),
                "hook_entered": 11,
                "returned_ok": 11,
                "guest_fallback_invoked": 0,
                "native_failed": 0,
                "differential_mismatch": 0,
            },
            "active_functions": functions,
            "trampolines": [],
        })
    )
    return tmp_path


def _render(tmp_path: Path, functions: list[dict], sources: dict[str, str]):
    root = _tree(tmp_path, functions, sources)
    proc = subprocess.run(
        ["bash", str(root / "scripts" / SCRIPT.name), "--report"],
        cwd=root, capture_output=True, text=True, timeout=120,
    )
    assert proc.returncode == 0, proc.stderr
    report = (root / "scripts" / "c11-natives-report.md").read_text()
    return proc.stdout, report


def _stdout_count(stdout: str, label: str) -> int:
    match = re.search(rf"^{re.escape(label)}[^\d\n]*(\d+)$", stdout, re.M)
    assert match, f"stdout has no labelled '{label}' count:\n{stdout}"
    return int(match.group(1))


def _report_count(report: str, label: str) -> int:
    match = re.search(rf"^\| {re.escape(label)} \| (\d+) \|$", report, re.M)
    assert match, f"report has no '{label}' row:\n{report}"
    return int(match.group(1))


MIXED = [
    _function("0x00401000", "core", 5, "Entered_A"),
    _function("0x00401010", "core", 2, "Entered_B"),
    _function("0x00401020", "world", 1, "Entered_Unmapped"),
    _function("0x00401030", "menu", 0, "Never_Menu_1"),
    _function("0x00401040", "menu", 0, "Never_Menu_2"),
    _function("0x00401050", "vehicle", 0, "Never_Vehicle"),
    # Not registered, so not part of the registered set at all.
    _function("0x00401060", "menu", 0, "Inactive", registered=False),
]

MIXED_SOURCES = {
    "src/core/Entered_A.c": "0x00401000",
    "src/core/Entered_B.c": "0x00401010",
}


def test_the_three_counts_are_labelled_and_derived_from_the_fixture(tmp_path):
    stdout, report = _render(tmp_path, MIXED, MIXED_SOURCES)

    # 6 registered; 3 executed of which 2 map to a source file; 3 never entered.
    assert _stdout_count(stdout, "Registered active natives") == 6
    assert _stdout_count(stdout, "Executed this session (source-mapped)") == 2
    assert _stdout_count(stdout, "Registered but never entered") == 3
    assert _stdout_count(stdout, "Executed but excluded (no source mapping)") == 1

    assert _report_count(report, "Registered active natives (this build)") == 6
    assert _report_count(report, "Executed this session, source-mapped") == 2
    assert _report_count(report, "Registered but never entered this session") == 3
    assert _report_count(
        report, "Executed this session, no source mapping (excluded)"
    ) == 1

    # The registered count is not the executed count, which is the whole point.
    assert "Executed C11 functions with source mapping:" not in stdout


def test_the_never_entered_modules_are_counted_and_sorted(tmp_path):
    _, report = _render(tmp_path, MIXED, MIXED_SOURCES)

    module_rows = re.findall(
        r"^\| `([^`]+)` \| (\d+) \| (\d+) \| (\d+) \|$", report, re.M
    )
    assert module_rows == [
        ("menu", "2", "2", "0"),
        ("vehicle", "1", "1", "0"),
    ], module_rows


def test_the_subset_sentence_and_the_rerender_notice_are_in_both_outputs(
    tmp_path,
):
    stdout, report = _render(tmp_path, MIXED, MIXED_SOURCES)

    subset = ("Executed is a subset of registered: the difference is the "
              "code paths this session did not walk")
    assert subset in stdout
    assert subset in report

    for text in (stdout, report):
        assert "re-render" in text.lower()
        assert "no game run" in text.lower()
        assert "native_runtime_coverage.json" in text

    # The unread counts must not be presented as a fresh measurement.
    assert "fresh measurement" not in stdout


def test_an_entirely_executed_set_reports_zero_never_entered(tmp_path):
    functions = [
        _function("0x00402000", "core", 1, "Only_A"),
        _function("0x00402010", "core", 4, "Only_B"),
    ]
    sources = {
        "src/core/Only_A.c": "0x00402000",
        "src/core/Only_B.c": "0x00402010",
    }

    stdout, report = _render(tmp_path, functions, sources)

    assert _stdout_count(stdout, "Registered active natives") == 2
    assert _stdout_count(stdout, "Executed this session (source-mapped)") == 2
    assert _stdout_count(stdout, "Registered but never entered") == 0
    assert "Executed but excluded (no source mapping)" not in stdout
    assert _report_count(report, "Registered but never entered this session") == 0
    assert "### Registered but never entered, by module" in report


def test_totals_that_disagree_with_the_array_are_reported(tmp_path):
    _tree(tmp_path, MIXED, MIXED_SOURCES)

    runtime = tmp_path / "build" / "reports" / "native_runtime_coverage.json"
    payload = json.loads(runtime.read_text())
    payload["totals"]["active_functions_registered"] = 9
    runtime.write_text(json.dumps(payload))

    proc = subprocess.run(
        ["bash", str(tmp_path / "scripts" / SCRIPT.name), "--report"],
        cwd=tmp_path, capture_output=True, text=True, timeout=120,
    )
    assert proc.returncode == 0, proc.stderr

    report = (tmp_path / "scripts" / "c11-natives-report.md").read_text()
    assert "`totals.active_functions_registered` reports 9" in report
    assert "`active_functions` yields 6" in report


def test_unmapped_executed_addresses_are_still_warned_about(tmp_path):
    stdout, report = _render(tmp_path, MIXED, MIXED_SOURCES)

    assert "Unmapped executed addresses: 1" in stdout
    assert "### Source mapping warnings" in report
    assert "`0x00401020`" in report
