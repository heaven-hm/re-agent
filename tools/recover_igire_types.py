#!/usr/bin/env python3
"""Recover reusable C type declarations from IGI-RE headers.

IGI-RE is a functional Windows/x86 decompilation; its headers contain complete
typed structs, enums and callback typedefs, but also platform-specific types
and layout assumptions.  This tool emits only portable, self-contained type
declarations into `src/recovered_types.h`:

  * conflicting names across IGI-RE modules are omitted and reported,
  * Windows/DirectX-only headers are omitted,
  * struct/enum/typedef bodies are topologically ordered by value dependency,
  * pointers to omitted structs get opaque forward declarations,
  * duplicate enumerators are omitted,
  * `_Static_assert` layout checks are not copied because host width differs.

Run from the repository root:
    python3 tools/recover_igire_types.py --igire ../IGI-RE
"""
from __future__ import annotations

import argparse
import json
import re
import subprocess
from collections import defaultdict
from pathlib import Path

from igire_reference import TypeDecl, load_reference


def _enum_constants(text: str) -> list[tuple[str, str]]:
    m = re.search(r"\{([^}]*)\}", text, re.S)
    if not m:
        return []
    body = m.group(1)
    out: list[tuple[str, str]] = []
    for item in body.split(","):
        item = item.strip()
        if not item:
            continue
        mm = re.match(r"([A-Za-z_]\w*)\s*(?:=\s*(.*))?$", item, re.S)
        if mm:
            out.append((mm.group(1), (mm.group(2) or "").strip()))
    return out


def _strong_refs(text: str, known: set[str], self_name: str) -> set[str]:
    refs: set[str] = set()
    for m in re.finditer(r"\b([A-Za-z_]\w*)\b", text):
        n = m.group(1)
        if n == self_name or n not in known:
            continue
        tail = text[m.end():m.end() + 40]
        if re.match(r"\s*(?:const\s+)?\*", tail):
            continue
        refs.add(n)
    return refs


