"""Distinct-native execution inventory and include/exclude filter tests.

Drives the igi1 difftest stdio server (IGI_DIFFTEST=stdio): CALL_SRC enters
real recovered C11 functions and QUIT triggers the atexit inventory flush to
IGI_INVENTORY_FILE.  The inventory must be independent of the detailed-log
throttle (log_delay) and of the include/exclude log filters, while exclude
still suppresses live per-entry log lines.
"""
from __future__ import annotations

import re
import time
from pathlib import Path

from tests.emu import Emu
import pytest

# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

EVENT0_NAME = "AIDetection_GetEvent0"
EVENT0_ADDR = 0x00489610
DEBUG_CREATE_NAME = "DebugText_Create"

ROW_RE = re.compile(r"^0x([0-9A-Fa-f]{8})\s+(\d+)\s+(\S+)\s*$")


def _config(tmp_path: Path, *, native_methods: bool = True, log_delay: float | None = None,
            extra: str = "") -> Path:
    cfg = tmp_path / "inventory.ini"
    delay = f"log_delay = {log_delay}\n" if log_delay is not None else ""
    cfg.write_text(
        "[execution]\n"
        "mode = hybrid\n\n"
        "[logging]\n"
        "enabled = true\n"
        "level = trace\n"
        f"native_methods = {'true' if native_methods else 'false'}\n"
        "native_calls = false\n"
        "inventory = true\n"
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
        f"{delay}{extra}"
    )
    return cfg


def _parse_rows(text: str) -> dict[str, tuple[int, int]]:
    rows: dict[str, tuple[int, int]] = {}
    for line in text.splitlines():
        match = ROW_RE.match(line.strip())
        if match:
            addr = int(match.group(1), 16)
            rows[match.group(3)] = (addr, int(match.group(2)))
    return rows


def _wait_for_file(path: Path, timeout: float = 5.0) -> str:
    deadline = time.monotonic() + timeout
    while time.monotonic() < deadline:
        if path.exists():
            return path.read_text()
        time.sleep(0.05)
    return path.read_text() if path.exists() else ""


def test_inventory_counts_each_distinct_native_once(tmp_path: Path) -> None:
    inv = tmp_path / "native_inventory.log"
    # Detailed per-entry logging off; the inventory must still collect.
    cfg = _config(tmp_path, native_methods=False)
    with Emu(extra_env={"IGI_CONFIG": str(cfg), "IGI_INVENTORY_FILE": str(inv)}) as e:
        for _ in range(10000):
            res = e.call_src(EVENT0_NAME)
            assert res.status == "IDENTICAL", res
        once = e.call_src(DEBUG_CREATE_NAME)
        assert once.status == "IDENTICAL", once

    text = _wait_for_file(inv)
    assert text, "inventory file was not written at clean exit"
    rows = _parse_rows(text)

    assert EVENT0_NAME in rows, text
    addr, count = rows[EVENT0_NAME]
    assert addr == EVENT0_ADDR
    assert count == 10000, count
    assert DEBUG_CREATE_NAME in rows
    assert rows[DEBUG_CREATE_NAME][1] >= 1
    # Exactly one row per distinct address (no duplicate inventory lines).
    assert len(re.findall(rf"(?m)^0x{EVENT0_ADDR:08X}\s", text)) == 1


def test_inventory_not_dropped_by_log_delay(tmp_path: Path) -> None:
    inv = tmp_path / "native_inventory_delay.log"
    cfg = _config(tmp_path, native_methods=True, log_delay=10)
    with Emu(extra_env={"IGI_CONFIG": str(cfg), "IGI_INVENTORY_FILE": str(inv)}) as e:
        for _ in range(3):
            e.call_src(EVENT0_NAME)
        e.call_src(DEBUG_CREATE_NAME)
        time.sleep(0.3)
        stderr = e.stderr_text()

    assert "log_delay=10" in stderr
    # The global time throttle suppressed the repeated per-entry console line.
    assert f"C11: {EVENT0_NAME}" not in stderr
    # The inventory is throttle-independent: every distinct native + counts.
    text = _wait_for_file(inv)
    rows = _parse_rows(text)
    assert rows.get(EVENT0_NAME, (0, 0))[1] == 3, text
    assert DEBUG_CREATE_NAME in rows, text


def test_exclude_filter_suppresses_live_log_but_not_inventory(tmp_path: Path) -> None:
    inv = tmp_path / "native_inventory_excl.log"
    cfg = _config(tmp_path, native_methods=True, extra=f"exclude = {EVENT0_NAME}\n")
    with Emu(extra_env={"IGI_CONFIG": str(cfg), "IGI_INVENTORY_FILE": str(inv)}) as e:
        e.call_src(EVENT0_NAME)
        e.call_src(DEBUG_CREATE_NAME)
        e.wait_stderr(lambda t: f"C11: {DEBUG_CREATE_NAME}" in t)
        time.sleep(0.2)
        stderr = e.stderr_text()

    # Exclude blacklist suppresses the live detailed log line ...
    assert f"C11: {DEBUG_CREATE_NAME}" in stderr
    assert f"C11: {EVENT0_NAME}" not in stderr

    # ... but the unfiltered inventory still recorded the excluded native.
    text = _wait_for_file(inv)
    rows = _parse_rows(text)
    assert EVENT0_NAME in rows, text
    assert rows[EVENT0_NAME][1] >= 1
    assert DEBUG_CREATE_NAME in rows
