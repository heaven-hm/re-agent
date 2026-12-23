"""Module-level differential tests modeled on neonixmoddingteam/IGI-RE/tests.

Constructs populated guest structures and globals in `g_mem` and verifies that
reconstructed `src/` C11 functions produce bit-for-bit identical return values
and memory writes compared to the US retail v1.0 `IGI.EXE`.
"""
from __future__ import annotations

import struct
import unittest

from tests.emu import Emu
import pytest

# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail


class TestModulesIgiReStyle(unittest.TestCase):
    emu: Emu

    @classmethod
    def setUpClass(cls) -> None:
        cls.emu = Emu()

    @classmethod
    def tearDownClass(cls) -> None:
        if hasattr(cls, "emu"):
            cls.emu.close()

    def setUp(self) -> None:
        self.emu.reset()

    def test_addammo_create_and_get_params(self) -> None:
        if self.emu.has_func("AddAmmo_Create"):
            task = self.emu.alloc(0x80)
            # Fill struct with non-zero pattern so zeroing at +0x20, +0x24, +0x44 is observable
            self.emu.write(task, b"\xAA" * 0x80)
            res = self.emu.check("AddAmmo_Create", task)
            self.assertEqual(res.eax, 0)
            self.assertEqual(self.emu.u32(task + 0x20), 0)
            self.assertEqual(self.emu.u8(task + 0x24), 0)
            self.assertEqual(self.emu.u16(task + 0x44), 0)
            self.assertGreater(res.writes, 0)

        if self.emu.has_func("AddAmmo_GetParams"):
            task = self.emu.alloc(0x80)
            out = self.emu.alloc(16)
            self.emu.u32(0x005BE310, 0xCAFEBABE)
            res = self.emu.check("AddAmmo_GetParams", task, out)
            self.assertEqual(res.eax, 0)
            self.assertEqual(self.emu.u32(out), 0xCAFEBABE)

    def test_core_appcontext_accessors(self) -> None:
        app_getters = [
            "AppContext_GetCmdLine",
            "AppContext_GetCompileScripts",
            "AppContext_GetCountry",
            "AppContext_GetDebugText",
            "AppContext_GetLightmapsUsed",
            "AppContext_GetName",
            "AppContext_GetPlayIntro",
            "AppContext_GetQvmOnly",
            "AppContext_GetTerrainLightmapsUsed",
        ]
        checked = 0
        for name in app_getters:
            if self.emu.has_func(name):
                self.emu.check(name)
                checked += 1
        self.assertGreaterEqual(checked, 5)

    def test_weapon_and_ammo_subsystem_parity(self) -> None:
        funcs = [
            fn for fn in self.emu.list_active()
            if fn.module in ("weapon", "ammotype", "dragunov", "flashbang")
        ]
        self.assertGreater(len(funcs), 10)
        for fn in funcs:
            self.emu.reset()
            # Pre-seed non-zero struct memory to verify field reads & mutations match retail
            args = []
            for _ in range(fn.nargs):
                blk = self.emu.alloc(4096)
                self.emu.write(blk, struct.pack("<16I", *range(1, 17)))
                args.append(blk)
            res = self.emu.diff(fn, *args)
            self.assertNotEqual(
                res.status,
                "DIFFERENT",
                f"{fn.name} diverged: {res.detail}",
            )

    def test_ai_level_world_and_task_subsystems(self) -> None:
        target_modules = {"ai", "level", "world", "task", "qvm", "script", "camera", "menu"}
        funcs = [fn for fn in self.emu.list_active() if fn.module in target_modules]
        self.assertGreater(len(funcs), 40)
        verified = 0
        for fn in funcs:
            self.emu.reset()
            args = []
            for i in range(fn.nargs):
                if fn.arg_is_ptr & (1 << i):
                    blk = self.emu.alloc(4096)
                    self.emu.u32(blk, 0x12345678)
                    args.append(blk)
                else:
                    blk = self.emu.alloc(4096)
                    args.append(blk)
            res = self.emu.diff(fn, *args)
            self.assertNotEqual(res.status, "DIFFERENT", f"{fn.name} diverged: {res.detail}")
            if res.status == "IDENTICAL":
                verified += 1
        self.assertGreater(verified, 30)


if __name__ == "__main__":
    unittest.main()
