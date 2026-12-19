"""Exhaustive catalog differential test across all active src/ C11 functions."""
from __future__ import annotations

import unittest

from tests.emu import Emu, find_retail_exe, verify_retail_sha256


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

    def test_retail_binary_and_active_count(self) -> None:
        funcs = self.emu.list_active()
        self.assertGreaterEqual(
            len(funcs),
            550,
            f"Expected at least 550 active src/ C11 functions, got {len(funcs)}",
        )

    def test_every_active_function_matches_retail_igi_exe(self) -> None:
        """Run every active src/ C11 function against retail IGI.EXE with scratch buffers
        and varied scalar arguments; zero functions may diverge."""
        funcs = self.emu.list_active()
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
                    f"src=0x{res.eax:08X} retail=0x{res.retail_eax:08X} {res.detail}"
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
                        f"src=0x{res2.eax:08X} retail=0x{res2.retail_eax:08X} {res2.detail}"
                    )

        self.assertEqual(
            mismatches,
            [],
            "src/ C11 functions diverged from retail IGI.EXE:\n  " + "\n  ".join(mismatches),
        )
        self.assertGreater(
            identical_count,
            500,
            f"Expected >500 isolated IDENTICAL executions, got {identical_count}",
        )


if __name__ == "__main__":
    unittest.main()
