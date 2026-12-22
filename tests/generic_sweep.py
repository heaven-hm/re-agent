"""The generic per-active-function sweep's inputs, and the calls it cannot make.

``tests/test_all_active_functions.py`` builds one synthetic call per active src/
function from a seeded RNG. For some functions that input is not a terminating
input: the recovered body spins forever, so the differential comparison never
completes and the call is neither a pass nor a mismatch. Those calls are recorded
here (a data file, so the record is reviewable without reading test code), skipped
by the sweep with a reason instead of a generic skip, and independently re-proven
non-terminating by ``tests/test_nonterminating_generic_sweep.py`` -- if one of them
starts terminating, that test fails and the record must be removed.

Recorded facts only: the executable identity, the addresses, and the seeds that
were observed to trip a CPU-time watchdog. Nothing here claims the function is
correct or incorrect; it says the generic input does not let the comparison run.

This file is also the declared non-terminating registry (see
``tests/declared_non_terminating.py``): the harness reads the same records to skip a
call outright, and the gate requires each one to name its retail wait, a repro, and
the evidence backing it. One registry, one ``declared-non-terminating`` marker, so
the sweep and the harness cannot disagree about which calls are declared.
"""
from __future__ import annotations

import json
import random
from pathlib import Path

RECORD_PATH = Path(__file__).resolve().parent / "data" / "nonterminating_generic_sweep.json"


def load_records() -> list[dict]:
    return json.loads(RECORD_PATH.read_text())["records"]


def blocked_pairs() -> dict[str, set[int]]:
    """{function name: seeds the sweep cannot compare on the generic input}."""
    return {r["function"]: set(r["seeds"]) for r in load_records()}


def recorded_blocked_pairs() -> dict[str, set[int]]:
    """The subset that is ALSO blocked for verification, not just for the sweep.

    Two of the hanging functions carry their own targeted retail evidence and a
    verified-manifest row, so a BLOCKED record for them would withdraw real
    evidence; the sweep skips them all the same.
    """
    return {r["function"]: set(r["seeds"]) for r in load_records() if r.get("blocked_record")}


POINTER_BUFFER = 0x4000
"""Bytes per pointer argument: 256 random bytes then zeroed tail.

The 256 random bytes are the original pattern. The zeroed tail exists because a
recovered native can scan past the seeded region (the scanned window reaches
+0x3d38 in src/human/HumanAI_InPose.c), and past it the two runs would read
different garbage. Keeping the tail explicitly zeroed makes that region identical on
both sides. Sizing is by rule, not per function, so the input stays one shape.
"""


def seed_arguments(fn, seed: int, alloc_buffer) -> list[int]:
    """The sweep's synthetic argument vector for one function and seed.

    Shared by the sweep and by the non-termination proof so the two can never
    disagree about which input is being discussed. ``alloc_buffer`` takes bytes
    and returns a guest address initialised with them on both sides.
    """
    rng = random.Random(f"{fn.name}:{seed}")
    args = []
    for i in range(fn.nargs):
        if fn.arg_is_ptr & (1 << i):
            body = bytes(rng.getrandbits(8) if j % 4 else 0 for j in range(256))
            args.append(alloc_buffer(body + bytes(POINTER_BUFFER - 256)))
        else:
            args.append(rng.randrange(0, 8))
    return args
