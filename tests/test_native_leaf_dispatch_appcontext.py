"""Strict execution.mode=native C11 dispatch for AppContext scalar leaf getters.

Mirrors tests/test_native_mode.py and test_native_leaf_dispatch.py: in strict
native mode a registered C11 hook runs the recompiled native implementation
with NO guest x86 fallback and NO unregistered-target fatal. These active
no-argument global accessors have no inactive guest callees (each is a single
guest-memory read), so they are safe deterministic strict-dispatch cases.
Return/memory correctness for the same globals is covered by the dedicated
Unicorn/igi1 DIFF fixtures; this module locks the strict per-call C11 dispatch
contract that the default difftest/h.check policy does not.
"""
from __future__ import annotations

import pytest

from tests.emu import Emu
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

# (retail VA, C11 native name) — active AppContext int/flag getters.
LEAVES = [
    (0x0048F1B0, "AppContext_IsDebugged"),
    (0x0048F2C0, "AppContext_IsGerman"),
    (0x0048F1D0, "AppContext_GetCompileScripts"),
    (0x0048F230, "AppContext_GetLightmapsUsed"),
    (0x0048F250, "AppContext_GetTerrainLightmapsUsed"),
    (0x0048F220, "AppContext_GetPlayIntro"),
]


def _native_emu(tmp_path):
    cfg = tmp_path / "native-appcontext.ini"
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
def test_appcontext_leaf_runs_as_c11_in_native_mode(tmp_path, addr, name) -> None:
    with _native_emu(tmp_path) as emu:
        res = emu.call_src(addr)
        assert res.status == "IDENTICAL", f"{name}: {res}"
        text = emu.wait_stderr(lambda s, n=name: n in s, timeout=2.0)
        assert name in text, f"{name}: expected the native C11 call to be logged"
        assert "guest x86 call" not in text, f"{name}: unexpectedly fell back to guest x86"
        assert "native mode: cannot execute" not in text, f"{name}: strict wall fatal"
