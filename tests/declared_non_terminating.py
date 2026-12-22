"""Declared non-terminating differential cases.

One registry, one vocabulary. A retail body that waits on state no synthetic
fixture can advance burns its watchdog budget on every suite run, and a suite that
pays that cost repeatedly is a suite people start deselecting by hand. Those cases
are declared, so the harness skips them immediately and *says why*.

The declaration lives in ``tests/data/nonterminating_generic_sweep.json`` -- the same
file the per-active-function sweep reads for its per-seed skips -- so a function
cannot be declared non-terminating in one place and not in the other. Each record
carries the reason read off the retail instructions (``waits_on``), the command that
reproduces the hang (``repro``), and whether a BLOCKED record covers it
(``blocked_record``) or its own targeted differential test does; ``tools/igi_verify.py``
refuses an entry that resolves to neither.

The skip reason is deliberately distinct: ``declared-non-terminating`` is counted
apart from every other skip, so a declaration can never be mistaken for evidence.
"""
from __future__ import annotations

import json
import os
from dataclasses import dataclass
from pathlib import Path

REGISTRY = Path(__file__).with_name("data") / "nonterminating_generic_sweep.json"
REPORT_ENV = "IGI_DECLARED_NON_TERMINATING_REPORT"
SKIP_PREFIX = "declared-non-terminating"


@dataclass(frozen=True)
class Entry:
    name: str
    address: int
    seeds: tuple[int, ...]
    waits_on: str
    repro: str
    record: str
    blocked_record: bool


def load(path: Path | None = None) -> dict[str, Entry]:
    """Read the registry; a record without a reason or a repro is an error."""
    registry = Path(path or REGISTRY)
    entries: dict[str, Entry] = {}
    if not registry.is_file():
        return entries
    data = json.loads(registry.read_text())
    for lineno, record in enumerate(data.get("records", []), 1):
        name = record.get("function", "")
        if not name:
            raise ValueError(f"{registry.name}: record {lineno} has no function name")
        waits_on = str(record.get("waits_on", "")).strip()
        repro = str(record.get("repro", "")).strip()
        if not waits_on:
            raise ValueError(f"{registry.name}: {name} has no waits_on reason")
        if not repro:
            raise ValueError(f"{registry.name}: {name} has no repro command")
        entries[name] = Entry(
            name=name,
            address=int(str(record["address"]), 16),
            seeds=tuple(sorted(int(seed) for seed in record.get("seeds", ()))),
            waits_on=waits_on,
            repro=repro,
            record=str(record.get("record", "")),
            blocked_record=bool(record.get("blocked_record")),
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
