"""Exhaustive guest-parity sweep across all active src/ C11 functions.

Every call here goes through ``Emu.diff``, i.e. C11 against this project's own
recompiled guest translation (see ``tests/emu.py``). It is a broad regression
sweep, not retail-differential evidence: retail evidence comes from
``tests.harness.Harness.check`` / ``tests/test_us_verified_igire.py`` only.
"""
from __future__ import annotations

import unittest

from tests.emu import Emu, find_retail_exe, verify_retail_sha256
from tests.entry_points import registered_names
import pytest

# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail


class TestActiveCatalogParity(unittest.TestCase):
    emu: Emu

    @classmethod
    def setUpClass(cls) -> None:
        verify_retail_sha256(find_retail_exe())
        cls.emu = Emu()

    @classmethod
    def tearDownClass(cls) -> None:
        if hasattr(cls, "emu"):
            cls.emu.close()

    def test_active_count(self) -> None:
        funcs = self.emu.list_active()
        self.assertGreaterEqual(
            len(funcs),
            550,
            f"Expected at least 550 active src/ C11 functions, got {len(funcs)}",
        )

    def test_every_active_function_matches_recompiled_guest(self) -> None:
        """Compare every active C11 function with the recompiled guest using scratch
        buffers and varied scalar arguments; zero functions may diverge."""
        # A registered entry point cannot be called from a fixture, and calling one kills the
        # shared difftest process -- every later case in the session then fails with SessionLost
        # (measured 2026-12-23). They are excluded from the sweep and counted as excluded, never
        # as identical.
        registered = registered_names()
        all_funcs = self.emu.list_active()
        funcs = [fn for fn in all_funcs if fn.name not in registered]
        excluded = [fn.name for fn in all_funcs if fn.name in registered]
        mismatches: list[str] = []
        identical_count = 0

        for fn in funcs:
            self.emu.reset()
            # Vector 1: 4 KiB zeroed guest heap blocks for pointer params;
            # 0 for scalar indices (pure-scalar functions get scalar args here,
            # not heap buffers; vector 2 covers varied scalars).
            ptr_args = [
                self.emu.alloc(4096) if (fn.arg_is_ptr & (1 << i)) else 0
                for i in range(fn.nargs)
            ]
            res = self.emu.diff(fn, *ptr_args)
            if res.status == "DIFFERENT":
                mismatches.append(
                    f"{fn.addr:08X} {fn.module}/{fn.name} (scratch args): "
                    f"src=0x{res.eax:08X} guest=0x{res.guest_eax:08X} {res.detail}"
                )
                continue
            if res.status == "IDENTICAL":
                identical_count += 1

            # Vector 2: for pure-scalar functions (arg_is_ptr == 0 and nargs > 0), also test
            # small positive integer inputs (1, 2, 3, ...) to exercise index/switch branches.
            if fn.nargs > 0 and fn.arg_is_ptr == 0:
                self.emu.reset()
                scalar_args = [i + 1 for i in range(fn.nargs)]
                res2 = self.emu.diff(fn, *scalar_args)
                if res2.status == "DIFFERENT":
                    mismatches.append(
                        f"{fn.addr:08X} {fn.module}/{fn.name} (scalar args {scalar_args}): "
                        f"src=0x{res2.eax:08X} guest=0x{res2.guest_eax:08X} {res2.detail}"
                    )

        self.assertEqual(
            mismatches,
            [],
            "src/ C11 functions diverged from the recompiled guest:\n  " + "\n  ".join(mismatches),
        )
        if excluded:
            print(
                f"\ncatalog parity: {len(excluded)} registered entry point(s) not called: "
                + ", ".join(sorted(excluded))
            )
        self.assertGreater(
            identical_count,
            500,
            f"Expected >500 isolated IDENTICAL executions, got {identical_count}",
        )


if __name__ == "__main__":
    unittest.main()
