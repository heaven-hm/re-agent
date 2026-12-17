"""Live headless engine differential test against US retail IGI.EXE.

Boots `igi1` in headless mode (`IGI_HEADLESS=1`) against the real US retail game
folder with `IGI_NATIVE_CHECK` enabled so live engine calls execute both the
reconstructed `src/` C11 code and the retail `IGI.EXE` code from identical
in-game state.
"""
from __future__ import annotations

import os
import re
import subprocess
import tempfile
import unittest

from tests.emu import find_igi1_binary, find_retail_exe, verify_retail_sha256


class TestLiveEngineBootParity(unittest.TestCase):
    def test_headless_live_boot_native_check(self) -> None:
        igi1 = find_igi1_binary()
        exe = find_retail_exe()
        verify_retail_sha256(exe)

        env = dict(os.environ)
        env["IGI_DIR"] = str(exe.parent)
        env["IGI_EXE"] = str(exe)
        env["IGI_HEADLESS"] = "1"
        env["IGI_NO_HOST_INPUT"] = "1"
        env["IGI_SRC_NATIVE"] = "1"
        # Compare 250 live engine calls (every 5th call to span initialization, QVM, movie & menu)
        env["IGI_NATIVE_CHECK"] = "250::5"

        with tempfile.TemporaryDirectory() as tmpdir:
            try:
                proc = subprocess.run(
                    [str(igi1), str(exe.parent)],
                    cwd=tmpdir,
                    env=env,
                    capture_output=True,
                    text=True,
                    timeout=30,
                )
                output = (proc.stdout or "") + (proc.stderr or "")
            except subprocess.TimeoutExpired as exc:
                out_b = exc.stdout or b""
                err_b = exc.stderr or b""
                output = (
                    (out_b.decode(errors="replace") if isinstance(out_b, bytes) else out_b)
                    + (err_b.decode(errors="replace") if isinstance(err_b, bytes) else err_b)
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
