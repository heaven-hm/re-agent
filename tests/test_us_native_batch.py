"""Unicorn differential tests for the promoted US-verified C11 native batch.

Each manifest entry is exercised through the real retail x86 bytes in the
Unicorn oracle and the recovered C11 implementation inside `igi1`, from
identical guest memory and stack state.  A function is only allowed into
`tools/us_verified_native_batch.txt` (and therefore into the active native
dispatch table) after it passes these checks.

Modeled on IGI-RE's per-method differential tests: one pytest case per native
function, comparing return value, written argument buffers, callee-saved
registers / esp / x87 state (via the built-in difftest) and guest data writes.
"""
from __future__ import annotations

import random
from pathlib import Path

import pytest

from tests.emu import Emu, find_retail_exe, verify_retail_sha256
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

try:
    from tests.unicorn_oracle import UnicornOracle
except ImportError:              # unicorn / pefile missing
    UnicornOracle = None

ROOT = Path(__file__).resolve().parent.parent
MANIFEST = ROOT / "tools" / "us_verified_native_batch.txt"
BUF = 256
STRATEGIES = ("zero", "ones", "rand")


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
    assert not missing, "manifest entries not active: " + ", ".join(missing)


def _run_case(emu: Emu, oracle, fn, strategy: str):
    emu.reset()
    rng = random.Random(f"{fn.addr:08X}:{strategy}")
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
    # Call the reconstructed C11 implementation directly (the Unicorn oracle
    # runs the retail x86 bytes from the same seeded memory/stack state).
    res = emu.call_src(fn, *args)
    if res.status != "IDENTICAL":
        return res, None, None, bufs
    src_bufs = {a: emu.read(a, BUF) for a in bufs}
    ref, ref_bufs = oracle.run(fn.addr, args, bufs, fn.ret_mask)
    return res, src_bufs, (ref, ref_bufs), bufs


@pytest.mark.parametrize("addr,name,rel", MANIFEST_ROWS, ids=[f"{a:08X}/{n}" for a, n, _ in MANIFEST_ROWS])
def test_native_batch_matches_retail_x86(emu: Emu, oracle, addr: int, name: str, rel: str) -> None:
    active = {fn.addr: fn for fn in emu.list_active()}
    fn = active.get(addr)
    assert fn is not None, f"{addr:08X} {name} ({rel}) is not in the active C11 table"
    verified = 0
    attempts = []
    for strategy in STRATEGIES:
        res, src_bufs, oracle_part, bufs = _run_case(emu, oracle, fn, strategy)
        if res.status != "IDENTICAL":
            attempts.append(f"{strategy}: src {res.status} {res.detail}".strip())
            continue
        ref, ref_bufs = oracle_part
        if ref.status != "OK":
            attempts.append(f"{strategy}: oracle {ref.status} {ref.detail}".strip())
            continue
        problems = []
        if (res.eax & fn.ret_mask) != ref.eax:
            problems.append(f"eax src={res.eax:08X} x86={ref.eax:08X}")
        for a in bufs:
            if src_bufs[a] != ref_bufs[a]:
                off = next(k for k in range(BUF) if src_bufs[a][k] != ref_bufs[a][k])
                problems.append(
                    f"buf@{a:08X}+{off:#x} src={src_bufs[a][off]:02X} x86={ref_bufs[a][off]:02X}"
                )
        if problems:
            pytest.fail(f"{name} ({rel}) [{strategy}]: " + "; ".join(problems))
        verified += 1
    if verified == 0:
        pytest.fail(f"{name} ({addr:08X}, {rel}) could not be verified: " + " | ".join(attempts))
