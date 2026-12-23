"""The active natives a sweep must never call, read from `tools/entry_point_natives.txt`.

A process entry point or an OS-invoked callback has no call site a fixture can reproduce, so
calling one does not merely fail that case: the shared `igi1` difftest process exits (rc=1,
empty stderr) and every later case in the same session reports `BrokenPipeError` or
`SessionLost`. Measured 2026-12-23 — the generic sweep calling `AppMain_WinMain` turned one
native into 2,076 failures, and two other parity modules that iterate the active table
cascaded the same way.

Every sweep over the active table consults this module rather than carrying its own copy of
the rule, so a native added to the register stops being called from all of them at once. The
register is also the only place that decides the exception: nothing here promotes a native to
VERIFIED or excuses a comparison, it only keeps a call that cannot be made from being made.
"""
from __future__ import annotations

from pathlib import Path

REGISTER_PATH = Path(__file__).resolve().parent.parent / "tools" / "entry_point_natives.txt"


def registered_names() -> set[str]:
    """Symbols listed in the entry-point register (tab-separated, column 2)."""
    names: set[str] = set()
    for line in REGISTER_PATH.read_text(encoding="utf-8").splitlines():
        if not line.strip() or line.lstrip().startswith("#"):
            continue
        columns = line.split("\t")
        if len(columns) >= 2:
            names.add(columns[1].strip())
    return names


def skip_reason(name: str) -> str | None:
    """The reason to skip `name`, or None when it is an ordinary callable native."""
    if name not in registered_names():
        return None
    return (
        f"{name} is registered in tools/entry_point_natives.txt: it cannot be called in "
        f"isolation, and calling it kills the shared difftest process, which turns every later "
        f"case in the session into a failure. Not a pass, not a comparison."
    )
