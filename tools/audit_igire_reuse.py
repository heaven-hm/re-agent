#!/usr/bin/env python3
"""Audit reuse of IGI-RE differential tests for the 1,102 target US natives.

The target set is the list of active US C11 natives that had no dedicated
``tests/native/test_<Name>.py`` file when the IGI-RE integration audit was
written: the 804 functions covered by the generated batch tests plus the 298
functions recorded in ``docs/igire_test_audit.json`` under
``dedicated_us_native_tests.additional_progress.remaining_names``.

For each target this script records, without executing anything:

  * the IGI-RE source modules that define/reference the name,
  * the IGI-RE test modules/test functions that reference or directly call it,
  * the reusable upstream fixture imports used by the referencing test module,
  * whether this branch now has a dedicated US test file and how that file
    was classified (adapted IGI-RE fixture, generic argument sweep, etc.).

It does not copy EU addresses or accept IGI-RE expectations as US evidence:
the US retail executable remains the oracle.  The report is an inventory of
reuse coverage and remaining gaps, not a verification result.
"""
from __future__ import annotations

import argparse
import ast
import json
import re
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_IGIRE = Path.home() / "Documents" / "Code" / "IGI-RE"
DEFAULT_TARGETS = ROOT / "docs" / "igire_target_functions.json"
DEFAULT_JSON = ROOT / "docs" / "igire_reuse_audit.json"
DEFAULT_MD = ROOT / "docs" / "IGIRE_REUSE_AUDIT.md"

IDENT_RE = re.compile(r"[A-Za-z_]\w*")
DIRECT_HELPERS = {"run", "compare", "compare_hooked", "compare_native"}
CALL_NAME_ATTR = {"attr", "id"}


def call_name(call: ast.Call) -> str:
    fn = call.func
    if isinstance(fn, ast.Name):
        return fn.id
    if isinstance(fn, ast.Attribute):
        return fn.attr
    return ""


def module_imports(tree: ast.AST) -> list[str]:
    out: list[str] = []
    for node in ast.walk(tree):
        if isinstance(node, ast.ImportFrom) and node.module:
            names = ", ".join(a.name for a in node.names)
            out.append(f"from {node.module} import {names}")
        elif isinstance(node, ast.Import):
            out.extend(f"import {a.name}" for a in node.names)
    return out


def collect_py_files(root: Path) -> list[Path]:
    tests = root / "tests"
    if not tests.is_dir():
        return []
    return sorted(p for p in tests.rglob("test_*.py") if p.is_file())


def _string_constants(node: ast.AST) -> set[str]:
    return {
        n.value for n in ast.walk(node)
        if isinstance(n, ast.Constant) and isinstance(n.value, str)
    }


def _parametrize_direct_names(decorators: list[ast.expr]) -> set[str]:
    """Names carried in @pytest.mark.parametrize rows of a test calling run/compare."""
    out: set[str] = set()
    for deco in decorators:
        if not isinstance(deco, ast.Call):
            continue
        name = call_name(deco)
        if name != "parametrize" or len(deco.args) < 2:
            continue
        argnames = deco.args[0]
        params = (
            [a.value for a in argnames.elts if isinstance(a, ast.Constant) and isinstance(a.value, str)]
            if isinstance(argnames, (ast.Tuple, ast.List))
            else []
        )
        if not params:
            continue
        rows = deco.args[1]
        if not isinstance(rows, (ast.List, ast.Tuple)):
            continue
        for row in rows.elts:
            values = row.elts if isinstance(row, (ast.Tuple, ast.List)) else [row]
            for val in values:
                if isinstance(val, ast.Constant) and isinstance(val.value, str):
                    out.add(val.value)
    return out


