"""Regression tests for scripts/igi_live_run_testing.py planning and diagnostics."""
from __future__ import annotations

import importlib.util
from pathlib import Path
import pytest

ROOT = Path(__file__).resolve().parent.parent
SCRIPT = ROOT / "scripts" / "igi_live_run_testing.py"


def _load_harness_module():
    spec = importlib.util.spec_from_file_location("igi_live_run_testing", SCRIPT)
    assert spec and spec.loader
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def test_config_input_plan_emits_all_actions_including_rmb() -> None:
    mod = _load_harness_module()
    cp = mod.load_config(ROOT / "scripts" / "config.ini")
    assert cp is not None
    plan = mod.plan_from_config(cp)
    script = mod.plan_to_input(plan)
    events = script.split(",")

    order = mod.split_list(cp.get("input", "order"))
    mouse = set(cp.options("mouse")) if cp.has_section("mouse") else set()
    expected_events = sum(1 if token in mouse else 2 for token in order)
    assert len(events) == expected_events
    assert order.count("rmb") > 0 and order.count("lmb") > 0
    assert sum(e.endswith(":rmb") for e in events) == order.count("rmb")
    assert sum(e.endswith(":lmb") for e in events) == order.count("lmb")
    # The full plan must finish inside the configured 30 s run window.
    assert int(events[-1].split(":", 1)[0]) < 30_000

    # Every key in the configured order yields its down and release event.
    for token in order:
        if token in mouse or token not in mod.DIK:
            continue
        code = mod.DIK[token]
        assert any(e.endswith(f":key+{code}") for e in events), token
        assert any(e.endswith(f":key-{code}") for e in events), token


def _base_log(mode: str = "hybrid", body: str = "") -> str:
    return (f"[  0.000] config: x | execution.mode={mode} | logging=on level=info\n"
            + body)


def test_classify_run_detects_crash_and_fatal_and_input_errors() -> None:
    mod = _load_harness_module()

    crash = _base_log(body=(
        "stop reason = EXC_BAD_ACCESS (code=2, address=0x700000000c)\n"
        "  frame #0: 0x00000000 f_004DBFA0 + 456\n"))
    status, detail, info = mod.classify_run(crash, timed_out=False, expected_mode="hybrid")
    assert (status, detail) == ("crash", "EXC_BAD_ACCESS (code=2, address=0x700000000c)")
    assert info["crash"]["exception"] == "EXC_BAD_ACCESS"
    assert info["crash"]["fault_address"] == "0x700000000c"

    fatal = _base_log(body="[ 10.000] FATAL: boom\n")
    status, detail, info = mod.classify_run(fatal, timed_out=False, expected_mode="hybrid")
    assert status == "fatal" and detail.startswith("fatal: ") and "boom" in detail
    assert info["runtime_errors"][0]["kind"] == "fatal"

    input_error = _base_log(body="[ 10.000] [input-error] unknown action 'bogus' at t=900\n")
    status, detail, info = mod.classify_run(input_error, timed_out=False, expected_mode="hybrid")
    assert status == "error" and "unknown action 'bogus'" in detail
    assert info["runtime_errors"][0]["kind"] == "input"


def test_classify_run_detects_lldb_errors_and_exit_status() -> None:
    mod = _load_harness_module()

    status, detail, info = mod.classify_run(
        _base_log(body="(lldb) error: process launch failed: not permitted\n"),
        timed_out=False, expected_mode="hybrid")
    assert status == "error" and detail.startswith("lldb error: process launch failed")
    assert info["lldb_errors"][0] == "process launch failed: not permitted"

    status, detail, info = mod.classify_run(
        _base_log(body="Process 123 exited with status = 2\n"),
        timed_out=False, expected_mode="hybrid")
    assert status == "fatal" and "exited with status 2" in detail
    assert info["exit_status"] == 2

    status, detail, info = mod.classify_run(
        _base_log(body="Process 123 exited with status = 0\n"),
        timed_out=False, expected_mode="hybrid")
    assert status == "ok" and detail == "process exited cleanly"
    assert info["exit_status"] == 0


def test_classify_run_detects_mode_mismatch() -> None:
    mod = _load_harness_module()
    text = _base_log(mode="original", body="")
    status, detail, info = mod.classify_run(text, timed_out=False, expected_mode="hybrid")
    assert status == "error"
    assert "mode mismatch" in detail
    assert info["config_mode"] == "original" and info["mode_mismatch"] is True


def test_classify_run_counts_delivered_inputs_and_gameplay() -> None:
    mod = _load_harness_module()
    body = (
        "[ 10.000] [input] t=100 rmb\n"
        "[ 10.100] [input-release] t=200 rmb\n"
        "[ 10.200] [input] t=300 key+11\n"
        "[ 10.400] [input-release] t=400 key+11\n"
        "[ 10.500] player: created entity=00400000\n"
    )
    status, detail, info = mod.classify_run(
        _base_log(body=body), timed_out=True, expected_mode="hybrid",
        require_gameplay=True, expected_inputs=2)
    assert status == "ran", detail
    assert info["markers"]["input_events"] == 2
    assert info["markers"]["input_releases"] == 2
    assert info["markers"]["player_created"] == 1
    assert info["missing_input_events"] == 0

    # Only one input action delivered => incomplete, even though process is alive.
    status, detail, info = mod.classify_run(
        _base_log(body="[ 10.000] [input] t=100 rmb\n"
                       "[ 10.100] [input-release] t=200 rmb\n"),
        timed_out=True, expected_mode="hybrid", expected_inputs=3)
    assert status == "incomplete"
    assert "1/3" in detail
    assert info["missing_input_events"] == 2

    # No gameplay marker => incomplete when require_gameplay is requested.
    status, detail, info = mod.classify_run(
        _base_log(body=body[:body.index("[ 10.500]")]),
        timed_out=True, expected_mode="hybrid",
        require_gameplay=True, expected_inputs=2)
    assert status == "incomplete"
    assert "no gameplay progress marker" in detail


def test_log_has_game_start_ignores_lldb_banner() -> None:
    mod = _load_harness_module()
    banner = (
        "(lldb) target create \"build/igi1\"\n"
        "(lldb) breakpoint set -n abort\n"
        "(lldb) run\n"
    )
    assert mod.log_has_game_start(banner) is False
    assert mod.log_has_game_start(
        banner + "[  0.000] config: path | execution.mode=hybrid\n") is True
    assert mod.log_has_game_start("2026-12-20 20:00:00.000 igi1[1:2] oops\n") is False
