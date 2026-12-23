"""Runtime per-invocation native trace tests (--trace-native)."""
from __future__ import annotations

import re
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
TRACE_RE = re.compile(
    r"^\[\s*([0-9.]+)\] native trace: (active|trampoline) #(\d+) (\S+) @ ([0-9A-F]{8})$"
)


def _prepare(e: Emu) -> int:
    fn = e.by_name(NAME)
    task = e.alloc(256)
    e.write(task, bytes(256))
    res = e.diff(fn, task)
    assert res.status == "IDENTICAL", res
    return task


def _trace_lines(text: str) -> list[tuple[str, str, int, str, int]]:
    out = []
    for line in text.splitlines():
        m = TRACE_RE.match(line)
        if m:
            out.append((m.group(1), m.group(2), int(m.group(3)), m.group(4), int(m.group(5), 16)))
    return out


def test_milestone_is_default_and_trace_is_off() -> None:
    with Emu() as e:
        _prepare(e)
        text = e.wait_stderr(lambda t: "src C11 milestone" in t)
    assert "src C11 milestone" in text
    assert "native trace" not in text


@pytest.mark.parametrize("filter_arg", [NAME, f"0x{ADDR:08X}", f"{ADDR:08X}"])
def test_trace_filter_by_name_or_address(filter_arg: str) -> None:
    with Emu(args=[f"--trace-native={filter_arg}"]) as e:
        task = _prepare(e)
        res = e.diff(NAME, task)
        assert res.status == "IDENTICAL", res
        text = e.wait_stderr(lambda t: len([l for l in t.splitlines() if "native trace: active #2" in l]) == 1)
    traces = _trace_lines(text)
    assert [(kind, count, name, addr) for _, kind, count, name, addr in traces] == [
        ("active", 1, NAME, ADDR),
        ("active", 2, NAME, ADDR),
    ]
    assert all(float(ts) >= 0.0 for ts, *_ in traces)
    assert "native trace: trampoline" not in text
    assert "native trace: enabled" in text


def test_trace_all_includes_active_and_trampolines() -> None:
    with Emu(args=["--trace-native"]) as e:
        _prepare(e)
        text = e.wait_stderr(
            lambda t: "native trace: active" in t and "native trace: trampoline" in t
        )
    traces = _trace_lines(text)
    assert any(kind == "active" and name == NAME and addr == ADDR for _, kind, _, name, addr in traces)
    tramps = [(name, addr) for _, kind, _, name, addr in traces if kind == "trampoline"]
    assert ("Mem_PushMode", 0x004B0D60) in tramps
    assert all(count >= 1 for _, _, count, _, _ in traces)


def test_trace_multiple_filters_and_declined_function() -> None:
    with Emu(args=[f"--trace-native={NAME},Mem_PushMode"]) as e:
        _prepare(e)
        text = e.wait_stderr(
            lambda t: "native trace: trampoline" in t and "native trace: active" in t
        )
    traces = _trace_lines(text)
    names = {name for _, _, _, name, _ in traces}
    assert names == {NAME, "Mem_PushMode"}

    with Emu(args=["--trace-native"], extra_env={"IGI_SRC_NATIVE": f"-{ADDR:08X}"}) as e:
        _prepare(e)
        text = e.wait_stderr(lambda t: "src C11 milestone" in t)
    assert not any(name == NAME and kind == "active" for _, kind, _, name, _ in _trace_lines(text))
