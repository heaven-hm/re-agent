"""Strict native execution mode tests (ORIGINAL / HYBRID / NATIVE)."""
from __future__ import annotations

import json
import os
import re
import subprocess
import time
from pathlib import Path

from tests.emu import Emu, find_igi1_binary, find_retail_exe, verify_retail_sha256

ROOT = Path(__file__).resolve().parent.parent
import pytest

# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

# Registered active C11 hook, unregistered guest function, hand-native hook.
ACTIVE_HOOK = 0x00489610      # AIDetection_GetEvent0
UNREGISTERED = 0x004BC920     # QscGen_Init (no C11 body, not in the dispatch table)
HAND_NATIVE = 0x0049FEB0      # Direct3DRender_ExcludeObject


def active_native_addresses() -> set[int]:
    """Addresses the built bridge dispatches to a C11 body (the x87_float meta rows)."""
    dispatch = ROOT / "build" / "gen" / "src_dispatch.c"
    if not dispatch.is_file():
        return set()
    return {int(address, 16) for address in re.findall(
        r'\{ (0x[0-9A-Fa-f]{8})u, "[^"]*", "[^"]+",', dispatch.read_text())}


def test_the_unregistered_probe_is_absent_from_the_dispatch_table() -> None:
    """The probe must be a function no C11 body stands in front of.

    When a probe gains a native, the native-mode refusal test passes for the wrong reason
    (the native runs and the two sides agree); this test fails instead and names the probe.
    """
    active = active_native_addresses()
    assert active, "build/gen/src_dispatch.c is missing; build igi1 before this test"
    assert UNREGISTERED not in active, (
        f"probe 0x{UNREGISTERED:08X} is now dispatched to a C11 native; "
        "pick another unregistered retail function")


def _emu(tmp_path: Path, mode: str, extra_env: dict[str, str] | None = None) -> Emu:
    cfg = tmp_path / f"{mode}-{len(list(tmp_path.glob('*.ini')))}.ini"
    cfg.write_text(
        "[execution]\n"
        f"mode = {mode}\n"
        "[logging]\n"
        "enabled = true\n"
        "level = info\n"
        "guest_calls = true\n"
    )
    env = {
        "IGI_CONFIG": str(cfg),
        "IGI_NATIVE": "",
    }
    if extra_env:
        env.update(extra_env)
    return Emu(extra_env=env)


def _wait(emu: Emu, needle: str) -> str:
    return emu.wait_stderr(lambda s: needle in s, timeout=1.5)


def test_registered_native_executes_in_native_mode(tmp_path: Path) -> None:
    with _emu(tmp_path, "native") as emu:
        res = emu.call_src(ACTIVE_HOOK)
        assert res.status == "IDENTICAL", res
        assert res.eax == 0xFF
        text = _wait(emu, "AIDetection_GetEvent0")
        assert "AIDetection_GetEvent0" in text
        assert "guest x86 call" not in text


def test_unregistered_fails_in_native_mode_with_diagnostic(tmp_path: Path) -> None:
    with _emu(tmp_path, "native") as emu:
        res = emu.call_src(UNREGISTERED)
        assert res.status == "DIFFERENT", res
        text = _wait(emu, "native mode: cannot execute")
        assert ("native mode: cannot execute QscGen_Init @ 004BC920 "
                "(caller FDFDFD00): no registered native implementation") in text
        assert "guest x86 call" not in text


def test_native_hook_decline_fails_in_native_mode(tmp_path: Path) -> None:
    with _emu(tmp_path, "native", {"IGI_NATIVE": "-00489610"}) as emu:
        res = emu.call_src(ACTIVE_HOOK)
        assert res.status == "DIFFERENT", res
        text = _wait(emu, "native mode: cannot execute")
        assert "AIDetection_GetEvent0 @ 00489610" in text
        assert "native C11 hook declined" in text
        assert "guest x86 call" not in text

    with _emu(tmp_path, "native", {"IGI_NATIVE": "-0049FEB0"}) as emu:
        res = emu.call_src(HAND_NATIVE)
        assert res.status == "DIFFERENT", res
        text = _wait(emu, "native mode: cannot execute")
        assert "Direct3DRender_ExcludeObject @ 0049FEB0" in text
        assert "registered native hook declined" in text
        assert "guest x86 call" not in text


