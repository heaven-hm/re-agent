"""Strict native execution mode tests (ORIGINAL / HYBRID / NATIVE)."""
from __future__ import annotations

import os
import subprocess
import time
from pathlib import Path

from tests.emu import Emu, find_igi1_binary, find_retail_exe, verify_retail_sha256
import pytest

# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

# Registered active C11 hook, unregistered guest function, hand-native hook.
ACTIVE_HOOK = 0x00489610      # AIDetection_GetEvent0
UNREGISTERED = 0x00413B10     # WeaponType_GetInitEvent
HAND_NATIVE = 0x0049FEB0      # Direct3DRender_ExcludeObject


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
        assert ("native mode: cannot execute WeaponType_GetInitEvent @ 00413B10 "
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
        assert res.eax & 0xFF == 0xFF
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
        assert "native mode: cannot execute WeaponType_GetInitEvent" in text
        assert "guest x86 call" not in text


def test_native_mode_boot_terminates_with_diagnostic(tmp_path: Path) -> None:
    """A real headless boot stops at the first unregistered game function.

    The CRT startup anchor (Crt_WinMainStartup @ 0x004A50F5) is served by
    the strict-native host service (rt_crt_host_winmain_startup); the boot
    now stops at the next blocker, AppMain_WinMain @ 0x0048F530.
    """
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
    # Re-measured at develop 2e8c03b48: the boot now runs AppMain_WinMain and
    # AppContext_SetActive as C11 natives and refuses the next unregistered callee,
    # AppContext_SetCountry @ 0x0048F300. The message says "no registered native
    # implementation" -- without the "C11" the earlier frontier carried.
    assert ("native mode: cannot execute AppContext_SetCountry @ 0048F300 "
            "(caller FDFDFD00): no registered native implementation") in proc.stderr
    assert "FATAL: native mode:" in proc.stderr
    assert ("cannot execute Crt_WinMainStartup @ 004A50F5") not in proc.stderr
    # Strict-native policy: nothing was *executed* as guest x86 before the blocker. The
    # dispatcher does log the refusal itself as `-> guest x86 (unregistered)`, which is a
    # record of declining to dispatch, so only an executed guest call is forbidden here.
    assert "native execution policy: strict (guest game code forbidden)" in proc.stderr
    assert "guest x86 call" not in proc.stderr
    assert "-> guest x86" not in proc.stderr.replace("-> guest x86 (unregistered)", "")
    # Measured: the entry point and the window-class setup are one C11 call at this head.
    assert "src C11 execution summary: 1 calls" in proc.stderr
