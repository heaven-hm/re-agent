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


def reference_scalar_types(root: Path) -> dict[int, str]:
    """Map retail global addresses to scalar C types recovered from IGI-RE.

    IGI-RE's address table (src/addr.c) and typed declarations give signedness
    the decompiler export lacks (e.g. `int` globals compared with signed `jg`).
    Pointer/struct/array declarations are skipped so address arithmetic in the
    generated bodies keeps integer semantics.
    """
    igire = root.resolve().parent / "IGI-RE"
    if not igire.is_dir():
        return {}
    addr_c = igire / "src" / "addr.c"
    if not addr_c.is_file():
        return {}
    try:
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        from igire_reference import load_reference
    except Exception:
        return {}
    at: dict[str, int] = {}
    for m in re.finditer(r"AT\s*\(\s*([A-Za-z_]\w*)\s*,\s*0x([0-9A-Fa-f]+)\s*\)", addr_c.read_text(errors="replace")):
        at[m.group(1)] = int(m.group(2), 16)
    try:
        ref = load_reference(igire)
    except Exception:
        return {}
    simple = {
        "int": "int32_t", "signed int": "int32_t", "long": "int32_t",
        "unsigned int": "uint32_t", "unsigned": "uint32_t", "uint": "uint32_t",
        "unsigned long": "uint32_t", "int32_t": "int32_t", "uint32_t": "uint32_t",
        "short": "int16_t", "signed short": "int16_t", "int16_t": "int16_t",
        "unsigned short": "uint16_t", "uint16_t": "uint16_t",
        "signed char": "int8_t", "int8_t": "int8_t", "uint8_t": "uint8_t",
        "unsigned char": "uint8_t", "long long": "int64_t", "int64_t": "int64_t",
        "unsigned long long": "uint64_t", "uint64_t": "uint64_t",
    }
    by_name: dict[str, str] = {}
    for g in ref.globals:
        ctype = re.sub(r"\b(?:const|volatile|register|static|extern)\b", " ", g.ctype)
        ctype = re.sub(r"\s+", " ", ctype).strip()
        if "*" in ctype or "[" in ctype or "(" in ctype:
            continue
        mapped = simple.get(ctype)
        if mapped and g.name not in by_name:
            by_name[g.name] = mapped
    out: dict[int, str] = {}
    for name, ctype in by_name.items():
        addr = at.get(name)
        if addr is not None:
            out[addr] = ctype
    return out


def declaration(name: str, assigned: bool, indexed: bool, called: bool = False,
                byte_arith: bool = False, bin_widths: set[int] | None = None,
                max_span: int | None = None, ref_scalar: str | None = None) -> str:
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

    widths = {
        "uint8_t": 8, "int8_t": 8, "uint16_t": 16, "int16_t": 16,
        "uint32_t": 32, "int32_t": 32, "uint64_t": 64, "int64_t": 64,
    }
    if ref_scalar and widths.get(base_scalar) == widths.get(ref_scalar):
        base_scalar = ref_scalar
        base_array = ref_scalar

    if called:
        return f"#define {name} (*(CodePointer *)(g_mem + 0x{addr:08X}u))"
    if kind == "string":
        return f"#define {name} (*( {base_array} (*)[256] )(g_mem + 0x{addr:08X}u))"
    if indexed and not assigned:
        # A non-string indexed/global-dereferenced symbol is a 32-bit global
        # holding a guest pointer (pool free list, COM object, ctype mapping,
        # ...), not an inline array at the symbol address.  Load the pointer
        # value from g_mem and translate it to a host pointer.  gPointer tables
        # are indexed as byte offsets in the decompiled bodies.
        elem = "uint8_t" if kind == "globalPointer" else base_array
        return (f"#define {name} (({elem} *)"
                f"igi_ptr((uintptr_t)(*(uint32_t *)(g_mem + 0x{addr:08X}u))))")
    return f"#define {name} (*({base_scalar} *)(g_mem + 0x{addr:08X}u))"


