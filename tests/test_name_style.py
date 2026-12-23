"""The naming ratchet and the declared-override contract.

Two things are checked here, both without the retail executable:

* ``tools/name_residue_baseline.txt`` pins how much decompiler residue each module carries,
  and no module may exceed its pin (``CODING_STANDARDS.md``, "Names describe meaning");
* every declaration in ``tools/names/<module>.json`` still describes the code it claims to,
  and applying it leaves the tree unchanged, so a rename is re-appliable and cannot silently
  drift onto rewritten code.
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

import check_names  # noqa: E402
import name_overrides  # noqa: E402


def test_no_module_exceeds_its_residue_pin() -> None:
    report = check_names.collect()
    pinned = check_names.read_baseline()
    assert pinned, "tools/name_residue_baseline.txt is missing or empty"

    unpinned = sorted(module for module in report["modules"] if module not in pinned)
    assert not unpinned, f"modules measured but not pinned: {unpinned}"

    breaches = {
        module: (bucket["total"], pinned[module])
        for module, bucket in report["modules"].items()
        if bucket["total"] > pinned[module]
    }
    assert not breaches, f"decompiler residue grew above its pin: {breaches}"


def test_declared_names_match_the_code_they_describe() -> None:
    for module in name_overrides.declared_modules():
        for path in sorted((ROOT / "src" / module).glob("*.c")):
            text = path.read_text()
            try:
                _, digest = name_overrides.apply_to_text(module, path.stem, text)
            except name_overrides.OverrideError as error:  # pragma: no cover - failure path
                raise AssertionError(str(error)) from error
            if digest is not None:
                name_overrides.verify_digest(module, path.stem, digest)


def test_applying_declarations_leaves_the_tree_unchanged() -> None:
    """A fresh pass must be a no-op, which is what makes the stage safe to re-run."""
    result = subprocess.run(
        [sys.executable, str(ROOT / "tools" / "apply_name_overrides.py"), "--check"],
        capture_output=True,
        text=True,
        cwd=str(ROOT),
    )
    assert result.returncode == 0, result.stdout + result.stderr
    assert "need renaming" in result.stdout
    assert "0 file(s) need renaming" in result.stdout, result.stdout
