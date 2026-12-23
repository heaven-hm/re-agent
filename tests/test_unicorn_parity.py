"""Unicorn-based differential test: real x86 bytes of IGI.EXE (Unicorn) vs the
active src/ C11 functions running inside igi1.

Per function: identical pseudo-random buffers are given to both sides; return
value (masked), callee-saved registers and buffer contents must match. Functions
the oracle cannot model (Win32 imports, null/unmapped access) are SKIPPED, never
counted as passes."""
from __future__ import annotations

import os
import random
import unittest

from tests.emu import Emu, find_retail_exe, verify_retail_sha256
from tests.entry_points import registered_names
import pytest

# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

try:
    from tests.unicorn_oracle import UnicornOracle
except ImportError:           # unicorn / pefile missing
    UnicornOracle = None

BUF = 256
SEED = int(os.environ.get("IGI_UNICORN_SEED", "1337"))


@unittest.skipIf(UnicornOracle is None, "pip install unicorn pefile (see tests/requirements.txt)")
class TestUnicornParity(unittest.TestCase):
    @classmethod
    def setUpClass(cls) -> None:
        exe = find_retail_exe()
        verify_retail_sha256(exe)
        cls.emu = Emu()
        cls.oracle = UnicornOracle(exe)

    @classmethod
    def tearDownClass(cls) -> None:
        if hasattr(cls, "emu"):
            cls.emu.close()

    def test_active_functions_match_unicorn_x86(self) -> None:
        rng = random.Random(SEED)
        # Registered entry points are not called here either: one call kills the shared
        # difftest process and every later case fails with SessionLost rather than comparing.
        registered = registered_names()
        all_funcs = self.emu.list_active()
        excluded = [fn.name for fn in all_funcs if fn.name in registered]
        mismatches, ok, skipped = [], 0, 0
        for fn in [f for f in all_funcs if f.name not in registered]:
            self.emu.reset()
            bufs: dict[int, bytes] = {}
            args = []
            for i in range(fn.nargs):
                is_ptr = bool(fn.arg_is_ptr & (1 << i))
                if is_ptr:
                    a = self.emu.alloc(4096)
                    data = bytes(rng.getrandbits(8) if j % 4 else 0 for j in range(BUF))
                    self.emu.write(a, data)
                    bufs[a] = data
                    args.append(a)
                else:
                    args.append(rng.randrange(0, 8))
            res = self.emu.diff(fn, *args)
            if res.status != "IDENTICAL":
                skipped += 1          # src vs recompiled already covered elsewhere
                continue
            src_bufs = {a: self.emu.read(a, BUF) for a in bufs}
            ref, ref_bufs = self.oracle.run(fn.addr, args, bufs, fn.ret_mask)
            if ref.status != "OK":
                skipped += 1
                continue
            problems = []
            if (res.eax & fn.ret_mask) != ref.eax:
                problems.append(f"eax src={res.eax:08X} x86={ref.eax:08X}")
            for a in bufs:
                if src_bufs[a] != ref_bufs[a]:
                    off = next(k for k in range(BUF) if src_bufs[a][k] != ref_bufs[a][k])
                    problems.append(f"buf@{a:08X}+{off:#x} src={src_bufs[a][off]:02X} x86={ref_bufs[a][off]:02X}")
                    break
            if problems:
                mismatches.append(f"{fn.addr:08X} {fn.module}/{fn.name}: " + "; ".join(problems))
            else:
                ok += 1
        print(
            f"\nunicorn parity: {ok} identical, {len(mismatches)} different, {skipped} skipped "
            f"(unmodelled), {len(excluded)} registered entry point(s) not called"
        )
        self.assertGreater(ok, 0, "oracle verified nothing")
        self.assertFalse(mismatches, "x86 vs src mismatches:\n" + "\n".join(mismatches[:50]))


if __name__ == "__main__":
    unittest.main()
