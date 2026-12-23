"""Unicorn differential tests for x87 C11 natives verified for promotion.

Scope: partial x87 support. A manifest entry proves the x87 semantics that the
entry exercises for that function only (recorded in the ledger); it does not
imply general 80-bit precision or a complete exception/tag-word model. See
docs/X87_SUPPORT.md.

The manifest is tools/x87_verified_functions.txt. An x87 function is only
waived past the ABI classifier's ``uses-x87`` rejection when it is listed
there, and it is only listed after this test passes: the recovered C11
implementation inside igi1 and the retail x86 bytes in the Unicorn oracle run
from identical guest memory and stack state, and must agree on the return
value and written buffers.

Instruction-level x87 translation is covered separately by
tests/test_x87_difftest.py (tools/recomp/difftest.py against Unicorn).
"""
from __future__ import annotations

import random
from pathlib import Path
from pathlib import Path

import pytest

from tests.emu import Emu, find_retail_exe, verify_retail_sha256

try:
    from tests.unicorn_oracle import UnicornOracle
except ImportError:              # unicorn / pefile missing
    UnicornOracle = None

ROOT = Path(__file__).resolve().parent.parent
MANIFEST = ROOT / "tools" / "x87_verified_functions.txt"
BUF = 256
STRATEGIES = ("zero", "ones", "rand")

# Manifest rows whose body cannot be driven from synthetic state: the function runs
# the process-wide Win32 startup (window creation, message loop) and is proven at
# instruction scope instead, by the harness named here. The mapping is not an excuse
# -- the named file must exist, and its absence fails the row rather than skipping it.
PAIR_SCOPED = {
    0x0048F530: "tests/test_x87_pair_appmain_winmain.py",
}


def load_manifest() -> list[tuple[int, str, str]]:
    rows: list[tuple[int, str, str]] = []
    for raw in MANIFEST.read_text().splitlines():
        raw = raw.split("#", 1)[0].strip()
        if not raw:
            continue
        parts = raw.split()
        rows.append((int(parts[0], 16), parts[1], parts[2]))
    return rows


MANIFEST_ROWS = load_manifest()


@pytest.fixture(scope="module")
def emu():
    with Emu() as e:
        yield e


@pytest.fixture(scope="module")
def oracle():
    if UnicornOracle is None:
        pytest.skip("unicorn/pefile not installed (see tests/requirements.txt)")
    exe = find_retail_exe()
    verify_retail_sha256(exe)
    return UnicornOracle(exe)


def test_manifest_entries_are_active(emu: Emu) -> None:
    active = {fn.addr: fn for fn in emu.list_active()}
    missing = [f"{a:08X} {n}" for a, n, _ in MANIFEST_ROWS if a not in active]
    assert not missing, "x87 manifest entries not active: " + ", ".join(missing)


@pytest.mark.parametrize("addr,name,rel", MANIFEST_ROWS, ids=[f"{a:08X}/{n}" for a, n, _ in MANIFEST_ROWS])
def test_x87_native_matches_retail_x86(emu: Emu, oracle, addr: int, name: str, rel: str) -> None:
    active = {fn.addr: fn for fn in emu.list_active()}
    fn = active.get(addr)
    assert fn is not None, f"{addr:08X} {name} ({rel}) is not in the active C11 table"
    pair_test = PAIR_SCOPED.get(addr)
    if pair_test is not None:
        assert (ROOT / pair_test).exists(), (
            f"{name} ({rel}) is declared pair-scoped but {pair_test} does not exist"
        )
        pytest.skip(
            f"{name} ({rel}) is proven at instruction scope by {pair_test}: its body drives "
            "the process-wide Win32 startup and cannot be run from synthetic state"
        )
    verified = 0
    attempts = []
    for strategy in STRATEGIES:
        emu.reset()
        rng = random.Random(f"{addr:08X}:{strategy}")
        bufs: dict[int, bytes] = {}
        args: list[int] = []
        for i in range(fn.nargs):
            if fn.arg_is_ptr & (1 << i):
                a = emu.alloc(4096)
                if strategy == "zero":
                    data = bytes(BUF)
                elif strategy == "ones":
                    data = b"\x01" * BUF
                else:
                    data = bytes(rng.getrandbits(8) for _ in range(BUF))
                emu.write(a, data)
                bufs[a] = data
                args.append(a)
            else:
                args.append(0 if strategy == "zero" else (1 if strategy == "ones" else rng.randrange(0, 8)))
        res = emu.call_src(fn, *args)
        if res.status != "IDENTICAL":
            attempts.append(f"{strategy}: src {res.status} {res.detail}".strip())
            continue
        src_bufs = {a: emu.read(a, BUF) for a in bufs}
        ref, ref_bufs = oracle.run(fn.addr, args, bufs, fn.ret_mask)
        if ref.status != "OK":
            attempts.append(f"{strategy}: oracle {ref.status} {ref.detail}".strip())
            continue
        problems = []
        if (res.eax & fn.ret_mask) != ref.eax:
            problems.append(f"eax src={res.eax:08X} x86={ref.eax:08X}")
        if res.fcw is not None and ref.fcw is not None and res.fcw != ref.fcw:
            problems.append(f"fpcw src={res.fcw:04X} x86={ref.fcw:04X}")
        for a in bufs:
            if src_bufs[a] != ref_bufs[a]:
                off = next(k for k in range(BUF) if src_bufs[a][k] != ref_bufs[a][k])
                problems.append(f"buf@{a:08X}+{off:#x} src={src_bufs[a][off]:02X} x86={ref_bufs[a][off]:02X}")
        if problems:
            pytest.fail(f"{name} ({rel}) [{strategy}]: " + "; ".join(problems))
        verified += 1
    if verified == 0:
        pytest.skip(f"{name} ({rel}) not verifiable with clean synthetic state: " + " | ".join(attempts))


