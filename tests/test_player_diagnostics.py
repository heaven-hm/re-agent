"""Player/movement/physics/collision/animation diagnostic logging tests."""
from __future__ import annotations

import os
import re
import struct
import subprocess
import sys
import time
from pathlib import Path

from tests.emu import Emu, find_igi1_binary, find_retail_exe, verify_retail_sha256
import pytest

# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

ROOT = Path(__file__).resolve().parent.parent

MOVE_SCALE = 0x00413A80          # HumanPlayer_GetMoveScale
APPLY_GRAVITY = 0x00463770       # Human_ApplyGravity
UPDATE_FALL = 0x00408460         # HumanPlayer_UpdateFall
JUMP_UPDATE = 0x0040BBD0         # HumanPlayer_JumpUpdate
CREATE_HANDLER = 0x00410370      # HumanPlayer_CreateHandler
CLOSE_HANDLER = 0x00413770       # HumanPlayer_Close
CHECK_CONTACTS = 0x004FC620      # PhysicsObj_CheckContacts
PLAY_ANIM = 0x00489F20           # HumanPlayer_PlayAnim


def _run_list(tmp_path: Path, cfg_text: str):
    igi1 = find_igi1_binary()
    exe = find_retail_exe()
    verify_retail_sha256(exe)
    cfg = tmp_path / "test.ini"
    cfg.write_text(cfg_text)
    env = dict(os.environ)
    env.update({
        "IGI_EXE": str(exe),
        "IGI_DIR": str(exe.parent),
        "IGI_PATH": str(exe.parent),
        "IGI_HEADLESS": "1",
        "IGI_DIFFTEST": "list",
        "IGI_CONFIG": str(cfg),
        "IGI_NATIVE": "",
    })
    for k in list(env):
        if k.startswith("IGI_LOG_") or k == "IGI_EXEC_MODE":
            env.pop(k, None)
    return subprocess.run([str(igi1)], cwd=tmp_path, env=env,
                          capture_output=True, text=True, timeout=20)


def _emu(tmp_path: Path, logging_text: str, mode: str = "hybrid") -> Emu:
    cfg = tmp_path / f"diag-{len(list(tmp_path.glob('*.ini')))}.ini"
    cfg.write_text("[execution]\n"
                   f"mode = {mode}\n"
                   "[logging]\n"
                   + logging_text)
    return Emu(extra_env={"IGI_CONFIG": str(cfg), "IGI_NATIVE": ""})


def _buffer(emu: Emu, size: int = 0x1000) -> int:
    h = emu.alloc(size)
    emu.write(h + 0x20, struct.pack("<ddd", 1.0, 2.0, 3.0))
    emu.write(h + 0x664, struct.pack("<fff", 4.0, 5.0, 6.0))
    return h


def _wait(emu: Emu, text: str, timeout: float = 1.5) -> str:
    return emu.wait_stderr(lambda s: text in s, timeout=timeout)


def test_active_diag_hooked_natives_emit_the_same_entry_diagnostic() -> None:
    """A diag-hooked function that runs as a C11 native must emit its entry events too.

    The generated guest body calls rt_diag_entry(); the generated C11 wrapper must call it
    as well, or the diagnostics vanish the moment the function is activated.
    """
    dispatch = ROOT / "build" / "gen" / "src_dispatch.c"
    if not dispatch.is_file():
        pytest.skip("build/gen/src_dispatch.c is missing; build igi1 before this test")
    sys.path.insert(0, str(ROOT / "tools" / "recomp"))
    try:
        from gen import DIAG_HOOKS
    except ModuleNotFoundError:
        pytest.skip("tools/recomp/gen.py dependencies (capstone) not installed")
    text = dispatch.read_text()
    wrappers = {int(m.group(1), 16): m.group(0)
                for m in re.finditer(r"int rt_src_([0-9A-F]{8})\(Ctx \*c.*?\n\}", text, re.S)}
    active_hooked = sorted(set(wrappers) & DIAG_HOOKS)
    assert active_hooked, "no diag-hooked native is active; the guard would prove nothing"
    missing = [f"0x{address:08X}" for address in active_hooked
               if "rt_diag_entry(" not in wrappers[address]]
    assert not missing, f"active natives missing the entry diagnostic: {', '.join(missing)}"


def test_all_five_keys_parse_and_defaults_are_off(tmp_path: Path) -> None:
    default = _run_list(tmp_path, "[logging]\nenabled = true\nlevel = info\n")
    assert default.returncode == 0, default.stderr
    assert "player=0 movement=0 physics=0 collision=0 animation=0 sample_hz=1" in default.stderr

    enabled = _run_list(
        tmp_path,
        "[logging]\n"
        "enabled = true\n"
        "level = info\n"
        "player = true\n"
        "movement = true\n"
        "physics = true\n"
        "collision = true\n"
        "animation = true\n"
        "sample_hz = 25\n",
    )
    assert enabled.returncode == 0, enabled.stderr
    assert "player=1 movement=1 physics=1 collision=1 animation=1 sample_hz=25" in enabled.stderr


def test_categories_are_independent(tmp_path: Path) -> None:
    proc = _run_list(
        tmp_path,
        "[logging]\n"
        "enabled = true\n"
        "level = info\n"
        "player = true\n"
        "physics = true\n"
        "sample_hz = 5\n",
    )
    assert proc.returncode == 0, proc.stderr
    assert "player=1 movement=0 physics=1 collision=0 animation=0 sample_hz=5" in proc.stderr


def test_global_logging_false_mutes_diagnostics(tmp_path: Path) -> None:
    proc = _run_list(
        tmp_path,
        "[logging]\n"
        "enabled = false\n"
        "level = debug\n"
        "player = true\n"
        "movement = true\n"
        "physics = true\n"
        "collision = true\n"
        "animation = true\n",
    )
    assert proc.returncode == 0, proc.stderr
    assert proc.stderr == ""
    assert not (tmp_path / "igi.log").exists()


