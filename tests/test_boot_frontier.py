"""The headless strict-native boot stops at the first unregistered native.

The property, not a pinned symbol: the boot runs the CRT bootstrap, reaches game
code, and refuses at the first function with no registered native C11 body —
naming it and its caller. Which function that is moves as natives are registered,
so this test asserts the shape and the reach of the chain instead of a string
that would go red for the right reason at the wrong moment.

Measured on `758dc2073` (`docs/coverage-regen`):

    native mode: cannot execute AppMain_WinMain @ 0048F530 (caller FDFDFD00): no registered native C11 implementation

Measured on `laneC/appmain-body` at `12ff962e9`, where #130 registers
`AppMain_WinMain`, the same run stops later:

    native mode: cannot execute AppContext_SetActive @ 0048F140 (caller FDFDFD00): no registered native C11 implementation

Both are recorded here so a reader can tell "the frontier moved because a native
was registered" from "the frontier moved because something broke".
"""
from __future__ import annotations

import os
import re
import subprocess
from pathlib import Path

import pytest

from tests.emu import find_igi1_binary, find_retail_exe, verify_retail_sha256

FRONTIER_RE = re.compile(
    r"native mode: cannot execute (?P<symbol>\w+) @ (?P<address>[0-9A-F]{8}) "
    r"\(caller (?P<caller>[0-9A-F]{8})\): no registered native (?:C11 )?implementation"
)

# The CRT bootstrap is host code; the boot must get past it to reach game code.
BOOTSTRAP = "Crt_WinMainStartup"


def test_the_native_boot_stops_at_the_first_unregistered_native(tmp_path: Path) -> None:
    # The boot needs the retail binary and a built igi1; where either is absent the
    # portable suite has nothing to measure here, and raising would fail a job that
    # never had the input (measured: the FileNotFoundError from find_retail_exe on
    # CI's portable leg, which has no IGI.EXE).
    try:
        exe = find_retail_exe()
        verify_retail_sha256(exe)
        igi1_binary = find_igi1_binary()
    except Exception as exc:
        pytest.skip(f"boot frontier unavailable: {exc}")
    cfg = tmp_path / "boot.ini"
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
    proc = subprocess.run([str(igi1_binary), str(exe.parent)],
                          cwd=tmp_path, env=env, capture_output=True, text=True,
                          timeout=60)

    assert proc.returncode == 1, proc.stderr
    match = FRONTIER_RE.search(proc.stderr)
    assert match, f"no refusal line naming an unregistered native:\n{proc.stderr[-2000:]}"
    assert match.group("address") != "00000000", "the frontier must name a real address"
    assert match.group("symbol") != BOOTSTRAP, (
        "the boot refused inside the CRT bootstrap, so it never reached the chain "
        "this test is about")
    assert "native execution policy: strict (guest game code forbidden)" in proc.stderr
    assert "guest x86 call" not in proc.stderr, "a guest body ran before the frontier"
    summary = re.search(r"src C11 execution summary: (\d+) calls", proc.stderr)
    assert summary, "the run printed no C11 execution summary"
    dispatches = re.findall(r"dispatch #\d+: \w+ @ [0-9A-F]{8} -> native C11", proc.stderr)
    assert int(summary.group(1)) == len(dispatches), (
        "the C11 call count must equal the number of native dispatches; a difference means "
        "a body ran outside the dispatch table")
