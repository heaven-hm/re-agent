"""Dedicated record for ``EditRigidObjAttachedToBone_Changed`` (``src/editrigidobjattachedtobone/EditRigidObjAttachedToBone_Changed.c``).

This native is not active: the source bridge rejects it at the ``local-stack-array`` stage, so no
differential comparison of its C11 body against the retail x86 is possible. Its honest
status is BLOCKED, recorded in ``docs/US_VERIFIED_BLOCKED.md``.

This file is a **tripwire, not evidence**: it is not a differential test and proves
nothing about retail behaviour. It pins two facts about
this one function so neither can drift silently:

  1. the BLOCKED record still exists, and the function is not simultaneously claimed as
     verified in a manifest;
  2. the recovered body still has no unsigned pointer rewind -- the defect the sweep
     fixed -- which is a property of this file, not a copy of the ledger.
"""
from __future__ import annotations

import re
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parents[2]
BLOCKED = REPO_ROOT / "docs" / "US_VERIFIED_BLOCKED.md"
SOURCE = REPO_ROOT / "src/editrigidobjattachedtobone/EditRigidObjAttachedToBone_Changed.c"
NAME = "EditRigidObjAttachedToBone_Changed"
REWIND = re.compile(r"\+\s*-[A-Za-z_]\w*")
MANIFESTS = (
    "tools/us_verified_catalog.txt",
    "tools/us_verified_native_batch.txt",
    "tools/x87_verified_functions.txt",
)


def test_EditRigidObjAttachedToBone_Changed_is_recorded_blocked_and_rewind_free() -> None:
    assert BLOCKED.is_file(), f"{BLOCKED} is missing"
    text = BLOCKED.read_text()
    assert f"## {NAME} — " in text or f"## {NAME} - " in text, (
        f"{NAME} has no BLOCKED record; if it now has a retail differential test, "
        "delete this file and add the real test instead"
    )
    for rel in MANIFESTS:
        path = REPO_ROOT / rel
        if path.is_file() and NAME in path.read_text():
            raise AssertionError(
                f"{NAME} is BLOCKED but listed in {rel}; a manifest entry would claim "
                "retail evidence that does not exist"
            )
    body = SOURCE.read_text(errors="ignore")
    hits = [
        f"{n}: {line.strip()}"
        for n, line in enumerate(body.splitlines(), 1)
        if REWIND.search(line) and not line.lstrip().startswith(("//", "*", "/*"))
    ]
    assert not hits, f"{NAME} rewinds a pointer with an unsigned negation: {hits[:4]}"