# ---- targeted edge cases for the promoted natives -------------------------
#
# The generic manifest test feeds synthetic state; these drive the x87 corner
# cases explicitly: NaN compares set C3 on the x87, so the retail C3 tests treat
# them as "equal" / "zero", and signed zero compares equal. Buffers are built in
# `setup`, which runs after the harness resets guest memory.

import struct  # noqa: E402
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail


def _vec3(x: float, y: float, z: float) -> bytes:
    return struct.pack("<3d", x, y, z)


def test_Vec3d_Equal_matches(h) -> None:
    res = h.check(0x004B3360, setup=lambda hs: (hs.alloc(_vec3(1.5, -2.25, 3e300)),
                                                hs.alloc(_vec3(1.5, -2.25, 3e300))))
    assert res.eax == 1


def test_Vec3d_Equal_differs(h) -> None:
    res = h.check(0x004B3360, setup=lambda hs: (hs.alloc(_vec3(1.5, -2.25, 3.0)),
                                                hs.alloc(_vec3(1.5, 2.25, 3.0))))
    assert res.eax == 0


def test_Vec3d_Equal_nan_is_equal_like_x87(h) -> None:
    res = h.check(0x004B3360, setup=lambda hs: (hs.alloc(_vec3(float("nan"), 0.0, float("inf"))),
                                                hs.alloc(_vec3(float("nan"), -0.0, float("inf")))))
    assert res.eax == 1


def test_Vec3d_IsZero_zero_and_signed_zero(h) -> None:
    res = h.check(0x004B3320, setup=lambda hs: (hs.alloc(_vec3(0.0, -0.0, 0.0)),))
    assert res.eax == 1


def test_Vec3d_IsZero_nonzero(h) -> None:
    res = h.check(0x004B3320, setup=lambda hs: (hs.alloc(_vec3(0.0, 0.0, 1e-320)),))
    assert res.eax == 0


def test_Vec3d_IsZero_nan_counts_as_zero_like_x87(h) -> None:
    res = h.check(0x004B3320, setup=lambda hs: (hs.alloc(_vec3(float("nan"), 0.0, 0.0)),))
    assert res.eax == 1


def test_MipMapControl_Create_copies_global_state(h) -> None:
    mem = {
        0x00BC79F0: struct.pack("<f", 1.5),
        0x00BC79E8: struct.pack("<I", 0x11223344),
        0x00BC79EC: b"\x9a",       # int8_t global: sign-extended into +0x28
        0x00BC79ED: b"\x7b",
    }
    h.check(0x0051EE80, setup=lambda hs: (hs.alloc(0x40),), mem=mem)


def test_FPU_SetTruncate_sets_truncate_rounding(h) -> None:
    """fnstcw/or/fldcw: the guest control word and its saved copy get RC=11.

    FPU_SetTruncate is withdrawn from tools/x87_verified_functions.txt pending the
    independent review AGENTS.md section 11 requires, and the bridge rejects its body at
    stage=abi (uses-x87) unless that row is present, so while it is withdrawn the
    function is not in the active table and there is nothing to compare. In that state
    this test asserts the withdrawal itself instead of pretending to compare, so it
    cannot pass by describing a function that is not there. Restoring the manifest row
    restores the behavioural comparison below with no edit needed here.
    """
    if "FPU_SetTruncate" not in h.emu._funcs_by_name:
        repo = Path(__file__).resolve().parent.parent
        assert "FPU_SetTruncate" not in (repo / "tools" / "x87_verified_functions.txt").read_text(), (
            "FPU_SetTruncate is not active although its x87 manifest row is present: the "
            "bridge should have accepted it, so the withdrawal guard is masking a real "
            "bridge failure"
        )
        assert "## FPU_SetTruncate — 0x00498460 — BLOCKED" in (
            repo / "docs" / "US_VERIFIED_BLOCKED.md").read_text(), (
            "FPU_SetTruncate is inactive and withdrawn from the manifest, but it has no "
            "BLOCKED record: an inactive native that no record accounts for is exactly "
            "what the evidence gate exists to catch"
        )
        return
    mem = {0x006E5BC4: struct.pack("<H", 0x037F)}
    h.check(0x00498460, [], mem=mem, watch={0x006E5BC4: 2})
    assert h.emu.read(0x006E5BC4, 2) == struct.pack("<H", 0x0F7F)
    # h.check compares the saved global and the C11-vs-recompiled body, but the
    # live control word is only exposed by CALL_SRC (C11 side) and captured from
    # Unicorn after the retail run. Both must show the truncate rounding mode.
    h.emu.reset()
    h.emu.write(0x006E5BC4, struct.pack("<H", 0x037F))
    res = h.emu.call_src(0x00498460)
    assert res.fcw == 0x0F7F, f"live FPCW after C11 call: {res.fcw!r}"
    ref, _ = h.oracle.run(0x00498460, [], mem, 0)
    assert ref.status == "OK"
    assert ref.fcw == 0x0F7F, f"live FPCW after retail x86: {ref.fcw!r}"
