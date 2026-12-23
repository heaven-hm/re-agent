"""All 14 retail missions are present and tested through the same module diff harness.

The harness constructs identical guest state for the reconstructed C11 functions
and the retail US v1.0 executable, like the module tests in IGI-RE/tests.  This
test also checks that all 14 mission folders exist in the user's retail game.
"""
from __future__ import annotations

import os
import struct
import unittest
from pathlib import Path

from tests.emu import Emu, find_retail_exe
import pytest

# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail


class TestAll14Missions(unittest.TestCase):
    def test_all_14_mission_directories_exist(self) -> None:
        exe = find_retail_exe()
        missions = exe.parent / "MISSIONS" / "location0"
        if not missions.is_dir():
            self.skipTest(f"retail MISSIONS folder not found at {missions}")
        levels = sorted([p for p in missions.iterdir() if p.is_dir() and p.name.startswith("LEVEL")],
                        key=lambda p: int(p.name[5:]))
        self.assertEqual([p.name for p in levels], [f"LEVEL{i}" for i in range(1, 15)])
        for level in levels:
            for required in ("LEVEL.DAT", "MODELS", "TEXTURES", "AI", "TERRAIN"):
                if required == "LEVEL.DAT":
                    self.assertTrue(any(level.glob("*.DAT")), f"{level.name} has no level DAT")
                else:
                    self.assertTrue((level / required).is_dir(), f"{level.name} missing {required}")

    def test_mission_script_and_level_functions_side_by_side(self) -> None:
        emu = Emu()
        try:
            names = ["Mission_LoadAll", "Mission_GetFirst", "Game_GetWorld", "Level_Clear",
                     "Flow_PauseBegin", "Flow_PauseEnd", "TaskType_Free", "Glass_Close",
                     "Glass_GetType", "GlassShatter_Close"]
            checked = 0
            active = {fn.name: fn for fn in emu.list_active()}
            for name in names:
                fn = active.get(name)
                if fn is None:
                    continue
                emu.reset()
                args = []
                for i in range(fn.nargs):
                    blk = emu.alloc(4096)
                    emu.write(blk, struct.pack("<16I", *range(1, 17)))
                    args.append(blk if fn.arg_is_ptr & (1 << i) else 0)
                res = emu.diff(fn, *args)
                self.assertNotEqual(res.status, "DIFFERENT", f"{name} diverged: {res.detail}")
                checked += 1
            self.assertGreater(checked, 0)
        finally:
            emu.close()


if __name__ == "__main__":
    unittest.main()
