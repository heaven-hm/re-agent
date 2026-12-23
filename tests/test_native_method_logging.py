"""Tests for per-entry recovered native C11 method logging ([logging] native_methods)."""
from __future__ import annotations

import re
import time
from pathlib import Path

from tests.emu import Emu
import pytest

# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

METHOD_RE = re.compile(r"^\[\s*[0-9]+\.[0-9]{3}\] C11: (\S+) @ ([0-9A-F]{8})(?: args=\[([^\]]*)\])?$")

EVENT0_NAME = "AIDetection_GetEvent0"
EVENT0_ADDR = 0x00489610
DEBUG_CREATE_NAME = "DebugText_Create"
DEBUG_CREATE_ADDR = 0x004E7950
CLOSE_NAME = "AppContext_Close"
CLOSE_ADDR = 0x0048F070
CALLBACK_NAME = "AppContext_SetActiveCallback"
CALLBACK_ADDR = 0x0048F180


def _config(tmp_path: Path, *, enabled: bool = True, level: str = "trace",
            native_methods: bool = True, native_calls: bool = False,
            extra: str = "") -> Path:
    cfg = tmp_path / "methods.ini"
    cfg.write_text(
        "[execution]\n"
        "mode = hybrid\n\n"
        "[logging]\n"
        f"enabled = {'true' if enabled else 'false'}\n"
        f"level = {level}\n"
        f"native_methods = {'true' if native_methods else 'false'}\n"
        f"native_calls = {'true' if native_calls else 'false'}\n"
        "guest_calls = false\n"
        "dispatch = false\n"
        "rendering = false\n"
        "resources = false\n"
        "memory = false\n"
        "audio = false\n"
        "player = false\n"
        "movement = false\n"
        "physics = false\n"
        "collision = false\n"
        "animation = false\n"
        f"{extra}"
    )
    return cfg


def _method_lines(text: str) -> list[tuple[str, str]]:
    out: list[tuple[str, str]] = []
    for line in text.splitlines():
        match = METHOD_RE.match(line)
        if match:
            out.append((match.group(1), match.group(2)))
    return out


def _method_args(text: str, name: str) -> list[str] | None:
    for line in text.splitlines():
        match = METHOD_RE.match(line)
        if match and match.group(1) == name:
            raw = match.group(3)
            return [part.strip() for part in raw.split(",")] if raw else []
    return None


def _wait_for_method(e: Emu, name: str, addr: int) -> str:
    needle = f"C11: {name} @ {addr:08X}"
    return e.wait_stderr(lambda text: needle in text)


def test_native_methods_false_prints_no_method_entries(tmp_path: Path) -> None:
    cfg = _config(tmp_path, native_methods=False)
    with Emu(extra_env={"IGI_CONFIG": str(cfg)}) as e:
        res = e.call_src(EVENT0_NAME)
        assert res.status == "IDENTICAL", res
        time.sleep(0.15)
        text = e.stderr_text()
    assert _method_lines(text) == []
    assert "C11: " not in text


def test_native_methods_true_prints_name_address_and_timestamp(tmp_path: Path) -> None:
    cfg = _config(tmp_path, level="trace", native_methods=True)
    with Emu(extra_env={"IGI_CONFIG": str(cfg)}) as e:
        res = e.call_src(EVENT0_NAME)
        assert res.status == "IDENTICAL", res
        text = _wait_for_method(e, EVENT0_NAME, EVENT0_ADDR)
    lines = _method_lines(text)
    assert (EVENT0_NAME, f"{EVENT0_ADDR:08X}") in lines
    assert any("C11: " in line for line in text.splitlines())
    assert "native_methods=1" in text


def test_native_methods_logs_direct_native_to_native_call(tmp_path: Path) -> None:
    cfg = _config(tmp_path, native_methods=True)
    with Emu(extra_env={"IGI_CONFIG": str(cfg)}) as e:
        res = e.diff(CLOSE_NAME)
        assert res.status == "IDENTICAL", res
        text = e.wait_stderr(
            lambda value: f"C11: {CLOSE_NAME} @ {CLOSE_ADDR:08X}" in value
            and f"C11: {CALLBACK_NAME} @ {CALLBACK_ADDR:08X}" in value
        )
    pairs = _method_lines(text)
    assert (CLOSE_NAME, f"{CLOSE_ADDR:08X}") in pairs
    assert (CALLBACK_NAME, f"{CALLBACK_ADDR:08X}") in pairs


def test_native_methods_logs_indirect_native_dispatch(tmp_path: Path) -> None:
    cfg = _config(tmp_path, native_methods=True)
    with Emu(extra_env={"IGI_CONFIG": str(cfg)}) as e:
        res = e.diff(DEBUG_CREATE_NAME)
        assert res.status == "IDENTICAL", res
        text = _wait_for_method(e, DEBUG_CREATE_NAME, DEBUG_CREATE_ADDR)
    assert (DEBUG_CREATE_NAME, f"{DEBUG_CREATE_ADDR:08X}") in _method_lines(text)


