"""Dedicated test record for SymbolTable_Find (``src/script/SymbolTable_Find.c``).

The native is refused by the source bridge at ``implicit-int-to-ptr-assign``
(``bytePtr5 = name``), so no differential run of its C11 body is possible yet.
The body was corrected in this branch: the bucket slot holds a 32-bit guest
address, so it is read as a dword and translated (``igi_ptr(*(uint32_t *)...``)
instead of being read as a pointer-sized value and left as a host pointer. This
tripwire pins that fix and the refused state so neither drifts silently.
"""
from __future__ import annotations

import json
from pathlib import Path

REPO_ROOT = Path(__file__).resolve().parents[2]
SOURCE = REPO_ROOT / "src/script/SymbolTable_Find.c"


def test_SymbolTable_Find_bucket_read_is_translated() -> None:
    body = SOURCE.read_text()
    assert "uintPtr2 = (uint32_t *)igi_ptr((uintptr_t)(*(uint32_t *)igi_ptr((uintptr_t)((*table + intValue4 * 0xc)))));" in body, (
        "the bucket slot must be read as a dword and translated; reading it as a pointer-sized "
        "value left a guest address in a host pointer and SIGBUSed the removal path"
    )


def test_SymbolTable_Find_is_still_refused_by_the_bridge() -> None:
    rejections = REPO_ROOT / "build" / "gen" / "src_native_rejections.json"
    if not rejections.is_file():
        return
    records = json.loads(rejections.read_text())["records"]
    entry = next((r for r in records if r["function"] == "SymbolTable_Find"), None)
    assert entry is not None, "SymbolTable_Find is now active: replace this tripwire with a differential test"
    assert entry["primary_reason"] == "implicit-int-to-ptr-assign", entry