def test_hybrid_falls_back_for_unregistered_and_declined(tmp_path: Path) -> None:
    with _emu(tmp_path, "hybrid") as emu:
        res = emu.call_src(UNREGISTERED)
        assert res.status == "IDENTICAL", res
        assert res.eax == 0
        text = _wait(emu, "guest x86 call")
        assert "guest x86 call" in text

    with _emu(tmp_path, "hybrid", {"IGI_NATIVE": "-00489610"}) as emu:
        res = emu.call_src(ACTIVE_HOOK)
        assert res.status == "IDENTICAL", res
        assert res.eax == 0xFF
        text = _wait(emu, "guest x86 call")
        assert "guest x86 call" in text


def test_original_bypasses_native_hooks(tmp_path: Path) -> None:
    with _emu(tmp_path, "original") as emu:
        res = emu.call_src(ACTIVE_HOOK)
        assert res.status == "IDENTICAL", res
        assert res.eax == 0xFF
        text = _wait(emu, "guest x86 call")
        assert "guest x86 call" in text
        assert "C11 native: AIDetection_GetEvent0" not in text
        assert "native call #" not in text


def test_no_guest_game_function_runs_in_native_mode(tmp_path: Path) -> None:
    """A multi-call session in native mode records zero guest x86 calls."""
    with _emu(tmp_path, "native") as emu:
        ok = emu.call_src(ACTIVE_HOOK)
        assert ok.status == "IDENTICAL", ok
        bad = emu.call_src(UNREGISTERED)
        assert bad.status == "DIFFERENT", bad
        declined = emu.call_src(HAND_NATIVE)
        # Without a decline override the hand hook itself is registered and runs.
        assert declined.status in ("IDENTICAL", "DIFFERENT"), declined
        text = _wait(emu, "native mode: cannot execute")
        time.sleep(0.05)
        text = emu.stderr_text()
        assert "native mode: cannot execute QscGen_Init" in text
        assert "guest x86 call" not in text


STRICT_NATIVE_STATUS_REL = Path("tools") / "strict_native_status.txt"


def read_strict_native_status() -> dict[str, str]:
    """The recorded front of strict-native boot: what the build does, in the protocol's word.

    The assertions below read this record rather than a sentence in this file. A test whose
    expectation lives only in its own docstring can keep asserting a milestone nobody
    achieved -- which is what happened here: the entry point has been refused by the bridge
    at `abi`/`uses-x87` since before `2e8c03b48`, while this test went on claiming one C11
    call and a frontier one step further. Moving the frontier now means moving
    `tools/strict_native_status.txt` and the test together, or the gate fails.
    """
    path = ROOT / STRICT_NATIVE_STATUS_REL
    record: dict[str, str] = {}
    for line in path.read_text().splitlines():
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        key, _, value = line.partition(":")
        record[key.strip()] = value.strip()
    return record


