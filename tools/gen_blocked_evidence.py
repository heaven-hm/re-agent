#!/usr/bin/env python3
"""Emit evidence records for natives a change touches but cannot differentially prove.

The strict gate's diff-scoped guard (`tools/igi_verify.py:check_native_safety`) requires,
for every ``src/<module>/<Name>.c`` whose code body a change touches, a dedicated test
that collects plus either a retail evidence record or an explicit BLOCKED record. A
behaviour-preserving rewrite of inactive recovered bodies (the pointer-rewind sweep)
touches many natives that are not active and cannot be compared at all, so their honest
state is "BLOCKED, with the source bridge's own reason".

This tool derives that state from the bridge's rejection report, never from prose, and
writes:

  * ``docs/US_VERIFIED_BLOCKED.md`` — one ``## Name — 0xADDR — BLOCKED`` record per
    blocked native, naming the bridge stage that rejects it and the repro;
  * ``tests/native/test_<Name>.py`` — one file per native pinning two facts about that
    function: the BLOCKED record still exists (and the function is not also claimed as
    verified in a manifest), and its body still has no unsigned pointer rewind.

These files are explicitly **not** differential tests and say so in their docstring; they
exist so a manifest claim and a rewrite cannot drift unnoticed.

    python3 tools/gen_blocked_evidence.py --base-ref origin/develop [--write] [--records-only]
"""
from __future__ import annotations

import argparse
import json
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
REJECTIONS = ROOT / "build" / "gen" / "src_native_rejections.json"
ACTIVE = ROOT / "build" / "gen" / "active_src_files.txt"
BLOCKED_DOC = ROOT / "docs" / "US_VERIFIED_BLOCKED.md"
ENTRY_POINT_REGISTER = ROOT / "tools" / "entry_point_natives.txt"
NATIVE_TESTS = ROOT / "tests" / "native"

TEST_TEMPLATE = '''"""Dedicated record for ``{name}`` (``{rel}``).

This native is not active: the source bridge rejects it at the ``{reason}`` stage, so no
differential comparison of its C11 body against the retail x86 is possible. Its honest
status is BLOCKED, recorded in ``docs/US_VERIFIED_BLOCKED.md``.

This file is a **tripwire, not evidence**: it is not a differential test and proves
nothing about retail behaviour. It pins two facts about this one function so neither can
drift silently:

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
SOURCE = REPO_ROOT / "{rel}"
NAME = "{name}"
REWIND = re.compile(r"\\+\\s*-[A-Za-z_]\\w*")
MANIFESTS = (
    "tools/us_verified_catalog.txt",
    "tools/us_verified_native_batch.txt",
    "tools/x87_verified_functions.txt",
)


def test_{name}_is_recorded_blocked_and_rewind_free() -> None:
    assert BLOCKED.is_file(), f"{{BLOCKED}} is missing"
    text = BLOCKED.read_text()
    assert f"## {{NAME}} \u2014 " in text or f"## {{NAME}} - " in text, (
        f"{{NAME}} has no BLOCKED record; if it now has a retail differential test, "
        "delete this file and add the real test instead"
    )
    for rel in MANIFESTS:
        path = REPO_ROOT / rel
        if path.is_file() and NAME in path.read_text():
            raise AssertionError(
                f"{{NAME}} is BLOCKED but listed in {{rel}}; a manifest entry would claim "
                "retail evidence that does not exist"
            )
    body = SOURCE.read_text(errors="ignore")
    hits = [
        f"{{n}}: {{line.strip()}}"
        for n, line in enumerate(body.splitlines(), 1)
        if REWIND.search(line) and not line.lstrip().startswith(("//", "*", "/*"))
    ]
    assert not hits, f"{{NAME}} rewinds a pointer with an unsigned negation: {{hits[:4]}}"
'''

RECORD_TEMPLATE = """
## {name} — {addr} — BLOCKED

- **Status:** BLOCKED — the recovered C11 body is not an active native, so no retail
  differential comparison of it exists.
- **Source:** `{rel}`.
- **Why:** the source bridge rejects this function at the `{reason}` stage, so it has no
  active native hook and the runtime's differential engine can only reach bridged
  functions. The pointer-rewind rewrite in this change is mechanical and
  behaviour-preserving (`A + (-V)` and `A - V` are the same value for integer operands)
  and `tests/test_recovered_pointer_rewind.py` guards the shape repo-wide, but neither is
  retail evidence for this function.
- **Repro:** `python3 -c "import json;print([r for r in
  json.load(open('build/gen/src_native_rejections.json'))['records'] if r['function'] ==
  '{name}'])"`
"""


ENTRY_POINT_TEMPLATE = """
## {name} — {addr} — BLOCKED

- **Status:** BLOCKED — an active native that cannot be compared by any fixture.
- **Source:** `{rel}`.
- **Why:** {why}
- **Unblock:** {unblock}
- **Register:** `tools/entry_point_natives.txt`.
"""