def test_level_and_filter_gate_diagnostics(tmp_path: Path) -> None:
    # level=warning filters info diagnostics even when the category is enabled.
    with _emu(tmp_path, "enabled = true\nlevel = warning\nphysics = true\n") as emu:
        h = _buffer(emu)
        emu.call_src(APPLY_GRAVITY, h)
        time.sleep(0.05)
        assert "physics:" not in emu.stderr_text()

    # Category token in filter allows only that category.
    with _emu(tmp_path, "enabled = true\nlevel = info\nmovement = true\nphysics = true\nfilter = physics\n") as emu:
        h = _buffer(emu)
        emu.call_src(MOVE_SCALE)
        emu.call_src(APPLY_GRAVITY, h)
        text = _wait(emu, "physics: sample")
        assert "movement:" not in text
        assert "physics: falling" in text

    # Function-name filter selects only that function.
    with _emu(tmp_path, "enabled = true\nlevel = info\nmovement = true\nphysics = true\n"
                       "filter = HumanPlayer_GetMoveScale\n") as emu:
        h = _buffer(emu)
        emu.call_src(MOVE_SCALE)
        emu.call_src(APPLY_GRAVITY, h)
        text = _wait(emu, "movement: scale")
        assert "physics:" not in text


def test_sampling_interval_and_duplicate_suppression(tmp_path: Path) -> None:
    with _emu(tmp_path, "enabled = true\nlevel = info\nphysics = true\nsample_hz = 10\n") as emu:
        h = _buffer(emu)
        emu.write(h + 0x664, struct.pack("<fff", 0.0, 0.0, 0.0))
        emu.call_src(APPLY_GRAVITY, h)   # first sample, falling=0
        emu.call_src(APPLY_GRAVITY, h)   # within 100 ms: sample suppressed; falling changes 0->1
        emu.call_src(APPLY_GRAVITY, h)   # same falling state: suppressed
        time.sleep(0.15)
        emu.call_src(APPLY_GRAVITY, h)   # interval elapsed: second sample
        text = _wait(emu, "physics: sample", 0.1)
        text = emu.wait_stderr(lambda s: s.count("physics: sample") >= 2, timeout=1.5)
        lines = text.splitlines()
        assert sum("physics: sample" in ln for ln in lines) == 2
        assert sum("physics: falling" in ln for ln in lines) == 2
        assert any("falling entity=" in ln and "falling=0" in ln for ln in lines)
        assert any("falling entity=" in ln and "falling=1" in ln for ln in lines)


def test_state_transition_logging_only_on_change(tmp_path: Path) -> None:
    with _emu(tmp_path, "enabled = true\nlevel = info\nplayer = true\n") as emu:
        h = emu.alloc(0x1000)
        emu.call_src(UPDATE_FALL, h)
        emu.call_src(UPDATE_FALL, h)          # duplicate: suppressed
        emu.call_src(JUMP_UPDATE, h, h)       # mode changes fall -> jump
        emu.call_src(UPDATE_FALL, h)          # mode changes jump -> fall
        text = _wait(emu, "player: mode")
        time.sleep(0.05)
        text = emu.stderr_text()
        modes = [ln for ln in text.splitlines() if "player: mode" in ln]
        assert len(modes) == 3, "\n".join(modes)
        assert "mode=fall" in modes[0] and "mode=jump" in modes[1] and "mode=fall" in modes[2]


def test_all_categories_emit_their_events(tmp_path: Path) -> None:
    with _emu(
        tmp_path,
        "enabled = true\n"
        "level = info\n"
        "player = true\n"
        "movement = true\n"
        "physics = true\n"
        "collision = true\n"
        "animation = true\n"
        "sample_hz = 1\n",
    ) as emu:
        h = emu.alloc(0x1000)
        emu.call_src(CREATE_HANDLER, h)
        emu.call_src(MOVE_SCALE)
        emu.call_src(APPLY_GRAVITY, h)
        emu.call_src(CHECK_CONTACTS, h)
        emu.call_src(PLAY_ANIM, h, 3, 1, 0x3F800000)
        emu.call_src(CLOSE_HANDLER)
        text = emu.wait_stderr(
            lambda s: all(x in s for x in (
                "player: created", "movement: scale", "physics: falling",
                "collision: contacts", "animation: play", "player: closed")),
            timeout=1.5,
        )
        for needle in ("player: created", "movement: scale", "physics: falling",
                       "collision: contacts", "animation: play", "player: closed"):
            assert needle in text, text


def test_diagnostics_do_not_change_movement_or_physics_behavior(tmp_path: Path) -> None:
    with _emu(tmp_path, "enabled = false\n") as off:
        h_off = _buffer(off)
        r_scale_off = off.call_src(MOVE_SCALE)
        r_grav_off = off.call_src(APPLY_GRAVITY, h_off)
        mem_off = off.read(h_off, 0x700)

    with _emu(tmp_path, "enabled = true\nlevel = info\nmovement = true\nphysics = true\n") as on:
        h_on = _buffer(on)
        r_scale_on = on.call_src(MOVE_SCALE)
        r_grav_on = on.call_src(APPLY_GRAVITY, h_on)
        mem_on = on.read(h_on, 0x700)
        _wait(on, "physics: sample")

    assert r_scale_off.status == r_scale_on.status == "IDENTICAL"
    assert r_scale_off.eax == r_scale_on.eax
    assert r_grav_off.status == r_grav_on.status == "IDENTICAL"
    assert r_grav_off.eax == r_grav_on.eax
    assert mem_off == mem_on
