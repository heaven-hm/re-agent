"""Live headless engine differential test against US retail IGI.EXE.

Boots `igi1` in headless mode (`IGI_HEADLESS=1`) against the real US retail game
folder with `IGI_NATIVE_CHECK` enabled so live engine calls execute both the
reconstructed `src/` C11 code and the retail `IGI.EXE` code from identical
in-game state.

The test also treats fatal integration output as a failure: modal MessageBoxA
errors, missing resources, null/unknown dispatch, render/audio shutdown
exceptions, and early nonzero exits.  Per-function Unicorn tests cannot see
those full-boot hangs.
"""
from __future__ import annotations

import os
import re
import subprocess
import tempfile
import unittest
from pathlib import Path

from tests.emu import find_igi1_binary, find_retail_exe, verify_retail_sha256
from tests.helpers.boot_sentinels import decode_output, find_fatal_lines
import pytest

# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail


class TestLiveEngineBootParity(unittest.TestCase):
    def test_headless_live_boot_native_check(self) -> None:
        igi1 = find_igi1_binary()
        exe = find_retail_exe()
        verify_retail_sha256(exe)

        env = dict(os.environ)
        env["IGI_DIR"] = str(exe.parent)
        env["IGI_EXE"] = str(exe)
        env["IGI_CONFIG"] = str(Path(__file__).resolve().parent / "fixtures" / "empty.ini")
        env["IGI_HEADLESS"] = "1"
        env["IGI_NO_HOST_INPUT"] = "1"
        env["IGI_SRC_NATIVE"] = "1"
        # Compare 250 live engine calls (every 5th call to span initialization, QVM, movie & menu)
        env["IGI_NATIVE_CHECK"] = "250::5"

        timed_out = False
        proc: subprocess.CompletedProcess[str] | None = None
        output = ""

        with tempfile.TemporaryDirectory() as tmpdir:
            try:
                proc = subprocess.run(
                    [str(igi1), str(exe.parent)],
                    cwd=tmpdir,
                    env=env,
                    capture_output=True,
                    text=True,
                    timeout=45,
                )
                output = decode_output(proc.stdout) + decode_output(proc.stderr)
            except subprocess.TimeoutExpired as exc:
                timed_out = True
                output = decode_output(exc.stdout) + decode_output(exc.stderr)

        fatal_lines = find_fatal_lines(output)
        if not timed_out and proc is not None and proc.returncode not in (0, None):
            fatal_lines.append(f"process exited early with status {proc.returncode}")

        if fatal_lines:
            unique = list(dict.fromkeys(fatal_lines))
            self.fail(
                "Live boot produced fatal runtime/dialog errors:\n"
                + "\n".join(unique[:40])
                + "\n\nOutput tail:\n"
                + output[-4000:]
            )

        checks = re.findall(r"check ([0-9A-F]{8}): call \d+ (identical|DIFFERENT)", output)
        different = [fn for fn, verdict in checks if verdict == "DIFFERENT"]
        identical = [fn for fn, verdict in checks if verdict == "identical"]

        diff_lines = [
            line for line in output.splitlines()
            if "DIFFERENT" in line or re.search(r"check [0-9A-F]{8}: (mem|r\d|esp|eax|x87|st)", line)
        ]
        self.assertEqual(
            different,
            [],
            "Live game boot differential check found mismatches:\n" + "\n".join(diff_lines[:30]),
        )
        self.assertGreaterEqual(
            len(identical),
            50,
            f"Expected >=50 live differential checks during boot, got {len(identical)}.\nOutput:\n{output[-2000:]}",
        )


if __name__ == "__main__":
    unittest.main()