def load_test_modules(igire: Path) -> list[dict]:
    modules = []
    for path in collect_py_files(igire):
        try:
            text = path.read_text(errors="replace")
            tree = ast.parse(text)
        except (OSError, SyntaxError):
            continue
        funcs = []
        for node in ast.walk(tree):
            if not isinstance(node, (ast.FunctionDef, ast.AsyncFunctionDef)):
                continue
            if not node.name.startswith("test"):
                continue
            try:
                segment = ast.get_source_segment(text, node) or ""
            except Exception:
                segment = ""
            ident_set = set(IDENT_RE.findall(segment))
            for deco in node.decorator_list:
                try:
                    dseg = ast.get_source_segment(text, deco) or ""
                except Exception:
                    dseg = ""
                ident_set |= set(IDENT_RE.findall(dseg))

            direct_names: set[str] = set()
            calls_direct = False
            for sub in ast.walk(node):
                if isinstance(sub, ast.Call) and call_name(sub) in DIRECT_HELPERS:
                    calls_direct = True
                    for arg in sub.args:
                        if isinstance(arg, ast.Constant) and isinstance(arg.value, str):
                            direct_names.add(arg.value)
            if calls_direct:
                direct_names |= _parametrize_direct_names(node.decorator_list)
            all_strings = _string_constants(node)
            for deco in node.decorator_list:
                all_strings |= _string_constants(deco)
            funcs.append({
                "name": node.name,
                "ident_set": ident_set,
                "direct_names": direct_names,
                "string_set": all_strings,
                "calls_direct": calls_direct,
                "lineno": node.lineno,
            })
        modules.append({
            "rel": str(path.relative_to(igire)),
            "text_idents": set(IDENT_RE.findall(text)),
            "funcs": funcs,
            "imports": module_imports(tree),
        })
    return modules


def build_igire_index(modules: list[dict], targets: list[str]) -> dict[str, dict]:
    target_set = set(targets)
    idx: dict[str, dict] = {
        n: {
            "direct_tests": set(),
            "mention_tests": set(),
            "modules": set(),
            "fixture_imports": set(),
        }
        for n in targets
    }
    for mod in modules:
        present = mod["text_idents"] & target_set
        if not present:
            continue
        fixture_imports = [
            imp for imp in mod["imports"] if "test_" in imp or "fixture" in imp.lower()
        ]
        for name in present:
            rec = idx[name]
            rec["modules"].add(mod["rel"])
            if fixture_imports:
                rec["fixture_imports"].update(fixture_imports)
        for fn in mod["funcs"]:
            label = f"{mod['rel']}::{fn['name']}"
            mentioned = (fn["ident_set"] | fn["string_set"]) & target_set
            direct = fn["direct_names"] & target_set
            for name in direct:
                idx[name]["direct_tests"].add(label)
            for name in mentioned - direct:
                idx[name]["mention_tests"].add(label)
    return idx


def classify_our_test(path: Path) -> dict:
    if not path.is_file():
        return {"present": False, "us_test_classification": "GAP", "test_functions": 0}
    text = path.read_text(errors="replace")
    try:
        tree = ast.parse(text)
        test_functions = sum(
            1
            for n in ast.walk(tree)
            if isinstance(n, (ast.FunctionDef, ast.AsyncFunctionDef)) and n.name.startswith("test")
        )
        parametrize = sum(
            1 for n in ast.walk(tree) if isinstance(n, ast.Call)
            and getattr(n.func, "attr", getattr(n.func, "id", "")) == "parametrize"
        )
    except SyntaxError:
        test_functions = text.count("def test_")
        parametrize = text.count("parametrize")

    head = text[:4000]
    low = text.lower()
    if "IGI-RE" in head or "ADAPTED" in head or "tests/fixtures" in text:
        cls = "ADAPTED_FIXTURE_OR_DEDICATED_FIXTURE"
    elif "zeroed argument buffers" in low or "self-referential guest buffers" in low:
        cls = "GENERIC_ARGUMENT_SWEEP"
    else:
        cls = "DEDICATED_US_TEST"
    return {
        "present": True,
        "us_test_classification": cls,
        "test_functions": test_functions,
        "parametrize_decorators": parametrize,
        "lines": len(text.splitlines()),
    }


