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

STATUS_REL = Path("tools") / "strict_native_status.txt"


def _status_record() -> dict[str, str]:
    """The measured strict-native boot record, read the way test_native_mode.py reads it."""
    record: dict[str, str] = {}
    for raw in (Path(__file__).resolve().parent.parent / STATUS_REL).read_text().splitlines():
        line = raw.strip()
        if not line or line.startswith("#") or ":" not in line:
            continue
        key, _, value = line.partition(":")
        record[key.strip()] = value.strip()
    return record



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
    # The number of C11 calls that run before the frontier is a measurement, and the record
    # that carries it is tools/strict_native_status.txt (test_native_mode.py reads the same
    # field). Hard-coding 0 here went red when AppMain_WinMain became an active entry point
    # and ran once before the stop; the claim and the build must stay the same claim.
    record = _status_record()
    assert (f"src C11 execution summary: {record['c11_calls_measured']} calls"
            in proc.stderr), f"the boot's C11 call count disagrees with {STATUS_REL}\n{proc.stderr[-1200:]}"
