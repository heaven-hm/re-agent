#!/usr/bin/env python3
"""Measure decompiler-residue identifiers in ``src/`` and enforce a per-module ratchet.

The owner's rule: names describe meaning, not type or slot order. ``localVar_8``,
``uintPtr5``, ``DVar1`` and ``param3`` describe nothing, so every appearance is
counted here and the per-module totals are pinned in
``tools/name_residue_baseline.txt``. A module may drop below its pinned count at any
time; it may not rise above it, which keeps a refactor from quietly regressing while
the rest of the tree is being renamed.

Counted families (one row per distinct offending identifier occurrence):

``localVar_N``      decompiler stack slot (``localVar_8``)
``XVarN``           decompiler typed local (``DVar1``, ``iVar2``, ``uVar3``)
``intPtrN``         decompiler pointer local (``intPtr4``, ``uintPtr5``)
``<type>ValueN``    decompiler scalar named after its type (``intValue4``)
``ptrValN``         decompiler pointer named after its position (``ptrVal1``)
``paramN``          positional parameter (``param1``, ``param_2``)
``single letter``   a one-character declaration whose uses escape a short loop

A declaration is counted at its declaration site plus each of its uses, so a single
bad name in a long body weighs accordingly and a rename shows up as a real drop.

Usage::

    python3 tools/check_names.py                     # report, fail on ratchet breach
    python3 tools/check_names.py --json              # machine-readable report
    python3 tools/check_names.py --write-baseline    # re-pin after a rename lands
    python3 tools/check_names.py --module nodegrid   # one module, with a file listing
"""

from __future__ import annotations

import argparse
import json
import re
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SRC = ROOT / "src"
BASELINE = ROOT / "tools" / "name_residue_baseline.txt"

RESIDUE_PATTERNS = (
    ("localVar_N", re.compile(r"\blocalVar_\w+\b")),
    ("XVarN", re.compile(r"\b[a-zA-Z]Var\d+\b")),
    ("intPtrN", re.compile(r"\bu?intPtr\d+\b")),
    (
        "<type>ValueN",
        re.compile(
            r"\b(?:int|uint|float|double|char|byte|short|long|ushort|uchar|undefined|bool)Value\d*\b"
        ),
    ),
    ("ptrValN", re.compile(r"\bptrVal\d+\b")),
    ("paramN", re.compile(r"\bparam_?\d+\b")),
)

DECLARATION_RE = re.compile(
    r"^\s+(?:const\s+|static\s+|volatile\s+)*"
    r"(?:[A-Za-z_][\w]*\s*[\*]*\s+)+"          # type words and stars
    r"(?P<name>[A-Za-z_]\w*)"                   # declared identifier
    r"(?:\s*\[\s*\d*\s*\])?\s*(?:=|;|,)"
)

FOR_RE = re.compile(r"\bfor\s*\(")


def function_loops(lines: list[str]) -> list[tuple[int, int]]:
    """Return ``(first_line, last_line)`` spans of every ``for`` statement body.

    Line numbers are 1-based and inclusive. A brace-less ``for (..) stmt;`` spans two
    lines, a braced body spans to its matching closing brace. Used to decide whether a
    one-character name has escaped the three-line loop index role the owner allows.
    """
    spans: list[tuple[int, int]] = []
    depth = 0
    pending_at_depth: dict[int, int] = {}
    open_loop: list[tuple[int, int]] = []  # (for_line, brace_depth_inside)
    for index, line in enumerate(lines, start=1):
        if FOR_RE.search(line) and "{" in line:
            open_loop.append((index, depth + line.count("{") - line.count("}")))
        for char in line:
            if char == "{":
                depth += 1
            elif char == "}":
                depth -= 1
                while open_loop and depth < open_loop[-1][1]:
                    for_line, _ = open_loop.pop()
                    spans.append((for_line, index))
        if FOR_RE.search(line) and "{" not in line and ";" not in line:
            spans.append((index, index + 1))
    for for_line, _ in open_loop:
        spans.append((for_line, len(lines)))
    del pending_at_depth
    return spans


def inside_short_loop(line_no: int, spans: list[tuple[int, int]]) -> bool:
    for first, last in spans:
        if first <= line_no <= last and last - first <= 3:
            return True
    return False


def single_letter_identifiers(lines: list[str]) -> list[str]:
    """One-character declarations whose uses are not confined to a short loop."""
    declared: dict[str, int] = {}
    for index, line in enumerate(lines, start=1):
        match = DECLARATION_RE.match(line)
        if match:
            name = match.group("name")
            if len(name) == 1:
                declared.setdefault(name, index)
    if not declared:
        return []
    spans = function_loops(lines)
    offenders: list[str] = []
    for name, decl_line in declared.items():
        use_re = re.compile(r"\b" + re.escape(name) + r"\b")
        for index, line in enumerate(lines, start=1):
            if index == decl_line or not use_re.search(line):
                continue
            if FOR_RE.search(line) or not inside_short_loop(index, spans):
                offenders.append(name)
                break
    return offenders


