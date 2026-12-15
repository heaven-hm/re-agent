#!/usr/bin/env python3
"""Emit src/globals.h: one declaration per data symbol the recovered code uses.

The decompiler keeps every data reference at its retail address, so the bodies
name roughly 5,800 globals that no source file defines. They cannot be laid out
from C alone: the executable's data section, its initialisers and the 32-bit
address space are not reproduced here. This tool only gives each name a
declaration with enough storage to type-check.

Storage is chosen from how the name is used:

  * assigned as a scalar         -> the width its decompiler type implies
  * indexed (`name[index]`)          -> an array
  * both                         -> a pointer, so both forms compile
  * string literals              -> char array

Run from the repository root:  python3 tools/gen_globals.py
"""
from __future__ import annotations

import re
import sys
from collections import Counter
from pathlib import Path

# Names the decompiler gave to data. `label_` and `switchTable_*_caseD_*` are
# code labels, not data, and are deliberately excluded.
SYMBOL = re.compile(
    r"\b((?:_?globalData|_?globalPointer|byteData|wordData|dwordData|qwordData"
    r"|unknownData|string_)[A-Za-z0-9_]*)\b"
)
ASSIGNMENT = re.compile(r"\s*[-+*/%&|^]?=[^=]")

# Decompiler prefix -> scalar C type (32-bit target widths on g_mem).
SCALAR = {
    "byteData": "uint8_t",
    "unknownData": "uint8_t",
    "wordData": "uint16_t",
    "dwordData": "uint32_t",
    "qwordData": "uint64_t",
    "globalData": "uint32_t",
    "globalPointer": "uint32_t",
    "string": "char",
}
ARRAY = dict(SCALAR, **{"string": "char", "globalPointer": "uint32_t"})


def parse_address(name: str) -> int | None:
    m_sub = re.search(r"_([0-9a-fA-F]{8})_(\d+)$", name)
    if m_sub:
        return int(m_sub.group(1), 16) + int(m_sub.group(2))
    m_hex = re.search(r"_([0-9a-fA-F]{8})$", name)
    if m_hex:
        return int(m_hex.group(1), 16)
    return None


def prefix_of(name: str) -> str:
    bare = name.lstrip("_")
    for prefix in ("globalPointer", "globalData", "unknownData", "byteData",
                   "wordData", "dwordData", "qwordData", "string"):
        if bare.startswith(prefix):
            return prefix
    return "globalData"


def scan(root: Path):
    assigned: Counter[str] = Counter()
    indexed: Counter[str] = Counter()
    dereferenced: Counter[str] = Counter()
    called: Counter[str] = Counter()
    byte_arith: Counter[str] = Counter()
    seen: Counter[str] = Counter()
    for path in sorted(root.glob("src/*/*.c")):
        text = path.read_text().split("#include", 1)[-1]
        for match in SYMBOL.finditer(text):
            name = match.group(1)
            seen[name] += 1
            tail = text[match.end():match.end() + 40]
            if tail.lstrip().startswith("["):
                indexed[name] += 1
            if match.start() > 0 and text[match.start() - 1] == "*":
                dereferenced[name] += 1
            if match.start() > 0 and text[match.start() - 1] == "&":
                # `&globalData_X + offset` or `(&globalData_X)[offset] == '\0'` uses 1-byte stride
                if re.match(r"\s*\+", tail):
                    byte_arith[name] += 1
            if re.search(r"\(\s*&\s*" + re.escape(name) + r"\s*\)\s*\[[^\]]+\]\s*(?:==|!=)\s*'\\0'", text[max(0, match.start() - 4):match.end() + 60]):
                byte_arith[name] += 1
            if re.match(r"\s*\)\s*\(", text[match.end():]) and "(" in text[max(0, match.start() - 3):match.start()]:
                called[name] += 1
            start = text.rfind("\n", 0, match.start()) + 1
            if not text[start:match.start()].strip() and ASSIGNMENT.match(
                text[match.end():]
            ):
                assigned[name] += 1
    return seen, assigned, indexed, dereferenced, called, byte_arith


