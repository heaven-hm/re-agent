"""Typed globals at retail addresses and signature recovery regression tests."""
from __future__ import annotations

import re
import sys
import unittest
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))


class TestTypedGlobals(unittest.TestCase):
    def test_every_reference_global_is_typed_at_original_address(self) -> None:
        try:
            from igire_reference import load_reference
        except ModuleNotFoundError:
            self.skipTest("reference parser unavailable")
        igire = ROOT.parent / "IGI-RE"
        if not igire.is_dir():
            self.skipTest("IGI-RE checkout not present")
        ref = load_reference(igire)
        at = {}
        addr_c = igire / "src" / "addr.c"
        if addr_c.is_file():
            for m in re.finditer(r"AT\s*\(\s*([A-Za-z_]\w*)\s*,\s*0x([0-9A-Fa-f]+)\s*\)", addr_c.read_text()):
                at[m.group(1)] = int(m.group(2), 16)
        header = (ROOT / "src" / "typed_globals.h").read_text()
        missing = []
        for g in ref.globals:
            addr = at.get(g.name, g.addr)
            m = re.search(rf"(?m)^#define {re.escape(g.name)}\s+.*0x{addr:08X}u", header)
            if not m:
                missing.append((g.name, f"0x{addr:08X}"))
        self.assertFalse(missing, f"missing typed globals: {missing[:20]}")
        self.assertGreaterEqual(len(ref.globals), 2000)


class TestSignatureRecovery(unittest.TestCase):
    def test_no_raw_suffix_or_igl_reference_name_in_src(self) -> None:
        for p in (ROOT / "src").rglob("*"):
            if p.suffix not in (".c", ".h"):
                continue
            text = p.read_text(errors="replace")
            self.assertNotIn("__igire_raw", text, str(p))
            self.assertNotIn("IGI-RE", text, str(p))

    def test_error_show_is_variadic(self) -> None:
        head = (ROOT / "src" / "error" / "error.h").read_text()
        src = (ROOT / "src" / "error" / "Error_Show.c").read_text()
        self.assertIn("void Error_Show(const char * fmt, ...)", head)
        self.assertIn("void Error_Show(const char * fmt, ...)", src)

    def test_direct_single_definitions(self) -> None:
        # Adapters must be a single public function, not wrapper + _impl pairs.
        for p in (ROOT / "src").glob("*/*.c"):
            text = p.read_text(errors="replace")
            self.assertNotRegex(text, r"\b\w+_impl\s*\(", str(p))


if __name__ == "__main__":
    unittest.main()
