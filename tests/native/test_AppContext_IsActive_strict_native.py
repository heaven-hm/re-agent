"""Strict execution.mode=native C11 dispatch for an active simple leaf.

Mirrors tests/test_native_mode.py: in strict native mode a registered C11 hook
must run the recompiled native implementation with NO guest x86 fallback and NO
unregistered-target fatal. AppContext_IsActive (retail VA 0x0048F170,
src/core/AppContext_IsActive.c) is an active no-arg global getter; the
Unicorn/igi1 DIFF fixture lives in tests/native/test_AppContext_IsActive.py, and
this case additionally locks the strict per-call native dispatch contract that
the default difftest/h.check policy does not.
"""
from __future__ import annotations

from tests.emu import Emu

ACTIVE_LEAF = 0x0048F170   # AppContext_IsActive
LEAF_NAME = "AppContext_IsActive"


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


def test_appcontext_isactive_runs_as_c11_in_native_mode(tmp_path) -> None:
    with _native_emu(tmp_path) as emu:
        res = emu.call_src(ACTIVE_LEAF)
        # Registered active C11 native: src execution matches the recompiled
        # retail phase with no fault and no decline.
        assert res.status == "IDENTICAL", res
        text = emu.wait_stderr(lambda s: LEAF_NAME in s, timeout=2.0)
        assert LEAF_NAME in text, "expected the native C11 call to be logged"
        # Strict policy guarantees: no guest x86 fallback and no wall fatal.
        assert "guest x86 call" not in text
        assert "native mode: cannot execute" not in text
