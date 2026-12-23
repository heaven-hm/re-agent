#!/usr/bin/env python3
"""Show the retail-oracle status of the two manifest functions that had none.

``SectorObject_Create`` was removed from ``tools/us_verified_catalog.txt``
because the Unicorn retail oracle cannot compare it; ``RainObj_AllocDrops`` only
became verifiable after its allocator dependency was mocked symmetrically. This
script reproduces the evidence behind ``docs/US_VERIFIED_BLOCKED.md``:

    python3 tools/probe_blocked_manifests.py

For each function it runs the raw fixture used by the IGI-RE-style suite and
then a variant with the allocator/pool callee faked. Two outcomes matter:

  * raw fixture   - the retail oracle FAULTs, so there is no comparison at all;
  * faked callee  - the oracle runs, but the comparison then diverges, because
                    the C11 side calls the callee directly (native-to-native)
                    while the same call is faked on the retail side.

For ``SectorObject_Create`` neither outcome is a pass, so it stays BLOCKED. For
``RainObj_AllocDrops`` the faked comparison is symmetric and does pass, which is
what earned it its manifest entry. Requires the retail US ``IGI.EXE`` (SHA-256 dea34892...915a01) and a built ``build/igi1``.
"""
from __future__ import annotations

import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))

from tests.harness import Harness  # noqa: E402

MEM_ALLOC = 0x004B0C60
POOL_INIT = 0x004B0B00


def _attempt(harness: Harness, name: str, setup, fakes=None, label: str = "") -> None:
    emu = harness.emu
    emu.reset()
    args = setup()
    fn = emu._funcs_by_name[name]
    emu.unfake()
    for addr, spec in (fakes or {}).items():
        emu.fake(addr, *spec)
    regions = dict(harness._bufs)
    harness._bufs = {}
    src = emu.call_src(fn, *args)
    emu.unfake()
    ref, _ = harness.oracle.run(fn.addr, list(args), regions, fn.ret_mask, fakes or {})
    print(f"{label:22s} src={src.status:9s} retail-oracle={ref.status:5s} {ref.detail}")


def _check(harness: Harness, name: str, setup, fakes, label: str) -> None:
    try:
        harness.check(name, setup=setup, fakes=fakes)
    except BaseException as exc:  # noqa: BLE001 - report, do not mask
        first = str(exc).splitlines()[0]
        print(f"{label:22s} comparison FAILED: {first[:120]}")
    else:
        print(f"{label:22s} comparison PASSED")


def main() -> int:
    h = Harness()
    try:
        print("RainObj_AllocDrops (0x004F8040)")
        _attempt(h, "RainObj_AllocDrops", lambda: (h.alloc(bytes(0x3000)),), None, "raw fixture")
        _attempt(h, "RainObj_AllocDrops", lambda: (h.alloc(bytes(0x3000)),),
                 {MEM_ALLOC: (2, 0, 0x01111000)}, "with Mem_Alloc faked")
        _check(h, "RainObj_AllocDrops", lambda e: (e.alloc(bytes(0x3000)),),
               {MEM_ALLOC: (2, 0, 0x01111000)}, "faked comparison")

        print("SectorObject_Create (0x004DDF60)")
        _attempt(h, "SectorObject_Create", lambda: (h.alloc(bytes(0x400)),), None, "raw fixture")
        _attempt(h, "SectorObject_Create", lambda: (h.alloc(bytes(0x400)),),
                 {POOL_INIT: (4, 0, 0)}, "with Pool_Init faked")
        _check(h, "SectorObject_Create", lambda e: (e.alloc(bytes(0x400)),),
               {POOL_INIT: (4, 0, 0)}, "faked comparison")
    finally:
        h.close()
    return 0


if __name__ == "__main__":
    sys.exit(main())
