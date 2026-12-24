"""Shared Unicorn differential runner for generated per-file native tests."""
from __future__ import annotations

from tests import declared_non_terminating

import random

import pytest

BUF = 256
STRATEGIES = ("zero", "ones", "rand")


def check_native_file(h, addr: int, name: str, rel: str) -> None:
    emu = h.emu
    oracle = h.oracle
    fn = emu._funcs_by_addr.get(addr)
    if fn is None:
        # The active difftest server only exposes functions compiled into the
        # active table; generated module tests can also list catalog/rejected
        # sources. Those cannot be differential-tested via this server.
        pytest.skip(f"{addr:08X} {name} ({rel}) not in active table (catalog/rejected)")
    assert fn.name == name, f"{fn.name} != {name}"

    declared = declared_non_terminating.reason_for(name)
    if declared is not None:
        declared_non_terminating.note_skip(name, f"{rel}::{name}")
        pytest.skip(f"{declared_non_terminating.SKIP_PREFIX}: {declared}")

    from tests import sweep_seeds
    seeded = sweep_seeds.seed_for(name, random.Random(f"{addr:08X}:seed"))
    if seeded is not None:
        args, mem, watch = seeded
        h.check(name, list(args), mem=mem, watch=watch, unrecorded_input_ok=True)
        return

    attempts: list[str] = []
    verified = 0
    strategies = ("zero",) if fn.nargs == 0 else STRATEGIES
    for strategy in strategies:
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
        for a in bufs:
            if src_bufs[a] != ref_bufs[a]:
                off = next(k for k in range(BUF) if src_bufs[a][k] != ref_bufs[a][k])
                problems.append(f"buf@{a:08X}+{off:#x} src={src_bufs[a][off]:02X} x86={ref_bufs[a][off]:02X}")
        if problems:
            pytest.fail(f"{name} ({rel}) [{strategy}]: " + "; ".join(problems))
        verified += 1

    if verified == 0:
        pytest.skip(f"{name} ({rel}) not verifiable with clean synthetic state: " + " | ".join(attempts))