def scan_us_binary_widths(root: Path) -> dict[int, set[int]]:
    """Scan build/gen/funcs_*.c for exact x86 memory access widths per global address."""
    widths: dict[int, set[int]] = {}
    gen_dir = root / "build" / "gen"
    if not gen_dir.is_dir():
        return widths
    pat = re.compile(r"P(?:RD|WR)(8|16|32|64)\([^;]*?0x([0-9A-Fa-f]{6,8})u")
    for p in sorted(gen_dir.glob("funcs_*.c")):
        for m in pat.finditer(p.read_text()):
            w = int(m.group(1))
            a = int(m.group(2), 16)
            if 0x00533000 <= a < 0x00C35000:
                widths.setdefault(a, set()).add(w)
    return widths


def declaration(name: str, assigned: bool, indexed: bool, called: bool = False,
                byte_arith: bool = False, bin_widths: set[int] | None = None,
                max_span: int | None = None) -> str:
    kind = prefix_of(name)
    addr = parse_address(name)
    if addr is None:
        if called:
            return f"extern uint32_t (*{name})();"
        if assigned and indexed:
            return f"extern {ARRAY[kind]} *{name};"
        if indexed:
            return f"extern {ARRAY[kind]} {name}[];"
        return f"extern {SCALAR[kind]} {name};"

    base_scalar = SCALAR[kind]
    base_array = ARRAY[kind]
    if kind == "globalData":
        if byte_arith and not assigned:
            base_scalar = "uint8_t"
            base_array = "uint8_t"
        elif bin_widths == {8}:
            base_scalar = "uint8_t"
            base_array = "uint8_t"
        elif bin_widths == {16}:
            base_scalar = "uint16_t"
            base_array = "uint16_t"
        elif bin_widths == {64}:
            base_scalar = "uint64_t"
            base_array = "uint64_t"
        elif not name.startswith("_") and max_span == 1 and bin_widths and 8 in bin_widths:
            base_scalar = "uint8_t"
            base_array = "uint8_t"
        elif not name.startswith("_") and max_span == 2 and bin_widths and 16 in bin_widths:
            base_scalar = "uint16_t"
            base_array = "uint16_t"

    if called:
        return f"#define {name} (*(CodePointer *)(g_mem + 0x{addr:08X}u))"
    if kind == "string" or (indexed and not assigned):
        return f"#define {name} (*( {base_array} (*)[256] )(g_mem + 0x{addr:08X}u))"
    return f"#define {name} (*({base_scalar} *)(g_mem + 0x{addr:08X}u))"


def main() -> int:
    root = Path(sys.argv[1] if len(sys.argv) > 1 else ".")
    seen, assigned, indexed, dereferenced, called, byte_arith = scan(root)
    us_widths = scan_us_binary_widths(root)
    names = sorted(seen)
    lines = [
        "/*",
        " * Project I.G.I. (2000) - data symbols referenced by the reconstruction.",
        " *",
        " * Generated by tools/gen_globals.py; do not edit by hand.",
        " *",
        " * Maps every retail global address directly onto the 32-bit guest memory",
        " * image (`g_mem`), which is loaded from the user's own US retail IGI.EXE",
        " * at run time with 32-bit target widths.",
        " */",
        "#ifndef IGI_GLOBALS_H",
        "#define IGI_GLOBALS_H",
        "",
        "#include <stdint.h>",
        "",
        "extern uint8_t *g_mem;",
        "",
    ]
    sorted_addrs = sorted({a for n in names if (a := parse_address(n)) is not None})
    next_gap = {
        sorted_addrs[i]: sorted_addrs[i + 1] - sorted_addrs[i]
        for i in range(len(sorted_addrs) - 1)
    }
    for name in names:
        addr = parse_address(name)
        lines.append(
            declaration(
                name,
                bool(assigned[name]),
                bool(indexed[name]) or bool(dereferenced[name]),
                bool(called[name]),
                bool(byte_arith[name]),
                us_widths.get(addr) if addr is not None else None,
                next_gap.get(addr) if addr is not None else None,
            )
        )
    lines += ["", "#endif", ""]
    (root / "src" / "globals.h").write_text("\n".join(lines))
    print(f"globals: {len(names)} "
          f"(assigned {len(assigned)}, indexed {len(indexed)}, byte_arith {len(byte_arith)}, us_widths {len(us_widths)})")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