def pointer_global_names(seen, assigned, indexed, dereferenced, called):
    """Non-string globals whose decompiled bodies index/deref a loaded pointer."""
    names = set()
    for name in seen:
        if name in called or prefix_of(name) == "string":
            continue
        if name.startswith("globalPointer_"):
            # Byte tables already use uint8_t * indexing and byte arithmetic.
            continue
        if (indexed[name] or dereferenced[name]) and not assigned[name]:
            names.add(name)
    return names


def rewrite_pointer_global_arithmetic(root: Path, names: set[str]) -> int:
    """Keep byte-offset arithmetic on loaded pointer globals in guest semantics.

    Generated bodies write `name + idx * 4` where `name` is a pointer variable
    loaded from a global slot.  A typed uint32_t * macro would scale that
    addition by four again, so add through a byte pointer and cast back to the
    global's element type.  Expressions that dereference the pointer first
    (`*name + off`) must not be rewritten: there the addition applies to the
    dereferenced value, not to the loaded pointer.
    """
    if not names:
        return 0
    names = set(names)
    changed = 0
    ident = re.compile(r"[A-Za-z_]\w*")
    for path in sorted(root.glob("src/*/*.c")):
        text = path.read_text()
        out: list[str] = []
        i = 0
        n = len(text)
        last = 0
        in_comment = None
        quote = None
        while i < n:
            c = text[i]
            if in_comment:
                if in_comment == "//" and c == "\n":
                    in_comment = None
                elif in_comment == "/*" and text.startswith("*/", i):
                    in_comment = None
                    i += 2
                    continue
                i += 1
                continue
            if quote:
                if c == "\\":
                    i += 2
                    continue
                if c == quote:
                    quote = None
                i += 1
                continue
            if c == "/" and i + 1 < n and text[i + 1] == "/":
                in_comment = "//"
                i += 2
                continue
            if c == "/" and i + 1 < n and text[i + 1] == "*":
                in_comment = "/*"
                i += 2
                continue
            if c in ('"', "'"):
                quote = c
                i += 1
                continue
            if c.isalpha() or c == "_":
                m = ident.match(text, i)
                assert m is not None
                word = m.group(0)
                if word in names:
                    j = m.end()
                    while j < n and text[j].isspace():
                        j += 1
                    if j < n and text[j] in "+-":
                        # Skip dereferenced / member-qualified uses: `*name + n`,
                        # `x * name + n`, `p->name + n`, `&name + n`.
                        before = i - 1
                        while before >= 0 and text[before].isspace():
                            before -= 1
                        prev = text[before] if before >= 0 else " "
                        op = text[j]
                        k = j + 1
                        depth = 0
                        while k < n:
                            ch = text[k]
                            if ch in "([":
                                depth += 1
                            elif ch in ")]":
                                if depth == 0:
                                    break
                                depth -= 1
                            elif depth == 0 and (ch in ";,=<>!&|^?:" or ch == "\n"):
                                break
                            k += 1
                        operand = text[j + 1:k].strip()
                        if operand and prev not in "*&.>)]" :
                            replacement = (
                                f"((uint32_t *)((uint8_t *)({word}) {op} ({operand})))"
                            )
                            out.append(text[last:i])
                            out.append(replacement)
                            last = k
                            changed += 1
                i = m.end()
                continue
            i += 1
        if last:
            out.append(text[last:])
            new_text = "".join(out)
            if new_text != text:
                path.write_text(new_text)
    return changed

def main() -> int:
    root = Path(sys.argv[1] if len(sys.argv) > 1 else ".")
    seen, assigned, indexed, dereferenced, called, byte_arith = scan(root)
    us_widths = scan_us_binary_widths(root)
    ref_scalars = reference_scalar_types(root)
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
                ref_scalars.get(addr) if addr is not None else None,
            )
        )
    lines += ["", "#endif", ""]
    (root / "src" / "globals.h").write_text("\n".join(lines))
    ptr_names = pointer_global_names(seen, assigned, indexed, dereferenced, called)
    rewritten = rewrite_pointer_global_arithmetic(root, ptr_names)
    print(f"globals: {len(names)} "
          f"(assigned {len(assigned)}, indexed {len(indexed)}, byte_arith {len(byte_arith)}, us_widths {len(us_widths)}, pointer_globals {len(ptr_names)}, arithmetic_rewritten {rewritten})")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