def entry_point_rows() -> list[tuple[str, str, str, str]]:
    """Rows of the entry-point register: ``(name, addr, why, unblock)``.

    The register is the committed statement that a native is active-but-not-differentially-provable, and
    this function is what makes its BLOCKED record exist by construction. A hand-written record for an
    active native is erased the next time the document is regenerated, which is how `AppMain_WinMain` lost
    the record the manifest-wide evidence check reads: the register still named it, the record was gone, and
    only a live gate run noticed. Generating the record from the register removes that failure mode -- the
    two files cannot disagree, because one is written from the other.
    """
    rows: list[tuple[str, str, str, str]] = []
    if not ENTRY_POINT_REGISTER.is_file():
        return rows
    for raw in ENTRY_POINT_REGISTER.read_text(errors="replace").splitlines():
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        parts = [part.strip() for part in raw.split("\t")]
        if len(parts) < 4:
            continue
        address, name, why, unblock = parts[0], parts[1], parts[2], parts[3]
        rows.append((name, address, why, unblock))
    return rows


def _git(*args: str) -> str:
    out = subprocess.run(["git", *args], cwd=ROOT, capture_output=True, text=True)
    return out.stdout if out.returncode == 0 else ""


def changed_natives(base_ref: str) -> list[Path]:
    base = _git("merge-base", base_ref, "HEAD").strip()
    if not base:
        sys.exit(f"cannot resolve {base_ref} to a merge-base")
    out = _git("diff", "--name-only", base, "HEAD", "--", "src")
    return [ROOT / p for p in out.splitlines() if p.endswith(".c") and p.count("/") >= 2]


def load_rejections() -> dict[str, dict]:
    if not REJECTIONS.is_file():
        sys.exit(
            f"{REJECTIONS.relative_to(ROOT)} is missing; configure the build first "
            "(cmake -S . -B build -G Ninja -DIGI_EXE=...) so the bridge has run"
        )
    data = json.loads(REJECTIONS.read_text())
    records = data.get("records", data)
    return {r["function"]: r for r in records if "function" in r}


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--base-ref", required=True)
    ap.add_argument("--write", action="store_true")
    ap.add_argument("--records-only", action="store_true")
    args = ap.parse_args()

    text = BLOCKED_DOC.read_text() if BLOCKED_DOC.is_file() else ""
    registered = 0
    for name, address, why, unblock in entry_point_rows():
        if f"## {name} — " in text or f"## {name} - " in text:
            continue
        source = f"src/{_module_of(name)}/{name}.c"
        if args.write:
            text += ENTRY_POINT_TEMPLATE.format(name=name, addr=address, rel=source,
                                                why=why, unblock=unblock)
        registered += 1
    if args.write and registered:
        BLOCKED_DOC.write_text(text)
    print(f"entry-point record(s) missing from the BLOCKED document: {registered}")

    if not REJECTIONS.is_file():
        print(f"{REJECTIONS.relative_to(ROOT)} is absent, so no inactive-native records were derived; "
              "configure the build (cmake -S . -B build -DIGI_EXE=...) to regenerate those")
        return 0

    active = (
        {line.strip() for line in ACTIVE.read_text().splitlines() if line.strip()}
        if ACTIVE.is_file()
        else set()
    )
    rej = load_rejections()

    todo = []
    for path in sorted(changed_natives(args.base_ref)):
        rel = path.relative_to(ROOT).as_posix()
        if rel in active:
            continue                       # active: needs a real differential test
        rec = rej.get(path.stem)
        reason = rec["primary_reason"] if rec else "not-in-catalog"
        addr = (rec.get("address") or "") if rec else ""
        todo.append((path.stem, rel, reason, addr.upper().replace("0X", "0x")))

    print(f"{len(todo)} inactive native(s) need a BLOCKED record")
    if not args.write:
        for name, rel, reason, _addr in todo[:10]:
            print(f"  {name:40s} {reason:24s} {rel}")
        print("  ... (use --write)")
        return 0

    added = 0
    for name, rel, reason, addr in todo:
        if f"## {name} — " in text or f"## {name} - " in text:
            continue
        if not addr:
            continue
        text += RECORD_TEMPLATE.format(name=name, rel=rel, reason=reason, addr=addr)
        added += 1
    BLOCKED_DOC.write_text(text)
    print(f"records added: {added}")

    if args.records_only:
        print("records only; no per-native test files written")
        return 0

    NATIVE_TESTS.mkdir(parents=True, exist_ok=True)
    stubbed = 0
    for name, rel, reason, _addr in todo:
        target = NATIVE_TESTS / f"test_{name}.py"
        if target.is_file():
            continue
        target.write_text(TEST_TEMPLATE.format(name=name, rel=rel, reason=reason))
        stubbed += 1
    print(f"test files written: {stubbed}")
    return 0


def _module_of(name: str) -> str:
    """The src/ module directory a native lives in, from the file that declares it."""
    for path in (ROOT / "src").glob(f"*/{name}.c"):
        return path.parent.name
    return "core"


if __name__ == "__main__":
    raise SystemExit(main())
