"""Targeted runtime instrumentation tests using AddAmmo_Changed (0x0046DCB0)."""
from __future__ import annotations

import json
import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT))

from tests.emu import Emu  # noqa: E402
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

ADDR = 0x0046DCB0
NAME = "AddAmmo_Changed"


def _row(report: dict, name: str = NAME) -> dict:
    rows = [r for r in report["active_functions"] if r["symbol"] == name]
    assert len(rows) == 1, f"expected one row for {name}, got {len(rows)}"
    return rows[0]


def test_hook_registration_and_native_dispatch(tmp_path: Path) -> None:
    report_path = tmp_path / "nested" / "runtime.json"
    # Redirect the exit-time stats write so it cannot overwrite the runtime
    # inventory collected from a real game session
    # (build/reports/native_runtime_coverage.json).
    with Emu(extra_env={"IGI_NATIVE_STATS": "1",
                        "IGI_RUNTIME_REPORT": str(tmp_path / "exit.json")}) as e:
        fn = e.by_name(NAME)
        assert fn.addr == ADDR
        assert fn.nargs == 1
        assert fn.arg_is_ptr & 1

        before = e.report(report_path)
        assert before["format_version"] == 1
        assert before["instrumentation_enabled"] is True
        assert before["totals"]["active_functions_registered"] == len(e.list_active())
        row0 = _row(before)
        assert row0["address"] == f"0x{ADDR:08X}"
        assert row0["hook_registered"] is True
        assert row0["hook_entered"] == 0
        assert row0["returned_ok"] == 0

        task = e.alloc(256)
        e.write(task, bytes(256))
        e.u32(task + 0x20, 0xDEADBEEF)
        res = e.diff(fn, task)
        assert res.status == "IDENTICAL", res
        assert res.eax == 0
        # The native function must write through the converted guest pointer.
        assert e.u32(task + 0x20) == 0

        after = e.report(report_path)
        row = _row(after)
        assert row["hook_entered"] == 2      # retail oracle + native run
        assert row["returned_ok"] == 1       # native run returned through C
        assert row["guest_fallback_invoked"] == 1  # retail oracle fell back to guest
        assert row["native_failed"] == 0
        assert row["differential_mismatch"] == 0

        totals = after["totals"]
        assert totals["trampolines_generated"] == len(after["trampolines"])
        assert totals["trampolines_executed"] <= totals["trampolines_generated"]
        assert all(t["generated"] is True for t in after["trampolines"])
        executed = [t for t in after["trampolines"] if t["executed"] > 0]
        unexecuted = [t for t in after["trampolines"] if t["executed"] == 0]
        assert executed, "expected at least one executed trampoline"
        assert unexecuted, "generated trampolines must not all be reported as executed"

        coverage = json.loads((ROOT / "build" / "gen" / "src_native_coverage.json").read_text())
        assert totals["active_functions_registered"] == coverage["registered_native_hooks"]
        assert totals["trampolines_generated"] == coverage["generated_trampolines"]


def test_runtime_report_path_writes_at_exit(tmp_path: Path) -> None:
    report_path = tmp_path / "exit" / "runtime.json"
    with Emu(extra_env={"IGI_RUNTIME_REPORT": str(report_path)}) as e:
        fn = e.by_name(NAME)
        task = e.alloc(256)
        e.write(task, bytes(256))
        res = e.diff(fn, task)
        assert res.status == "IDENTICAL", res
    report = json.loads(report_path.read_text())
    assert report["instrumentation_enabled"] is True
    row = _row(report)
    assert row["hook_entered"] == 2
    assert row["returned_ok"] == 1


def test_instrumentation_is_disabled_by_default(tmp_path: Path, monkeypatch) -> None:
    # `Emu` inherits the caller's environment, and the evidence runs set
    # IGI_RUNTIME_REPORT (or IGI_NATIVE_STATS) to have igi1 write a runtime report.
    # Either one switches the counters on, so a session that measures coverage
    # would fail this test for the only reason that it is measuring. Clear both so
    # the assertion is about the default, not about who invoked pytest.
    monkeypatch.delenv("IGI_RUNTIME_REPORT", raising=False)
    monkeypatch.delenv("IGI_NATIVE_STATS", raising=False)
    # Belt and braces: deleting the variables depends on this test being the one that sees a clean
    # environment, and a leak from a module earlier in the session would restore the very condition the
    # assertions are about. Explicit empty values make the default the thing under test rather than
    # something inherited from whoever invoked pytest -- a suite with one expected red is a suite where
    # the second red goes unnoticed.
    with Emu(extra_env={"IGI_RUNTIME_REPORT": "", "IGI_NATIVE_STATS": ""}) as e:
        fn = e.by_name(NAME)
        task = e.alloc(256)
        res = e.diff(fn, task)
        assert res.status == "IDENTICAL", res
        report = e.report(tmp_path / "off.json")
        assert report["instrumentation_enabled"] is False
        row = _row(report)
        for key in ("hook_entered", "returned_ok", "guest_fallback_invoked",
                    "native_failed", "differential_mismatch"):
            assert row[key] == 0, f"{key} recorded while instrumentation disabled"
        assert report["totals"]["hook_entered"] == 0


def test_forced_guest_fallback_is_counted(tmp_path: Path) -> None:
    with Emu(extra_env={"IGI_NATIVE_STATS": "1", "IGI_SRC_NATIVE": f"-{ADDR:08X}",
                        "IGI_RUNTIME_REPORT": str(tmp_path / "exit-fallback.json")}) as e:
        fn = e.by_name(NAME)
        task = e.alloc(256)
        res = e.diff(fn, task)
        assert res.status == "IDENTICAL", res
        report = e.report(tmp_path / "fallback.json")
        row = _row(report)
        assert row["hook_entered"] == 2
        assert row["returned_ok"] == 0
        assert row["guest_fallback_invoked"] == 2
        assert row["native_failed"] == 0
        assert row["differential_mismatch"] == 0
