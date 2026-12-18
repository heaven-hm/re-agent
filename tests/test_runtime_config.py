"""Runtime INI configuration, logging and execution-mode regression tests.

These drive the fast `IGI_DIFFTEST=list` startup path (no game loop or
rendering).  They verify configuration validation, subsystem logging switches,
filter parsing and the native/hybrid/original dispatch mode selection.
"""
from __future__ import annotations

import os
import subprocess
from pathlib import Path

from tests.emu import find_igi1_binary, find_retail_exe, verify_retail_sha256

ROOT = Path(__file__).resolve().parent.parent


def _run(tmp_path: Path, config_text: str | None, extra_env: dict[str, str] | None = None,
         args: list[str] | None = None):
    igi1 = find_igi1_binary()
    exe = find_retail_exe()
    verify_retail_sha256(exe)
    env = dict(os.environ)
    env["IGI_EXE"] = str(exe)
    env["IGI_DIR"] = str(exe.parent)
    env["IGI_PATH"] = str(exe.parent)
    env["IGI_HEADLESS"] = "1"
    env["IGI_DIFFTEST"] = "list"
    for k in ("IGI_CONFIG", "IGI_EXEC_MODE", "IGI_LOG_ENABLED", "IGI_LOG_LEVEL",
              "IGI_LOG_NATIVE_CALLS", "IGI_LOG_GUEST_CALLS", "IGI_LOG_DISPATCH",
              "IGI_LOG_RENDERING", "IGI_LOG_RESOURCES", "IGI_LOG_MEMORY", "IGI_LOG_AUDIO",
              "IGI_LOG_FILTER"):
        env.pop(k, None)
    if extra_env:
        env.update(extra_env)
    cmd = [str(igi1)]
    if config_text is not None:
        cfg = tmp_path / "test.ini"
        cfg.write_text(config_text)
        cmd.append(f"--config={cfg}")
    if args:
        cmd.extend(args)
    return subprocess.run(cmd, cwd=tmp_path, env=env, capture_output=True, text=True, timeout=20)


def test_default_config_and_hybrid_mode(tmp_path: Path) -> None:
    proc = _run(tmp_path, None)
    assert proc.returncode == 0, proc.stderr
    assert "config: (defaults) | execution.mode=hybrid | logging=on level=info" in proc.stderr
    assert "active native hooks (on; execution mode hybrid)" in proc.stderr
    assert "native game functions: on (execution mode: hybrid)" in proc.stderr


