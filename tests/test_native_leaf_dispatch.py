"""Strict execution.mode=native C11 dispatch for active leaf natives.

Mirrors tests/test_native_mode.py: in strict native mode a registered C11 hook
must run the recompiled native implementation with NO guest x86 fallback and NO
unregistered-target fatal. The per-function Unicorn/igi1 DIFF fixtures under
tests/native/ lock return/memory correctness; this module additionally locks the
strict per-call native dispatch contract for simple active global accessors and
a void setter that have no inactive guest callees.
"""
from __future__ import annotations

import pytest

from tests.emu import Emu
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

# (retail VA, C11 native name) — all active leaf hooks with no guest callees.
LEAVES = [
    (0x0048F270, "AppContext_GetWinInput"),
    (0x0048F340, "AppContext_GetQvmOnly"),
    (0x0048F130, "AppContext_IsFullscreen"),
    (0x00413BB0, "WeaponType_GetCount"),
    (0x00460C30, "Human_GetGunshotEvent"),
    (0x00410360, "HumanPlayer_SetUnlimitedAmmo"),
]


def _native_emu(tmp_path):
    cfg = tmp_path / "native-leaf.ini"
    cfg.write_text(
        "[execution]\n"
        "mode = native\n"
        "[logging]\n"
        "enabled = true\n"
        "level = info\n"
        "guest_calls = true\n"
        "dispatch = true\n"
    )
    return Emu(extra_env={"IGI_CONFIG": str(cfg), "IGI_NATIVE": ""})


@pytest.mark.parametrize("addr,name", LEAVES, ids=[n for _, n in LEAVES])
def test_active_leaf_runs_as_c11_in_native_mode(tmp_path, addr, name) -> None:
    with _native_emu(tmp_path) as emu:
        res = emu.call_src(addr)
        assert res.status == "IDENTICAL", f"{name}: {res}"
        text = emu.wait_stderr(lambda s, n=name: n in s, timeout=2.0)
        assert name in text, f"{name}: expected the native C11 call to be logged"
        assert "guest x86 call" not in text, f"{name}: unexpectedly fell back to guest x86"
        assert "native mode: cannot execute" not in text, f"{name}: strict wall fatal"