def test_guest_x86_fallback_is_not_logged_as_native_method(tmp_path: Path) -> None:
    cfg = _config(tmp_path, native_methods=True)
    with Emu(extra_env={
        "IGI_CONFIG": str(cfg),
        "IGI_SRC_NATIVE": f"-{DEBUG_CREATE_ADDR:08X}",
    }) as e:
        res = e.call_src(DEBUG_CREATE_NAME)
        assert res.status == "IDENTICAL", res
        time.sleep(0.15)
        text = e.stderr_text()
    assert _method_lines(text) == []
    assert "C11: " not in text


def test_existing_native_calls_logging_is_unchanged(tmp_path: Path) -> None:
    cfg = _config(tmp_path, native_methods=False, native_calls=True, level="info")
    with Emu(extra_env={"IGI_CONFIG": str(cfg)}) as e:
        res = e.call_src(DEBUG_CREATE_NAME)
        assert res.status == "IDENTICAL", res
        text = e.wait_stderr(lambda value: "src C11 milestone:" in value)
    assert "src C11 milestone: 1 native calls" in text
    assert "C11: " not in text


def test_logging_enabled_false_suppresses_native_method_logs(tmp_path: Path) -> None:
    cfg = _config(tmp_path, enabled=False, native_methods=True)
    with Emu(extra_env={"IGI_CONFIG": str(cfg)}) as e:
        res = e.call_src(DEBUG_CREATE_NAME)
        assert res.status == "IDENTICAL", res
        time.sleep(0.15)
        text = e.stderr_text()
    assert text == ""
    assert _method_lines(text) == []


def test_native_methods_logging_does_not_change_execution(tmp_path: Path) -> None:
    cfg = _config(tmp_path, native_methods=True)
    with Emu(extra_env={"IGI_CONFIG": str(cfg)}) as e:
        res = e.diff(DEBUG_CREATE_NAME)
        assert res.status == "IDENTICAL", res
        assert e.u32(0x00A5EA74) == 1
        text = _wait_for_method(e, DEBUG_CREATE_NAME, DEBUG_CREATE_ADDR)
    assert (DEBUG_CREATE_NAME, f"{DEBUG_CREATE_ADDR:08X}") in _method_lines(text)


def test_native_methods_filter_and_env_override(tmp_path: Path) -> None:
    cfg = _config(
        tmp_path,
        native_methods=True,
        extra=f"filter = {EVENT0_NAME}\n",
    )
    with Emu(extra_env={"IGI_CONFIG": str(cfg)}) as e:
        e.call_src(EVENT0_NAME)
        e.call_src(DEBUG_CREATE_NAME)
        text = e.wait_stderr(lambda value: f"C11: {EVENT0_NAME}" in value)
        time.sleep(0.15)
        text = e.stderr_text()
    names = [name for name, _ in _method_lines(text)]
    assert EVENT0_NAME in names
    assert DEBUG_CREATE_NAME not in names

    cfg_off = _config(tmp_path, native_methods=False)
    with Emu(extra_env={
        "IGI_CONFIG": str(cfg_off),
        "IGI_LOG_NATIVE_METHODS": "true",
    }) as e:
        e.call_src(EVENT0_NAME)
        text = _wait_for_method(e, EVENT0_NAME, EVENT0_ADDR)
    assert (EVENT0_NAME, f"{EVENT0_ADDR:08X}") in _method_lines(text)


def test_log_delay_throttles_all_log_lines(tmp_path: Path) -> None:
    # log_delay = 10: after the startup config line, no further line may be
    # emitted for the next 10 seconds, even when native methods are called.
    cfg = _config(tmp_path, native_methods=True, extra="log_delay = 10\n")
    with Emu(extra_env={"IGI_CONFIG": str(cfg)}) as e:
        for _ in range(5):
            res = e.call_src(EVENT0_NAME)
            assert res.status == "IDENTICAL", res
        time.sleep(0.3)
        text = e.stderr_text()
    assert "log_delay=10" in text
    lines = [ln for ln in text.splitlines() if ln.strip()]
    assert len(lines) == 1, text
    assert _method_lines(text) == []


def test_log_delay_allows_next_line_after_interval(tmp_path: Path) -> None:
    cfg = _config(tmp_path, native_methods=True, extra="log_delay = 0.3\n")
    with Emu(extra_env={"IGI_CONFIG": str(cfg)}) as e:
        e.call_src(EVENT0_NAME)          # suppressed: startup line was just emitted
        time.sleep(0.4)
        e.call_src(EVENT0_NAME)          # interval elapsed: emitted
        text = _wait_for_method(e, EVENT0_NAME, EVENT0_ADDR)
    assert (EVENT0_NAME, f"{EVENT0_ADDR:08X}") in _method_lines(text)
    assert "log_delay=0.3" in text


def test_native_methods_prints_signature_argument_values(tmp_path: Path) -> None:
    cfg = _config(tmp_path, native_methods=True)
    with Emu(extra_env={"IGI_CONFIG": str(cfg)}) as e:
        slots = e.alloc(16)
        e.write(slots + 8, (0).to_bytes(4, "little"))
        res = e.call_src("WeaponSlots_Get", slots, 2)
        assert res.status == "IDENTICAL", res
        text = _wait_for_method(e, "WeaponSlots_Get", 0x004F2060)
        time.sleep(0.1)
        text = e.stderr_text()
    assert _method_args(text, "WeaponSlots_Get") == [f"{slots:08X}", "00000002"]