def test_native_mode(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[execution]\nmode = native\n")
    assert proc.returncode == 0, proc.stderr
    assert "execution.mode=native" in proc.stderr
    assert "active native hooks (on; execution mode native)" in proc.stderr
    assert "native game functions: on (execution mode: native)" in proc.stderr


def test_original_mode(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[execution]\nmode = original\n")
    assert proc.returncode == 0, proc.stderr
    assert "execution.mode=original" in proc.stderr
    assert "active native hooks (off; execution mode original)" in proc.stderr
    assert "native game functions: off (execution mode: original)" in proc.stderr


def test_unsupported_mode_is_reported_at_startup(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[execution]\nmode = fastpath\n")
    assert proc.returncode == 2
    assert "[config] ERROR:" in proc.stderr
    assert "unsupported execution mode 'fastpath'" in proc.stderr


def test_invalid_log_level_and_boolean_report_file_and_line(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[logging]\nlevel = loud\n")
    assert proc.returncode == 2
    assert "test.ini:2" in proc.stderr and "unsupported log level 'loud'" in proc.stderr
    proc = _run(tmp_path, "[logging]\nrendering = maybe\n")
    assert proc.returncode == 2
    assert "test.ini:2" in proc.stderr and "invalid boolean 'maybe'" in proc.stderr


def test_missing_explicit_config_is_error(tmp_path: Path) -> None:
    igi1 = find_igi1_binary()
    exe = find_retail_exe()
    env = dict(os.environ)
    env.update({"IGI_EXE": str(exe), "IGI_HEADLESS": "1", "IGI_DIFFTEST": "list",
                "IGI_CONFIG": str(tmp_path / "absent.ini")})
    proc = subprocess.run([str(igi1)], cwd=tmp_path, env=env, capture_output=True, text=True, timeout=20)
    assert proc.returncode == 2
    assert "configuration file not found" in proc.stderr


def test_logging_controls_and_subsystem_switches(tmp_path: Path) -> None:
    cfg = (
        "[logging]\n"
        "enabled = true\n"
        "level = debug\n"
        "native_calls = false\n"
        "guest_calls = true\n"
        "dispatch = true\n"
        "rendering = false\n"
        "resources = false\n"
        "memory = false\n"
        "audio = false\n"
        "filter = 0x0046DCB0, AddAmmo_Changed\n"
    )
    proc = _run(tmp_path, cfg)
    assert proc.returncode == 0, proc.stderr
    assert "level=debug native_calls=0 guest_calls=1 dispatch=1" in proc.stderr
    assert "render=0 resources=0 memory=0 audio=0 filter='0x0046DCB0, AddAmmo_Changed'" in proc.stderr


def test_logging_disabled_mutes_all_logs(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[logging]\nenabled = false\n")
    assert proc.returncode == 0, proc.stderr
    assert proc.stderr == ""
    assert not (tmp_path / "igi.log").exists()
    assert proc.stdout.strip()  # difftest LIST output still works


def test_env_overrides_config(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[execution]\nmode = hybrid\n",
                extra_env={"IGI_EXEC_MODE": "original", "IGI_LOG_LEVEL": "debug"})
    assert proc.returncode == 0, proc.stderr
    assert "execution.mode=original" in proc.stderr
    assert "level=debug" in proc.stderr


def test_log_level_filters_startup_info(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[execution]\nmode = hybrid\n",
                extra_env={"IGI_LOG_LEVEL": "warning"})
    assert proc.returncode == 0, proc.stderr
    assert "config:" not in proc.stderr
    assert "native game functions" not in proc.stderr
    assert proc.stdout.strip()


def test_config_loaded_from_cwd_igi_ini(tmp_path: Path) -> None:
    (tmp_path / "igi.ini").write_text("[execution]\nmode = native\n")
    proc = _run(tmp_path, None)
    assert proc.returncode == 0, proc.stderr
    assert "execution.mode=native" in proc.stderr
    assert "test.ini" not in proc.stderr


def test_sample_hz_accepts_fractional_values(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[logging]\nenabled = true\nlevel = info\nsample_hz = 0.5\n")
    assert proc.returncode == 0, proc.stderr
    assert "sample_hz=0.5" in proc.stderr


def test_sample_hz_rejects_values_below_range(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[logging]\nenabled = true\nlevel = info\nsample_hz = 0.01\n")
    assert proc.returncode == 2
    assert "invalid sample rate" in proc.stderr


def test_sample_delay_sets_effective_rate(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[logging]\nenabled = true\nlevel = info\nsample_delay = 5\n")
    assert proc.returncode == 0, proc.stderr
    assert "sample_hz=0.2" in proc.stderr


def test_sample_delay_rejects_invalid(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[logging]\nenabled = true\nlevel = info\nsample_delay = 0\n")
    assert proc.returncode == 2
    assert "invalid sample delay" in proc.stderr


def test_log_delay_sets_log_interval(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[logging]\nenabled = true\nlevel = info\nlog_delay = 10\n")
    assert proc.returncode == 0, proc.stderr
    assert "log_delay=10" in proc.stderr


def test_log_delay_rejects_invalid(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[logging]\nenabled = true\nlevel = info\nlog_delay = 0\n")
    assert proc.returncode == 2
    assert "invalid log delay" in proc.stderr


def test_log_delay_env_override(tmp_path: Path) -> None:
    proc = _run(tmp_path, "[logging]\nenabled = true\nlevel = info\nlog_delay = 10\n",
                extra_env={"IGI_LOG_DELAY": "5"})
    assert proc.returncode == 0, proc.stderr
    assert "log_delay=5" in proc.stderr
