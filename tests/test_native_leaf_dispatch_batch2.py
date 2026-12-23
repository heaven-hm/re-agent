"""Strict execution.mode=native C11 dispatch for more active leaf natives.

Mirrors tests/test_native_mode.py and test_native_leaf_dispatch.py: in strict
native mode a registered C11 hook runs the recompiled native implementation
with NO guest x86 fallback and NO unregistered-target fatal. These active
no-argument global accessors (AppContext value/handle getters and GameMaterial
event-byte getters) have no inactive guest callees. Return/memory correctness
is covered by the dedicated Unicorn/igi1 DIFF + aggregate global-getter
fixtures; this module locks the strict per-call C11 dispatch contract.
"""
from __future__ import annotations

import pytest

from tests.emu import Emu
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

# (retail VA, C11 native name) — active no-callee leaf getters.
LEAVES = [
    (0x0048F090, "AppContext_GethInstance"),
    (0x0048F0A0, "AppContext_GethWnd"),
    (0x0048F1F0, "AppContext_GetDebugText"),
    (0x00408340, "GameMaterial_GetImpactEvent"),
    (0x00408330, "GameMaterial_GetParseEvent"),
    (0x00408320, "GameMaterial_GetSizeEvent"),
]


def _native_emu(tmp_path):
    cfg = tmp_path / "native-leaf2.ini"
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
def test_leaf_runs_as_c11_in_native_mode(tmp_path, addr, name) -> None:
    with _native_emu(tmp_path) as emu:
        res = emu.call_src(addr)
        assert res.status == "IDENTICAL", f"{name}: {res}"
        text = emu.wait_stderr(lambda s, n=name: n in s, timeout=2.0)
        assert name in text, f"{name}: expected the native C11 call to be logged"
        assert "guest x86 call" not in text, f"{name}: unexpectedly fell back to guest x86"
        assert "native mode: cannot execute" not in text, f"{name}: strict wall fatal"