def build_header(igire_root: Path) -> tuple[str, dict]:
    ref = load_reference(igire_root)
    by_name: dict[str, list[TypeDecl]] = defaultdict(list)
    for td in ref.types:
        by_name[td.name].append(td)
    conflict_names = {c["name"] for c in ref.type_conflicts}

    # Collect numeric enum constants from all header enums so array-size
    # constants defined in anonymous enums (e.g. ANIM_CHANNELS) stay available.
    all_headers = sorted((igire_root / "src").rglob("*.h"))
    enum_consts: dict[str, str] = {}
    enum_owner: dict[str, str] = {}
    header_macros: dict[str, str] = {}
    for p in all_headers:
        text = p.read_text(errors="replace")
        for m in re.finditer(r"\benum\b[^;{]*\{([^}]*)\}", text, re.S):
            body = re.sub(r"//[^\n]*|/\*.*?\*/", "", m.group(1), flags=re.S)
            for item in body.split(","):
                mm = re.match(r"\s*([A-Za-z_]\w*)\s*(?:=\s*([^,]+))?", item)
                if mm:
                    enum_consts.setdefault(mm.group(1), (mm.group(2) or "").strip())
                    enum_owner.setdefault(mm.group(1), str(p))
        for m in re.finditer(r"(?m)^\s*#define\s+([A-Za-z_]\w*)\s+([^\n/]+)", text):
            header_macros.setdefault(m.group(1), m.group(2).strip())

    # Start with non-conflicting, non-Windows type declarations.
    selected: dict[str, TypeDecl] = {}
    skipped: dict[str, str] = {}
    for name, items in sorted(by_name.items()):
        if name in conflict_names:
            skipped[name] = "conflicting definitions across IGI-RE modules"
            continue
        td = items[0]
        if "/d3d/" in td.file or "/win/" in td.file or td.kind == "callback" and "windows" in td.text.lower():
            skipped[name] = "Windows/DirectX-specific type"
            continue
        if td.kind == "enum" and name.startswith("anonymous:"):
            # Anonymous enums are handled through enum constants below.
            continue
        selected[name] = td

    # Duplicate enumerators: an enum with an enumerator already claimed by an
    # earlier enum or by a macro is omitted.
    used_enumerators: set[str] = set()
    for name, td in list(selected.items()):
        if td.kind != "enum":
            continue
        consts = [c for c, _ in _enum_constants(td.text)]
        if any(c in used_enumerators or c in header_macros for c in consts):
            skipped[name] = "duplicate enumerator names"
            selected.pop(name, None)
            continue
        used_enumerators.update(consts)

    # Drop declarations that need an omitted type by value.  Pointer uses are
    # handled by opaque forward declarations below.
    for _ in range(20):
        changed = False
        for name, td in list(selected.items()):
            for m in re.finditer(r"\b([A-Za-z_]\w*)\b", td.text):
                n = m.group(1)
                if n == name or n not in by_name or n in selected:
                    continue
                tail = td.text[m.end():m.end() + 40]
                if re.match(r"\s*(?:const\s+)?\*", tail):
                    continue
                skipped[name] = f"depends by value on omitted type {n}"
                selected.pop(name, None)
                changed = True
                break
        if not changed:
            break

    known_all = set(by_name)
    deps: dict[str, list[str]] = {}
    for name, td in selected.items():
        deps[name] = sorted(n for n in _strong_refs(td.text, known_all, name)
                            if n in selected)
    order: list[str] = []
    state: dict[str, int] = {}

    def visit(n: str) -> None:
        st = state.get(n, 0)
        if st or n not in selected:
            return
        state[n] = 1
        for d in deps.get(n, []):
            visit(d)
        state[n] = 2
        order.append(n)

    for n in sorted(selected):
        visit(n)

    # Constants needed by selected declarations that are not already supplied
    # by a selected enum.
    provided_enums: set[str] = set()
    for n in order:
        if selected[n].kind == "enum":
            provided_enums.update(c for c, _ in _enum_constants(selected[n].text))
    needed_consts: dict[str, str] = {}
    for n in order:
        ids = {m.group(1) for m in re.finditer(r"\b([A-Za-z_]\w*)\b", selected[n].text)}
        for ident in ids:
            if ident in provided_enums or ident in needed_consts:
                continue
            if ident in header_macros:
                val = header_macros[ident]
                if re.fullmatch(r"\(?[0-9][0-9a-fA-FxXuUlL]*\)?", val):
                    needed_consts[ident] = val
            elif ident in enum_consts and enum_consts[ident]:
                val = enum_consts[ident]
                if re.fullmatch(r"\(?[0-9][0-9a-fA-FxXuUlL]*\)?", val):
                    needed_consts[ident] = val

    lines = [
        "/*",
        " * Project I.G.I. (2000) - reusable type declarations recovered from the reference headers.",
        " *",
        " * Generated by tools/recover_igire_types.py from the local reference checkout.",
        " * Do not edit by hand.  Platform-specific (Windows/DirectX) declarations,",
        " * conflicting definitions and 32-bit-only layout assertions are intentionally",
        " * not copied; see docs/IGI_RE_SIGNATURE_AUDIT.md and the audit JSON report.",
        " */",
        "#ifndef IGI_RE_TYPES_H",
        "#define IGI_RE_TYPES_H",
        "",
        "#include <stddef.h>",
        "#include <stdint.h>",
        "#include <stdbool.h>",
        '#include "win32.h"',
        "",
    ]
    for name in sorted(needed_consts):
        lines.append(f"#define {name} {needed_consts[name]}")
    if needed_consts:
        lines.append("")
    # Forward declarations for all known structs/tags, including omitted ones,
    # so pointer-only signatures and callback typedefs remain usable.
    forward = []
    for name in sorted(by_name):
        items = by_name[name]
        if name.startswith("anonymous:"):
            continue
        if any(td.kind == "struct" or re.match(r"typedef\s+struct\b", td.text) for td in items):
            forward.append(name)
    for name in forward:
        lines.append(f"typedef struct {name} {name};")
    # Opaque tags mentioned only through `struct X *` in selected declarations.
    opaque_tags = set()
    for n in order:
        for m in re.finditer(r"\bstruct\s+([A-Za-z_]\w*)\b", selected[n].text):
            tag = m.group(1)
            if tag not in by_name:
                opaque_tags.add(tag)
    for name in sorted(opaque_tags):
        lines.append(f"typedef struct {name} {name};")
    if forward or opaque_tags:
        lines.append("")
    for n in order:
        td = selected[n]
        rel = td.file.split("/src/")[-1]
        lines.append(f"/* {rel}:{td.line} */")
        lines.append(td.text)
        lines.append("")
    lines += ["#endif", ""]
    header = "\n".join(lines)
    stats = {
        "reference_types": len(ref.types),
        "unique_type_names": len(by_name),
        "emitted_types": len(order),
        "emitted_constants": len(needed_consts),
        "forward_declarations": len(forward),
        "conflicting_names": sorted(conflict_names),
        "skipped_types": dict(sorted(skipped.items())),
        "source": str(igire_root),
    }
    return header, stats


def main() -> int:
    root = Path(__file__).resolve().parent.parent
    ap = argparse.ArgumentParser()
    ap.add_argument("--igire", default=str(root.parent / "IGI-RE"))
    ap.add_argument("--out", default=str(root / "src" / "igi_re_types.h"))
    ap.add_argument("--report", default=str(root / "build" / "reports" / "igire_types_recovery.json"))
    ap.add_argument("--check", action="store_true", help="compile the generated header with cc -fsyntax-only")
    args = ap.parse_args()
    header, stats = build_header(Path(args.igire))
    out = Path(args.out)
    out.parent.mkdir(parents=True, exist_ok=True)
    out.write_text(header)
    rp = Path(args.report)
    rp.parent.mkdir(parents=True, exist_ok=True)
    rp.write_text(json.dumps(stats, indent=2) + "\n")
    print(f"Wrote {out}: {stats['emitted_types']} types, {stats['emitted_constants']} constants, "
          f"{len(stats['skipped_types'])} omitted")
    if args.check:
        cmd = ["cc", "-std=c11", "-fsyntax-only", "-I", str(root / "src"), str(out)]
        proc = subprocess.run(cmd, capture_output=True, text=True)
        if proc.returncode != 0:
            print(proc.stderr)
            return proc.returncode
        print("Header syntax check: ok")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