def scan_file(path: Path) -> dict[str, int]:
    text = path.read_text(errors="replace")
    lines = text.splitlines()
    counts: dict[str, int] = defaultdict(int)
    for family, pattern in RESIDUE_PATTERNS:
        counts[family] += len(pattern.findall(text))
    for name in single_letter_identifiers(lines):
        counts["single letter"] += 1
        counts[f"single letter:{name}"] += 1
    return {family: value for family, value in counts.items() if value}


def collect(modules: set[str] | None = None) -> dict:
    per_module: dict[str, dict] = {}
    total: dict[str, int] = defaultdict(int)
    files_with_residue = 0
    files_total = 0
    for path in sorted(SRC.glob("*/*.c")):
        module = path.parent.name
        if modules and module not in modules:
            continue
        files_total += 1
        counts = scan_file(path)
        if counts:
            files_with_residue += 1
        bucket = per_module.setdefault(
            module, {"files": 0, "files_with_residue": 0, "counts": defaultdict(int), "offenders": []}
        )
        bucket["files"] += 1
        if counts:
            bucket["files_with_residue"] += 1
            bucket["offenders"].append((path.name, sum(counts.values())))
        for family, value in counts.items():
            bucket["counts"][family] += value
            total[family] += value
    return {
        "root": str(SRC),
        "files_total": files_total,
        "files_with_residue": files_with_residue,
        "total": dict(total),
        "modules": {
            module: {
                "files": bucket["files"],
                "files_with_residue": bucket["files_with_residue"],
                "total": sum(bucket["counts"].values()),
                "counts": dict(bucket["counts"]),
                "offenders": sorted(bucket["offenders"], key=lambda item: -item[1]),
            }
            for module, bucket in sorted(per_module.items())
        },
    }


def read_baseline() -> dict[str, int]:
    if not BASELINE.is_file():
        return {}
    pinned: dict[str, int] = {}
    for line in BASELINE.read_text().splitlines():
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        module, _, count = line.partition("\t")
        pinned[module] = int(count)
    return pinned


def write_baseline(report: dict, path: Path = BASELINE) -> None:
    lines = [
        "# Decompiler-residue ratchet: module -> counted residue identifiers.",
        "# Measured by tools/check_names.py; a module may fall below its count, never rise.",
        "# Re-pin with: python3 tools/check_names.py --write-baseline",
    ]
    for module, bucket in report["modules"].items():
        lines.append(f"{module}\t{bucket['total']}")
    path.write_text("\n".join(lines) + "\n")


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--module", action="append", default=[], help="limit the report to a module")
    parser.add_argument("--json", action="store_true", help="print the full report as JSON")
    parser.add_argument("--write-baseline", action="store_true", help="pin the current counts as the ratchet")
    parser.add_argument("--show-files", action="store_true", help="list offending files for each module")
    args = parser.parse_args()

    modules = set(args.module) if args.module else None
    report = collect(modules)

    if args.write_baseline:
        write_baseline(report)
        print(f"pinned {len(report['modules'])} modules in {BASELINE.relative_to(ROOT)}")
        return 0

    if args.json:
        print(json.dumps(report, indent=2, sort_keys=True))
        return 0

    pinned = read_baseline()
    breaches: list[str] = []
    print(
        f"{report['files_with_residue']} of {report['files_total']} source files carry "
        f"decompiler residue ({sum(report['total'].values())} counted identifiers)\n"
    )
    family_totals = {k: v for k, v in report["total"].items() if ":" not in k}
    print("by family: " + ", ".join(f"{family} {count}" for family, count in sorted(family_totals.items())))
    print()
    header = f"{'module':<26}{'files':>7}{'residue files':>15}{'residue':>9}{'pinned':>9}{'delta':>8}"
    print(header)
    for module, bucket in report["modules"].items():
        pin = pinned.get(module)
        delta = "" if pin is None else bucket["total"] - pin
        if pin is not None and bucket["total"] > pin:
            breaches.append(f"{module}: {bucket['total']} > pinned {pin}")
            delta = f"+{delta}"
        print(
            f"{module:<26}{bucket['files']:>7}{bucket['files_with_residue']:>15}"
            f"{bucket['total']:>9}{'' if pin is None else pin:>9}{delta:>8}"
        )
        if args.show_files:
            for name, count in bucket["offenders"]:
                print(f"    {count:>6}  {module}/{name}")

    unpinned = [m for m in report["modules"] if m not in pinned]
    if unpinned:
        print(f"\n{len(unpinned)} module(s) not yet pinned: {', '.join(unpinned)}")

    if breaches:
        print("\nratchet breach — residue grew in:", file=sys.stderr)
        for line in breaches:
            print(f"  {line}", file=sys.stderr)
        return 1
    print("\nratchet holds: no module carries more decompiler residue than it is pinned at")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
