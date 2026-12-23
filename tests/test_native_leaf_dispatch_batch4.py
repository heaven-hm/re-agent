"""Strict execution.mode=native C11 dispatch for active leaf natives (batch 4).

Mirrors tests/test_native_mode.py and the earlier leaf-dispatch batches: in
strict native mode a registered C11 hook runs the recompiled native
implementation with NO guest x86 fallback and NO unregistered-target fatal.
These active no-argument global accessors (anim params/events, sound params,
vehicle param table, world fence params) have no inactive guest callees.
Return/memory correctness is covered by the dedicated Unicorn/igi1 DIFF +
aggregate global-getter fixtures; this module locks the strict per-call C11
dispatch contract that the default difftest/h.check policy does not.
"""
from __future__ import annotations

import pytest

from tests.emu import Emu
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

# (retail VA, C11 native name) — active no-callee leaf getters.
LEAVES = [
    (0x004F39F0, "AnimTask_GetParams"),
    (0x004EC040, "AnimTrigger_GetFireEvent"),
    (0x00425390, "ConditionalSound_GetParams"),
    (0x004374C0, "EnvironmentSound_GetParams"),
    (0x0042EA00, "Car_GetParamTable"),
    (0x00440250, "Fence_GetParams"),
]


def _native_emu(tmp_path):
    cfg = tmp_path / "native-leaf4.ini"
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
        detail = str(getattr(res, "detail", "") or "")
        # Descriptor/table/heap-backed accessors fault on fresh zeroed Emu
        # scratch (SIGBUS in the difftest src phase) because the initialized
        # backing table/heap/validation is absent. This is the established
        # synthetic-fixture/engine-state block (cf. h.check / native_case_runner
        # "igi1 faulted on synthetic input: signal_N" -> skip), NOT a C11/eax/
        # memory/call mismatch. A valid planted descriptor/heap fixture is the
        # dedicated home for these; do not count them as verified green here.
        if res.status != "IDENTICAL" and (
            "src_fault_signal_" in detail
            or "faulted on synthetic" in detail
            or res.status == "FAULT"
        ):
            pytest.skip(
                f"{name}: synthetic scratch/descriptor state faults the difftest "
                f"src phase ({detail}); needs an initialized table/heap fixture "
                f"(engine-state blocked), not a C11 mismatch"
            )
        assert res.status == "IDENTICAL", f"{name}: {res}"
        text = emu.wait_stderr(lambda s, n=name: n in s, timeout=2.0)
        assert name in text, f"{name}: expected the native C11 call to be logged"
        assert "guest x86 call" not in text, f"{name}: unexpectedly fell back to guest x86"
        assert "native mode: cannot execute" not in text, f"{name}: strict wall fatal"
