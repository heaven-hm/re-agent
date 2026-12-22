"""Declared non-terminating differential cases.

Some retail bodies wait on state a synthetic fixture cannot advance -- a loop
that re-reads a global, or a call into the CRT. Each such case burns its watchdog
budget on every suite run, and a suite that pays that cost repeatedly is a suite
people start deselecting by hand.

`tests/declared_non_terminating.txt` declares them with the reason read off the
retail instructions, so the harness can skip them immediately and *say why*, and
`tools/igi_verify.py` refuses an entry that does not resolve to a BLOCKED record.

The skip reason is deliberately distinct: `declared-non-terminating` is counted
apart from every other skip, so a declaration can never be mistaken for evidence.
"""
from __future__ import annotations

import json
import os
from dataclasses import dataclass
from pathlib import Path

REGISTRY = Path(__file__).with_name("declared_non_terminating.txt")
REPORT_ENV = "IGI_DECLARED_NON_TERMINATING_REPORT"
SKIP_PREFIX = "declared-non-terminating"


@dataclass(frozen=True)
class Entry:
    name: str
    address: int
    waits_on: str
    repro: str
    record: str


def load(path: Path | None = None) -> dict[str, Entry]:
    """Parse the registry; a malformed line is an error, not a silent skip."""
    registry = Path(path or REGISTRY)
    entries: dict[str, Entry] = {}
    if not registry.is_file():
        return entries
    for lineno, raw in enumerate(registry.read_text().splitlines(), 1):
        if raw.strip().startswith("#") or not raw.strip():
            continue
        line = raw.strip()
        parts = [part.strip() for part in line.split("|")]
        if len(parts) != 5:
            raise ValueError(f"{registry.name}:{lineno}: expected 5 fields, got {len(parts)}")
        name, address, waits_on, repro, record = parts
        if not address.startswith("0x"):
            raise ValueError(f"{registry.name}:{lineno}: address must be 0x-prefixed, got {address!r}")
        if not repro.startswith("Repro:"):
            raise ValueError(f"{registry.name}:{lineno}: fourth field must be 'Repro: <command>'")
        entries[name] = Entry(
            name=name,
            address=int(address, 16),
            waits_on=waits_on,
            repro=repro[len("Repro:"):].strip(),
            record=record,
        )
    return entries


_CACHE: dict[str, Entry] | None = None


def entries() -> dict[str, Entry]:
    global _CACHE
    if _CACHE is None:
        _CACHE = load()
    return _CACHE


def reason_for(name: str) -> str | None:
    entry = entries().get(name)
    if entry is None:
        return None
    return f"{name} waits on {entry.waits_on}"


def note_skip(name: str, case: str) -> None:
    """Append one declared skip to the report the gate counts separately."""
    path = os.environ.get(REPORT_ENV, "")
    if not path:
        return
    entry = entries().get(name)
    record = {"case": case, "name": name,
              "reason": SKIP_PREFIX + (f": {entry.waits_on}" if entry else ""),
              "record": entry.record if entry else ""}
    target = Path(path)
    target.parent.mkdir(parents=True, exist_ok=True)
    with target.open("a", encoding="utf-8") as handle:
        handle.write(json.dumps(record) + "\n")