def test_the_strict_native_status_record_describes_a_refused_frontier() -> None:
    """The record itself: a status, a frontier, and a named blocker with what would clear it."""
    record = read_strict_native_status()
    assert record["status"] in {"ACHIEVED", "NOT ACHIEVED"}, record
    if record["status"] == "NOT ACHIEVED":
        assert record["frontier_symbol"] and record["frontier_address"].startswith("0x")
        assert record["blocking_stage"] and record["blocking_reason"]
        assert record["blocking_evidence"], "a blocker without its instruction evidence is a claim"
        assert record["cleared_when"], "a blocker with no clearing condition is a permanent excuse"
        # A NOT ACHIEVED record may carry executed C11 calls: the entry point runs and the boot
        # stops at the next unregistered native. What must not drift is the arithmetic of the
        # claim, so the count is a measured integer and the refusal the record quotes is about
        # the frontier it names -- the boot test then proves the count against stderr.
        assert int(record["c11_calls_measured"]) >= 0
        assert record["frontier_symbol"] in record["refusal_text"]
        assert record["frontier_address"].replace("0x", "") in record["refusal_text"]
    # The record must agree with the build's own rejection list, or it is describing a tree
    # that no longer exists.
    rejections = ROOT / "build" / "gen" / "src_native_rejections.json"
    if rejections.is_file():
        entries = json.loads(rejections.read_text())

        def walk(node):
            if isinstance(node, dict):
                if node.get("function") == record["frontier_symbol"]:
                    yield node
                for value in node.values():
                    yield from walk(value)
            elif isinstance(node, list):
                for value in node:
                    yield from walk(value)

        matching = list(walk(entries))
        if record["status"] == "NOT ACHIEVED":
            assert matching, (
                f"{record['frontier_symbol']} is recorded as the blocker but is not in the "
                "build's rejection list, so the record is stale"
            )
            assert matching[0]["stage"] == record["blocking_stage"], matching[0]
            assert matching[0]["primary_reason"] == record["blocking_reason"], matching[0]


def test_native_mode_boot_terminates_with_diagnostic(tmp_path: Path) -> None:
    """A real headless boot stops at the blocker `tools/strict_native_status.txt` names.

    Strict-native boot is **not achieved** in this tree. Since the entry-point x87 register
    landed, the entry point is no longer refused by the bridge: it runs as C11 and the boot
    stops at the next unregistered native, which is the frontier the record names. This test
    asserts the measurement, not the ambition -- every expectation comes from the record, so
    the record and the build cannot drift apart without the gate failing.
    """
    record = read_strict_native_status()
    exe = find_retail_exe()
    verify_retail_sha256(exe)
    cfg = tmp_path / "boot.ini"
    # Guest-call and dispatch logging on: any guest body or guest dispatch on
    # the way to the blocker would be recorded in stderr.
    cfg.write_text("[execution]\nmode = native\n[logging]\nenabled = true\nlevel = info\n"
                   "guest_calls = true\ndispatch = true\n")
    env = dict(os.environ)
    env.update({
        "IGI_CONFIG": str(cfg),
        "IGI_EXE": str(exe),
        "IGI_DIR": str(exe.parent),
        "IGI_PATH": str(exe.parent),
        "IGI_HEADLESS": "1",
        "IGI_NATIVE": "",
    })
    env.pop("IGI_DIFFTEST", None)
    proc = subprocess.run([str(find_igi1_binary()), str(exe.parent)],
                          cwd=tmp_path, env=env, capture_output=True, text=True,
                          timeout=30)
    assert proc.returncode == 1, proc.stderr
    assert record["refusal_text"] in proc.stderr, (
        f"the boot no longer produces the refusal recorded in {STRICT_NATIVE_STATUS_REL}; "
        "if the frontier moved, move the record in the same change"
    )
    assert "FATAL: native mode:" in proc.stderr
    assert ("cannot execute Crt_WinMainStartup @ 004A50F5") not in proc.stderr
    # Strict-native policy: nothing was *executed* as guest x86 before the blocker. The
    # dispatcher does log the refusal itself as `-> guest x86 (unregistered)`, which is a
    # record of declining to dispatch, so only an executed guest call is forbidden here.
    assert "native execution policy: strict (guest game code forbidden)" in proc.stderr
    assert "guest x86 call" not in proc.stderr
    assert "-> guest x86" not in proc.stderr.replace("-> guest x86 (unregistered)", "")
    # The measured call count, from the record: zero at this head, because the entry point is
    # refused before any C11 body runs. This line is the one that used to claim one call.
    assert (f"src C11 execution summary: {record['c11_calls_measured']} calls"
            in proc.stderr), proc.stderr[-400:]
