"""Headless integration tests for runtime scripted input (IGI_INPUT).

These drive the real igi1 game path long enough to consume the scripted input
timeline, and assert both sides of the contract:

  * platform_scripted_input logs and consumes every configured action,
    including lmb/rmb/mmb button taps and releases, and reports malformed
    actions without turning them into stuck DIK 0x00 presses;
  * the posted Win32 button messages reach the active C11 Mouse_WinProcCB
    native (which is separately differential-tested against US retail x86 in
    tests/native/test_Mouse_WinProcCB.py).
"""
from __future__ import annotations

import os
import re
import signal
import subprocess
import tempfile
import threading
import time
from pathlib import Path

import pytest

from tests.emu import find_igi1_binary, find_retail_exe, verify_retail_sha256
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail


def _run_headless(tmp_path: Path, input_script: str, required: list[str],
                  timeout: float = 12.0) -> str:
    try:
        igi1 = find_igi1_binary()
        exe = find_retail_exe()
    except (FileNotFoundError, RuntimeError) as exc:
        pytest.skip(f"live game assets unavailable: {exc}")
    verify_retail_sha256(exe)

    cfg = tmp_path / "scripted-input.ini"
    cfg.write_text(
        "[execution]\n"
        "mode = hybrid\n"
        "[logging]\n"
        "enabled = true\n"
        "level = info\n"
        "native_methods = true\n"
        "filter = Mouse_WinProcCB\n"
    )
    env = dict(os.environ)
    for key in list(env):
        if key in ("IGI_DIFFTEST", "IGI_SRC_NATIVE", "IGI_NATIVE", "IGI_NATIVE_CHECK",
                   "IGI_FAKE_CLOCK", "IGI_INPUT_DEBUG") or key.startswith("IGI_LOG_"):
            env.pop(key, None)
    env.update({
        "IGI_EXE": str(exe),
        "IGI_DIR": str(exe.parent),
        "IGI_PATH": str(exe.parent),
        "IGI_CONFIG": str(cfg),
        "IGI_HEADLESS": "1",
        "IGI_INPUT": input_script,
    })

    proc = subprocess.Popen(
        [str(igi1), str(exe.parent), "Level2"],
        cwd=tmp_path,
        env=env,
        stdout=subprocess.DEVNULL,
        stderr=subprocess.PIPE,
        text=True,
        errors="replace",
        start_new_session=True,
    )
    lines: list[str] = []
    lock = threading.Lock()

    def drain() -> None:
        assert proc.stderr is not None
        for line in proc.stderr:
            with lock:
                lines.append(line)

    reader = threading.Thread(target=drain, daemon=True)
    reader.start()

    def snapshot() -> str:
        with lock:
            return "".join(lines)

    deadline = time.monotonic() + timeout
    while time.monotonic() < deadline:
        text = snapshot()
        if all(re.search(pattern, text) for pattern in required):
            break
        if proc.poll() is not None:
            break
        time.sleep(0.05)

    try:
        os.killpg(os.getpgid(proc.pid), signal.SIGTERM)
    except ProcessLookupError:
        pass
    try:
        proc.wait(timeout=3)
    except subprocess.TimeoutExpired:
        try:
            os.killpg(os.getpgid(proc.pid), signal.SIGKILL)
        except ProcessLookupError:
            pass
        proc.wait(timeout=3)
    reader.join(timeout=1)
    return snapshot()


def test_scripted_input_delivers_keys_buttons_releases_and_errors(tmp_path: Path) -> None:
    timeline = [
        (100, "rmb"),
        (300, "key+11"),
        (350, "12"),
        (400, "key-11"),
        (500, "lmb"),
        (700, "mmb"),
        (800, "key+ZZ"),
        (900, "bogus"),
    ]
    script = ",".join(f"{at}:{action}" for at, action in timeline)
    required = [
        r"\[input\] t=100 rmb",
        r"\[input\] t=300 key\+11",
        r"\[input\] t=350 12",
        r"\[input\] t=400 key-11",
        r"\[input\] t=500 lmb",
        r"\[input\] t=700 mmb",
        r"\[input\] t=800 key\+ZZ",
        r"\[input\] t=900 bogus",
        r"\[input-release\] t=\d+ rmb",
        r"\[input-release\] t=\d+ key-12",
        r"\[input-release\] t=\d+ lmb",
        r"\[input-release\] t=\d+ mmb",
        r"\[input-error\] malformed key action 'key\+ZZ' at t=800",
        r"\[input-error\] unknown action 'bogus' at t=900",
        r"Mouse_WinProcCB @ 0048FED0 args=\[[^]]*00000204",
        r"Mouse_WinProcCB @ 0048FED0 args=\[[^]]*00000205",
        r"Mouse_WinProcCB @ 0048FED0 args=\[[^]]*00000201",
        r"Mouse_WinProcCB @ 0048FED0 args=\[[^]]*00000202",
        r"Mouse_WinProcCB @ 0048FED0 args=\[[^]]*00000207",
        r"Mouse_WinProcCB @ 0048FED0 args=\[[^]]*00000208",
    ]
    text = _run_headless(tmp_path, script, required)
    missing = [pattern for pattern in required if not re.search(pattern, text)]
    assert not missing, (
        "scripted input did not deliver expected evidence: "
        + "; ".join(missing) + "\nOutput tail:\n" + text[-4000:]
    )

    events = re.findall(r"\[input\] t=(\d+) (\S+)", text)
    assert [(int(at), action) for at, action in events] == timeline
    releases = re.findall(r"\[input-release\] t=(\d+) (\S+)", text)
    release_names = [name for _, name in releases]
    assert release_names.count("rmb") == 1
    assert release_names.count("lmb") == 1
    assert release_names.count("mmb") == 1
    # Bare hex tap (12) auto-releases after its hold window.
    assert release_names.count("key-12") == 1
    assert "key+00" not in text
    assert "key-00" not in text
    errors = re.findall(r"\[input-error\] ([^\n]+)", text)
    assert errors == [
        "malformed key action 'key+ZZ' at t=800",
        "unknown action 'bogus' at t=900",
    ]

    messages = [
        int(msg, 16) for msg in re.findall(
            r"Mouse_WinProcCB @ 0048FED0 args=\[[0-9A-F]{8}, ([0-9A-F]{8}), [0-9A-F]{8}\]",
            text,
        )
    ]
    first = {msg: messages.index(msg) for msg in (0x0204, 0x0205, 0x0201, 0x0202, 0x0207, 0x0208)
             if msg in messages}
    assert len(first) == 6
    assert first[0x0204] < first[0x0205]
    assert first[0x0201] < first[0x0202]
    assert first[0x0207] < first[0x0208]
