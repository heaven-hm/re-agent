#!/usr/bin/env python3
"""Generate IGI-RE-style module accessor tests from active C11 natives.

The generated files are behavioural scenario tests: they seed real US global
addresses with edge values and compare the reconstructed getter against the
retail oracle. They complement, but do not replace, tests/native/ per-file
differential coverage.
"""
from __future__ import annotations

import re
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
ACTIVE = ROOT / "build" / "gen" / "active_src_files.txt"
OUT_DIR = ROOT / "tests" / "modules"

SKIP_MODULES = {"ai", "object", "qtask", "vehicle"}  # hand-written rich files exist

RET_RE = re.compile(r"Signature\s*:\s*(.+?)\s+\w+\s*\(")
NAME_RE = re.compile(r"Name\s*:\s+(\S+)")
ADDR_RE = re.compile(r"decompiled function ([0-9A-F]{8})")
GLOBAL_RE = re.compile(r"return\s+(?:\([^)]*\)\s*)?(globalData_([0-9a-fA-F]+))\s*;")


def width_for(ctype: str) -> int | None:
    t = ctype.strip()
    if "*" in t:
        return None
    if any(x in t for x in ("uint8_t", "int8_t", "char", "_Bool", "bool")):
        return 1
    if any(x in t for x in ("uint16_t", "int16_t", "short")):
        return 2
    if any(x in t for x in ("uint32_t", "int32_t", "unsigned int", "int", "long", "uint", "unsigned")):
        return 4
    return None


def parse_cases() -> dict[str, list[tuple[str, int, int, int]]]:
    by_module: dict[str, list[tuple[str, int, int, int]]] = defaultdict(list)
    for line in ACTIVE.read_text().splitlines():
        src = ROOT / line
        if not src.is_file():
            continue
        txt = src.read_text(errors="replace")
        name_m = NAME_RE.search(txt)
        addr_m = ADDR_RE.search(txt)
        ret_m = RET_RE.search(txt)
        if not (name_m and addr_m and ret_m):
            continue
        width = width_for(ret_m.group(1))
        if width is None:
            continue
        body = txt.split("{", 1)[1] if "{" in txt else ""
        if body.count(";") > 3:
            continue
        g_m = GLOBAL_RE.search(body)
        if not g_m:
            continue
        name = name_m.group(1)
        addr = int(addr_m.group(1), 16)
        global_addr = int(g_m.group(2), 16)
        module = src.parent.name
        if module in SKIP_MODULES:
            continue
        by_module[module].append((name, addr, global_addr, width))
    for module in by_module:
        by_module[module].sort()
    return dict(sorted(by_module.items()))


def render(module: str, cases: list[tuple[str, int, int, int]]) -> str:
    lines = [
        f'"""Generated global-accessor scenarios for the {module} module."""',
        "from __future__ import annotations",
        "",
        "import pytest",
        "",
        "from tests.helpers.getters import EDGE_VALUES, run_global_getter",
        "",
        "CASES = [",
    ]
    for name, addr, gaddr, width in cases:
        lines.append(f'    ("{name}", 0x{addr:08X}, 0x{gaddr:08X}, {width}),')
    lines += [
        "]",
        "",
        '@pytest.mark.parametrize("value", EDGE_VALUES)',
        '@pytest.mark.parametrize("name,addr,gaddr,width", CASES, ids=[c[0] for c in CASES])',
        "def test_global_accessor(h, name: str, addr: int, gaddr: int, width: int, value: int) -> None:",
        "    run_global_getter(h, name, addr, gaddr, width, value)",
        "",
    ]
    return "\n".join(lines)


def main() -> None:
    for old in OUT_DIR.glob("test_*_accessors.py"):
        old.unlink()
    cases = parse_cases()
    total = 0
    for module, items in cases.items():
        if not items:
            continue
        path = OUT_DIR / f"test_{module}_accessors.py"
        path.write_text(render(module, items))
        total += len(items)
    print(f"generated {total} accessor cases across {len(cases)} module files in {OUT_DIR}")


if __name__ == "__main__":
    main()