def scan_igire_source(igire: Path, targets: list[str]) -> dict[str, list[str]]:
    """Map target name -> IGI-RE source files containing it as a word."""
    hits: dict[str, list[str]] = {n: [] for n in targets}
    target_set = set(targets)
    src_root = igire / "src"
    if not src_root.is_dir():
        return hits
    for path in sorted(src_root.rglob("*")):
        if path.suffix not in (".c", ".h"):
            continue
        try:
            text = path.read_text(errors="replace")
        except OSError:
            continue
        found = sorted(set(IDENT_RE.findall(text)) & target_set)
        if not found:
            continue
        rel = str(path.relative_to(igire))
        for name in found:
            hits[name].append(rel)
    return hits


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--root", type=Path, default=ROOT)
    ap.add_argument("--igire", type=Path, default=DEFAULT_IGIRE)
    ap.add_argument("--targets", type=Path, default=DEFAULT_TARGETS)
    ap.add_argument("--json-out", type=Path, default=DEFAULT_JSON)
    ap.add_argument("--md-out", type=Path, default=DEFAULT_MD)
    args = ap.parse_args()

    root: Path = args.root
    igire: Path = args.igire
    if not igire.is_dir():
        print(f"IGI-RE checkout not found: {igire}", file=sys.stderr)
        return 2
    data = json.loads(args.targets.read_text())
    targets: list[str] = list(data["targets"]) if isinstance(data, dict) else list(data)

    modules = load_test_modules(igire)
    igire_idx = build_igire_index(modules, targets)
    igire_src_hits = scan_igire_source(igire, targets)

    records = []
    for name in targets:
        ref = igire_idx[name]
        direct = sorted(ref["direct_tests"])
        mention = sorted(ref["mention_tests"])
        if direct:
            cls = "IGIRE_DIRECT_TEST"
        elif mention:
            cls = "IGIRE_MENTION"
        else:
            cls = "IGIRE_SOURCE_ONLY"
        test_path = root / "tests" / "native" / f"test_{name}.py"
        rec = {
            "name": name,
            "classification": cls,
            "igire_test_modules": sorted(ref["modules"]),
            "igire_direct_tests": direct,
            "igire_mention_tests": mention,
            "igire_fixture_imports": sorted(ref["fixture_imports"]),
            "igire_source_files": igire_src_hits.get(name, []),
            "us_native_test": str(test_path.relative_to(root)) if test_path.is_file() else None,
        }
        rec.update(classify_our_test(test_path))
        records.append(rec)

    n = len(records)
    igire_cls = Counter(r["classification"] for r in records)
    our_cls = Counter(r["us_test_classification"] for r in records)
    covered = sum(1 for r in records if r["present"])
    gaps = n - covered
    igire_direct_or_mention = sum(
        1 for r in records if r["classification"] in ("IGIRE_DIRECT_TEST", "IGIRE_MENTION")
    )
    direct_covered = sum(
        1 for r in records
        if r["classification"] == "IGIRE_DIRECT_TEST" and r["present"]
    )
    direct_gaps = [
        r for r in records
        if r["classification"] == "IGIRE_DIRECT_TEST" and not r["present"]
    ]
    summary = {
        "igire_checkout": str(igire),
        "igire_tests_scanned": len(modules),
        "targets": n,
        "igire_reference": dict(sorted(igire_cls.items())),
        "us_native_test_files": covered,
        "us_test_classification": dict(sorted(our_cls.items())),
        "gaps": gaps,
        "igire_direct_or_mention_targets": igire_direct_or_mention,
        "igire_direct_targets_with_us_test": direct_covered,
        "igire_direct_gap_names": [r["name"] for r in direct_gaps],
    }
    out = {
        "generated_by": "tools/audit_igire_reuse.py",
        "method": (
            "AST/identifier scan of IGI-RE tests/test_*.py and src/**.c[h]; no EU "
            "address or expectation is used as US evidence."
        ),
        "targets_source": str(args.targets.relative_to(root)) if args.targets.is_relative_to(root) else str(args.targets),
        "summary": summary,
        "targets": records,
    }
    args.json_out.parent.mkdir(parents=True, exist_ok=True)
    args.json_out.write_text(json.dumps(out, indent=1) + "\n")

    lines = [
        "# IGI-RE reuse audit for the 1,102 target US natives",
        "",
        "**IGI-RE checkout:** `" + str(igire) + "`  ",
        "**Target inventory:** `" + out["targets_source"] + "`  ",
        "**JSON detail:** `" + str(args.json_out.relative_to(root)) + "`",
        "",
        "## Method",
        "",
        "This audit maps every target function to IGI-RE by exact function name:",
        "",
        "1. Source files under IGI-RE `src/` that reference the name.",
        "2. IGI-RE `tests/test_*.py` functions whose source or decorators reference the name.",
        "3. `IGIRE_DIRECT_TEST` means the function name (or its parametrized test row) is passed directly to `run`/`compare`/`compare_hooked` in a test; `IGIRE_MENTION` means it only appears elsewhere in a test function; `IGIRE_SOURCE_ONLY` means no test function references it.",
        "4. Our branch test file `tests/native/test_<Name>.py` is classified as:",
        "   - `ADAPTED_FIXTURE_OR_DEDICATED_FIXTURE`: header cites IGI-RE/ADAPTED or uses `tests/fixtures`;",
        "   - `GENERIC_ARGUMENT_SWEEP`: generated zeroed/self-referential buffer test;",
        "   - `DEDICATED_US_TEST`: hand-written US test;",
        "   - `GAP`: no dedicated file.",
        "",
        "No IGI-RE EU address or expected value is treated as US evidence: every US test still executes retail US `IGI.EXE` in Unicorn against the active C11 implementation.",
        "",
        "## Summary",
        "",
        f"- IGI-RE test modules scanned: **{len(modules)}**",
        f"- Target functions: **{n}**",
        f"- Targets referenced by IGI-RE tests (direct or mention): **{igire_direct_or_mention} / {n}**",
        f"- Targets with an IGI-RE direct differential test: **{igire_cls.get('IGIRE_DIRECT_TEST', 0)} / {n}**",
        f"- Targets with a dedicated US test file now: **{covered} / {n}**",
        f"- Remaining gaps (no dedicated US test file): **{gaps}**",
        f"- IGI-RE-direct targets with a US test file: **{direct_covered}**; direct gaps: **{len(direct_gaps)}**",
        "",
        "### IGI-RE reference classification",
        "",
        "| Classification | Targets |",
        "|---|---:|",
    ]
    for k, v in sorted(igire_cls.items()):
        lines.append(f"| {k} | {v} |")
    lines += ["", "### US test file classification", "", "| Classification | Targets |", "|---|---:|"]
    for k, v in sorted(our_cls.items()):
        lines.append(f"| {k} | {v} |")
    lines += [
        "",
        "## Reuse gaps by target",
        "",
        "Targets without a dedicated US test file are listed below with the IGI-RE source/test basis available for adaptation.",
        "",
        "| Target | IGI-RE class | IGI-RE direct test(s) | IGI-RE source |",
        "|---|---|---|---|",
    ]
    for r in records:
        if r["present"]:
            continue
        tests = "<br>".join(r["igire_direct_tests"][:3]) or "—"
        src = "<br>".join(r["igire_source_files"][:3]) or "—"
        lines.append(f"| `{r['name']}` | {r['classification']} | {tests} | {src} |")
    lines += [
        "",
        "## Full target table",
        "",
        "| Target | IGI-RE class | IGI-RE direct test(s) | US test | US classification |",
        "|---|---|---|---|---|",
    ]
    for r in records:
        tests = "<br>".join(r["igire_direct_tests"][:2]) or "—"
        us = f"`{r['us_native_test']}`" if r["us_native_test"] else "—"
        lines.append(
            f"| `{r['name']}` | {r['classification']} | {tests} | {us} | {r['us_test_classification']} |"
        )
    args.md_out.write_text("\n".join(lines) + "\n")
    print(json.dumps(summary, indent=1))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
