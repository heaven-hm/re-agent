"""Strict execution.mode=native C11 dispatch for active leaf natives (batch 3).

Mirrors tests/test_native_mode.py and the earlier leaf-dispatch batches: in
strict native mode a registered C11 hook runs the recompiled native
implementation with NO guest x86 fallback and NO unregistered-target fatal.
These active no-argument global accessors (weapon enum getters, a human mask
getter, list/params table getters) have no inactive guest callees. Return/memory
correctness is covered by the dedicated Unicorn/igi1 DIFF + aggregate
global-getter fixtures; this module locks the strict per-call C11 dispatch
contract that the default difftest/h.check policy does not.
"""
from __future__ import annotations

import pytest

from tests.emu import Emu
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

# (retail VA, C11 native name) — active no-callee leaf getters.
LEAVES = [
    (0x00413DD0, "WeaponType_GetAmmoEnum"),
    (0x00413DB0, "WeaponType_GetCategoryEnum"),
    (0x00464250, "Human_GetMaskType"),
    (0x004F4150, "AnimTask_GetList"),
    (0x0046EAD0, "GunHolder_GetList"),
    (0x00481350, "ExplodeObject_GetParams"),
]


def _native_emu(tmp_path):
    cfg = tmp_path / "native-leaf3.ini"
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
