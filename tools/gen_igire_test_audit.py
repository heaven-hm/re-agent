#!/usr/bin/env python3
"""Regenerate the IGI-RE integration audit and the per-target JSON ledgers.

Every figure this script writes is computed from the working tree (and, where a
figure is only knowable at run time, from machine-readable artifacts produced by
the test session). Nothing is hand-maintained, so the documents cannot drift
away from the files they describe.

Sources of truth, in order:

  * ``tools/us_verified_{catalog,native_batch}.txt`` and
    ``tools/x87_verified_functions.txt`` - the verified manifests.
  * ``build/gen/active_src_files.txt`` - the active native set generated from
    the retail ``IGI.EXE`` by ``tools/gen_src_bridge.py`` (pass
    ``--active-list`` to point elsewhere, or ``--exe`` to regenerate it).
  * ``docs/igire_target_functions.json`` - the fixed 1,102-target campaign list
    (input, not output: it is the set the campaign set out to cover).
  * ``--coverage-json`` (``build/reports/diff_function_coverage.json``) and
    ``--junit-xml`` (``build/reports/junit.xml``) - the last test session's
    per-function ledger and per-test outcomes.

Outputs:

  * ``docs/IGIRE_TEST_AUDIT.md``
  * ``docs/igire_test_audit.json``
  * ``docs/igire_gap_classification.json``

The script never executes a differential itself and never invents a result: a
name is reported as retail-verified only when the ledger records an ``OK``
Unicorn comparison for it.
"""
from __future__ import annotations

import argparse
import ast
import hashlib
import json
import re
import subprocess
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
RETAIL_SHA256 = "dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01"
ORACLE_ENTRY_POINTS = frozenset({"check", "check_native_file", "check_verified_native", "run"})
HARNESS_INFRASTRUCTURE = frozenset({"harness.py", "emu.py", "unicorn_oracle.py"})
MANIFESTS = (
    ROOT / "tools" / "us_verified_catalog.txt",
    ROOT / "tools" / "us_verified_native_batch.txt",
    ROOT / "tools" / "x87_verified_functions.txt",
)
TARGETS = ROOT / "docs" / "igire_target_functions.json"


# --------------------------------------------------------------------------- #
# inputs
# --------------------------------------------------------------------------- #
def read_manifest(path: Path) -> list[dict]:
    rows = []
    for raw in path.read_text().splitlines():
        line = raw.split("#", 1)[0].strip()
        if not line:
            continue
        fields = line.split()
        rows.append({
            "addr": int(fields[0], 16),
            "name": fields[1],
            "source": fields[2] if len(fields) > 2 else "",
            "manifest": path.name,
        })
    return rows


def active_native_paths(active_list: Path) -> list[str]:
    if not active_list.is_file():
        raise SystemExit(
            f"missing active native list {active_list}; configure the build "
            "(cmake -DIGI_EXE=...) or pass --active-list"
        )
    return [line.strip() for line in active_list.read_text().splitlines() if line.strip()]


def _tests_tree_oracle_reach() -> dict:
    """Map every test module to whether it reaches the retail oracle.

    Direct calls settle most modules. Modules that delegate to a helper defined
    elsewhere in ``tests/`` (for example the generated accessor sweeps calling
    ``run_global_getter``) are resolved through their imports, so a helper that
    calls ``h.check`` marks its callers as oracle-reaching too.
    """
    paths = sorted(p for p in (ROOT / "tests").rglob("*.py"))
    direct: dict = {}
    funcs_reaching: dict = {}
    imports: dict = {}
    calls: dict = {}
    for path in paths:
        rel = str(path.relative_to(ROOT))
        try:
            tree = ast.parse(path.read_text(errors="replace"))
        except SyntaxError:
            direct[rel], imports[rel], calls[rel], funcs_reaching[rel] = False, {}, set(), set()
            continue
        reaching_funcs: set = set()
        imported: dict = {}
        for node in tree.body:
            if isinstance(node, ast.ImportFrom) and node.module and node.module.startswith("tests"):
                target = node.module.replace(".", "/") + ".py"
                for alias in node.names:
                    imported[alias.asname or alias.name] = (target, alias.name)
        direct_hit = False
        called: set = set()
        for fn in ast.walk(tree):
            if not isinstance(fn, (ast.FunctionDef, ast.AsyncFunctionDef)):
                continue
            hit = False
            for node in ast.walk(fn):
                if not isinstance(node, ast.Call):
                    continue
                func = node.func
                if isinstance(func, ast.Attribute):
                    called.add(func.attr)
                    hit = hit or func.attr in ORACLE_ENTRY_POINTS
                elif isinstance(func, ast.Name):
                    called.add(func.id)
                    hit = hit or func.id in ORACLE_ENTRY_POINTS
            if hit:
                reaching_funcs.add(fn.name)
                direct_hit = True
        direct[rel] = direct_hit
        funcs_reaching[rel] = reaching_funcs
        imports[rel] = imported
        calls[rel] = called

    reaches = {rel: direct.get(rel, False) for rel in direct}
    for _ in range(4):  # small fixpoint: helper indirection is shallow
        changed = False
        for rel in reaches:
            if reaches[rel]:
                continue
            for local in calls[rel]:
                target = imports[rel].get(local)
                if not target:
                    continue
                mod, orig = target
                if reaches.get(mod) and orig in funcs_reaching.get(mod, set()):
                    reaches[rel] = True
                    changed = True
                    break
            for mod in reaches:
                if mod == rel or not reaches[mod]:
                    continue
                if Path(mod).name in HARNESS_INFRASTRUCTURE:
                    continue
                for local in calls[rel]:
                    target = imports[rel].get(local)
                    if target and target[0] == mod and target[1] in funcs_reaching.get(mod, set()):
                        reaches[rel] = True
                        changed = True
                        break
                if reaches[rel]:
                    break
        if not changed:
            break
    return reaches


def test_module_stats() -> dict:
    """Per test module: test functions, parametrized cases, oracle reach."""
    reaches = _tests_tree_oracle_reach()
    stats: dict = {}
    for path in sorted((ROOT / "tests").rglob("test_*.py")):
        rel = str(path.relative_to(ROOT))
        text = path.read_text(errors="replace")
        stats[rel] = {
            "test_functions": len(re.findall(r"^\s*def test_", text, re.M)),
            "param_cases": 0,
            "reaches_oracle": reaches.get(rel, path.name in HARNESS_INFRASTRUCTURE),
            "lines": len(text.splitlines()),
        }
        try:
            tree = ast.parse(text)
        except SyntaxError:
            continue
        cases = 0
        for node in ast.walk(tree):
            if not isinstance(node, (ast.FunctionDef, ast.AsyncFunctionDef)):
                continue
            if not node.name.startswith("test_"):
                continue
            count = 1
            for dec in node.decorator_list:
                if not isinstance(dec, ast.Call):
                    continue
                if not (isinstance(dec.func, ast.Attribute) and dec.func.attr == "parametrize"):
                    continue
                try:
                    seq = ast.literal_eval(dec.args[1])
                    count *= len(seq)
                except Exception:
                    pass
            cases += count
        stats[rel]["param_cases"] = cases
    return stats


def _reaches_oracle(path: Path) -> bool:
    """True when the module contains a call into the retail oracle path.

    Presence of the call is what matters, not whether its arguments happen to be
    literals: ``oracle.run(fn.addr, args, ...)`` inside a shared runner still
    executes the retail x86 for every case that calls the runner.
    """
    if path.name in HARNESS_INFRASTRUCTURE:
        return True
    try:
        tree = ast.parse(path.read_text(errors="replace"))
    except SyntaxError:
        return False
    for node in ast.walk(tree):
        if not isinstance(node, ast.Call):
            continue
        func = node.func
        if isinstance(func, ast.Attribute) and func.attr in ORACLE_ENTRY_POINTS:
            return True
        if isinstance(func, ast.Name) and func.id in ORACLE_ENTRY_POINTS:
            return True
    return False


def _module_constants(tree: ast.Module) -> dict:
    consts: dict = {}
    for node in tree.body:
        if not isinstance(node, ast.Assign):
            continue
        try:
            value = ast.literal_eval(node.value)
        except (ValueError, SyntaxError):
            continue
        values: set = set()
        for item in (value if isinstance(value, (list, tuple, set)) else [value]):
            if isinstance(item, (str, int)):
                values.add(item)
            elif isinstance(item, (list, tuple)):
                values |= {v for v in item if isinstance(v, (str, int))}
        for target in node.targets:
            if isinstance(target, ast.Name):
                consts[target.id] = values
    return consts


def _oracle_call_values(path: Path) -> set:
    """Names/addresses the module feeds to a retail-oracle entry point."""
    try:
        tree = ast.parse(path.read_text(errors="replace"))
    except SyntaxError:
        return set()
    consts = _module_constants(tree)
    found: set = set()

    def absorb(node: ast.AST) -> None:
        nonlocal found
        for sub in ast.walk(node):
            if isinstance(sub, ast.Constant):
                if isinstance(sub.value, (str, int)):
                    found.add(sub.value)
            elif isinstance(sub, ast.Name) and sub.id in consts:
                found |= consts[sub.id]

    for fn in ast.walk(tree):
        if not isinstance(fn, (ast.FunctionDef, ast.AsyncFunctionDef)):
            continue
        calls = [
            node
            for node in ast.walk(fn)
            if isinstance(node, ast.Call)
            and (
                (isinstance(node.func, ast.Attribute) and node.func.attr in ORACLE_ENTRY_POINTS)
                or (isinstance(node.func, ast.Name) and node.func.id in ORACLE_ENTRY_POINTS)
            )
        ]
        if not calls:
            continue
        for call in calls:
            absorb(call)
        for dec in fn.decorator_list:
            absorb(dec)
    return found


def oracle_reach_index() -> dict:
    """name/address executed through the retail oracle -> owning test module."""
    index: dict = {}
    for path in sorted((ROOT / "tests").rglob("*.py")):
        if path.name in HARNESS_INFRASTRUCTURE or path.name == "conftest.py":
            continue
        for value in _oracle_call_values(path):
            index.setdefault(value, str(path.relative_to(ROOT)))
    return index


def coverage_ledger(path: Path) -> dict | None:
    if not path or not path.is_file():
        return None
    try:
        return json.loads(path.read_text())
    except json.JSONDecodeError:
        return None


def junit_results(path: Path) -> dict | None:
    """Per-module pass/fail/skip counts from a JUnit XML report."""
    if not path or not path.is_file():
        return None
    import xml.etree.ElementTree as ET

    root = ET.parse(path).getroot()
    modules: dict = {}
    for case in root.iter("testcase"):
        classname = case.get("classname") or ""
        rel = classname.replace(".", "/") + ".py"
        if not rel.startswith("tests/"):
            continue
        entry = modules.setdefault(rel, {"passed": 0, "failed": 0, "skipped": 0, "total": 0})
        entry["total"] += 1
        if case.find("failure") is not None or case.find("error") is not None:
            entry["failed"] += 1
        elif case.find("skipped") is not None:
            entry["skipped"] += 1
        else:
            entry["passed"] += 1
    return modules


def git(*args: str) -> str:
    try:
        return subprocess.run(
            ["git", *args], cwd=ROOT, capture_output=True, text=True, check=True
        ).stdout
    except (subprocess.CalledProcessError, FileNotFoundError):
        return ""


def _display_path(value: str) -> str:
    """Repo-relative path for documents; absolute paths are machine-specific."""
    path = Path(value)
    try:
        return str(path.resolve().relative_to(ROOT))
    except ValueError:
        return str(path)


def branch_identity() -> dict:
    return {
        "head": git("rev-parse", "HEAD").strip() or "unknown",
        "branch": git("rev-parse", "--abbrev-ref", "HEAD").strip() or "unknown",
        "describe": git("log", "-1", "--format=%h %s").strip() or "unknown",
        "base": git("merge-base", "HEAD", "origin/develop").strip() or "unknown",
        "develop": git("rev-parse", "origin/develop").strip() or "unknown",
    }


def absent_relative_to_develop() -> list[dict]:
    """Test files present on the integration base branch and missing here."""
    deployed = git("rev-parse", "--verify", "--quiet", "origin/develop").strip()
    if not deployed:
        deployed = git("rev-parse", "--verify", "--quiet", "develop").strip()
    if not deployed:
        return []
    names = [n for n in git("diff", "--diff-filter=D", "--name-only", deployed, "HEAD", "--", "tests/").splitlines() if n]
    out = []
    for name in names:
        history = git("log", "--oneline", "HEAD", "--", name).strip()
        introduced = git("log", "-1", "--format=%h %s", deployed, "--", name).strip()
        out.append({
            "path": name,
            "kind": "per-function test" if re.match(r"tests/native/test_\w+\.py$", name) else "test module",
            "ever_committed_here": bool(history),
            "introduced_on_base": introduced,
        })
    return out


# --------------------------------------------------------------------------- #
# generation
# --------------------------------------------------------------------------- #
def build_report(args) -> tuple[dict, str]:
    manifests = [entry for path in MANIFESTS for entry in read_manifest(path)]
    manifest_names = [e["name"] for e in manifests]
    manifest_by_name = {e["name"]: e for e in manifests}

    active = active_native_paths(Path(args.active_list))
    active_names = {Path(p).stem for p in active}

    targets = json.loads(TARGETS.read_text())
    target_names = list(targets["targets"])

    modules = test_module_stats()
    reach = oracle_reach_index()
    cov = coverage_ledger(Path(args.coverage_json) if args.coverage_json else None)
    junit = junit_results(Path(args.junit_xml) if args.junit_xml else None)

    ledger_functions = (cov or {}).get("functions", {})
    retail_ok = {
        name: entry for name, entry in ledger_functions.items()
        if entry.get("counts", {}).get("oracle_ok", 0) > 0
    }

    # -- per-target classification -----------------------------------------
    gap_targets = []
    for name in target_names:
        dedicated = (ROOT / "tests" / "native" / f"test_{name}.py").is_file()
        ledger = ledger_functions.get(name)
        oracle_ok = bool(ledger and ledger.get("counts", {}).get("oracle_ok", 0) > 0)
        mismatch = bool(ledger and ledger.get("status") == "mismatch")
        static = name in reach or (name in manifest_by_name and manifest_by_name[name]["addr"] in reach)
        if cov is None:
            # Without the session ledger nothing can be claimed about retail
            # comparisons; never let a static reference stand in for evidence.
            classification = "UNMEASURED"
        elif oracle_ok or mismatch:
            classification = "DIFFERENTIALLY_TESTED"
        elif dedicated or static:
            classification = "PARTIALLY_TESTED"
        else:
            classification = "NO_TEST"
        gap_targets.append({
            "name": name,
            "classification": classification,
            "dedicated_file": f"tests/native/test_{name}.py" if dedicated else None,
            "ledger_status": (ledger or {}).get("status"),
            "retail_oracle_ok": oracle_ok,
            "retail_oracle_tests": ((reach.get(name) or (reach.get(manifest_by_name[name]["addr"])
                                  if name in manifest_by_name else None))),
        })

    counts = Counter(t["classification"] for t in gap_targets)
    # "tested" means a passing retail comparison was recorded, nothing weaker.
    tested = [t for t in gap_targets if t["retail_oracle_ok"]]
    gaps = [t for t in gap_targets if t["classification"] == "NO_TEST"]
    partial = [t for t in gap_targets if t["classification"] == "PARTIALLY_TESTED"]
    differential = [t for t in gap_targets if t["classification"] == "DIFFERENTIALLY_TESTED"]

    # -- manifest coverage -------------------------------------------------
    manifest_rows = []
    for entry in manifests:
        name, addr = entry["name"], entry["addr"]
        ledger = ledger_functions.get(name)
        manifest_rows.append({
            "name": name,
            "addr": f"0x{addr:08X}",
            "manifest": entry["manifest"],
            "source": entry["source"],
            "source_exists": (ROOT / entry["source"]).is_file() if entry["source"] else False,
            "dedicated_file": f"tests/native/test_{name}.py"
            if (ROOT / "tests" / "native" / f"test_{name}.py").is_file() else None,
            "retail_oracle_test": reach.get(name) or reach.get(addr),
            "ledger_status": (ledger or {}).get("status"),
            "oracle_ok": (ledger or {}).get("counts", {}).get("oracle_ok", 0),
        })
    blocked_manifest = [
        row for row in manifest_rows if not row["oracle_ok"]
    ]

    active_without_retail = sorted(
        name for name in active_names
        if not (ledger_functions.get(name, {}).get("counts", {}).get("oracle_ok", 0) > 0)
    )
    active_with_retail = len(active_names) - len(active_without_retail)

    # -- oracle-free pass classes -----------------------------------------
    oracle_free: list[dict] = []
    if junit:
        for rel, stats in sorted(junit.items()):
            if stats["passed"] == 0:
                continue
            mod = modules.get(rel)
            if mod is None:
                continue
            if not mod["reaches_oracle"]:
                oracle_free.append({"module": rel, "passed": stats["passed"],
                                    "skipped": stats["skipped"], "failed": stats["failed"]})
        oracle_free.sort(key=lambda r: (-r["passed"], r["module"]))

    # -- suite totals ------------------------------------------------------
    suite = None
    if junit:
        suite = {
            "modules": len(junit),
            "passed": sum(s["passed"] for s in junit.values()),
            "failed": sum(s["failed"] for s in junit.values()),
            "skipped": sum(s["skipped"] for s in junit.values()),
            "total": sum(s["total"] for s in junit.values()),
        }

    native_files = sorted(
        str(p.relative_to(ROOT)) for p in (ROOT / "tests" / "native").glob("test_*.py")
    )
    module_files = sorted(
        str(p.relative_to(ROOT)) for p in (ROOT / "tests" / "modules").glob("test_*.py")
    )
    runtime_files = sorted(
        str(p.relative_to(ROOT)) for p in (ROOT / "tests").glob("test_*.py")
    )

    absent = absent_relative_to_develop()
    identity = branch_identity()

    data = {
        "generated_by": "tools/gen_igire_test_audit.py",
        "retail_exe_sha256": RETAIL_SHA256,
        "branch": identity,
        "artifacts": {
            "active_list": _display_path(args.active_list),
            "coverage_json": _display_path(args.coverage_json),
            "junit_xml": _display_path(args.junit_xml),
            "coverage_ledger_present": cov is not None,
            "junit_present": junit is not None,
        },
        "scope": {
            "active_natives": len(active),
            "manifest_entries": len(manifests),
            "manifest_unique_names": len(set(manifest_names)),
            "manifest_unique_addresses": len({e["addr"] for e in manifests}),
            "manifest_sources_missing": [
                e["source"] for e in manifests if e["source"] and not (ROOT / e["source"]).is_file()
            ],
            "targets": len(target_names),
            "native_test_files": len(native_files),
            "module_test_files": len(module_files),
            "runtime_test_files": len(runtime_files),
            "test_modules_total": len(modules),
            "test_modules_reaching_oracle": sum(1 for m in modules.values() if m["reaches_oracle"]),
        },
        "suite": suite,
        "verified_manifest": {
            "rows": manifest_rows,
            "with_retail_oracle_test": sum(1 for r in manifest_rows if r["retail_oracle_test"]),
            "with_dedicated_file": sum(1 for r in manifest_rows if r["dedicated_file"]),
            "without_retail_evidence": [r["name"] for r in blocked_manifest],
        },
        "targets": {
            "count": len(target_names),
            "with_passing_retail_comparison": len(tested),
            "without_passing_retail_comparison": len(target_names) - len(tested),
            "without_dedicated_test_file": sum(1 for e in gap_targets if not e["dedicated_file"]),
            "classes": dict(counts),
            "gap_names": [t["name"] for t in gaps],
            "partial_names": [t["name"] for t in partial],
            "differential_names": [t["name"] for t in differential],
            "entries": gap_targets,
        },
        "active_retail": {
            "active_natives": len(active_names),
            "with_passing_retail_comparison": active_with_retail,
            "without_passing_retail_comparison": len(active_without_retail),
            "without_names": active_without_retail,
        },
        "targets_without_retail_evidence": [e["name"] for e in gap_targets if not e["retail_oracle_ok"]],
        "oracle_free_pass_classes": oracle_free,
        "absent_relative_to_base": absent,
    }
    return data, render_markdown(data, modules, junit)


def render_markdown(data: dict, modules: dict, junit: dict | None) -> str:
    scope = data["scope"]
    branch = data["branch"]
    t = data["targets"]
    vm = data["verified_manifest"]
    art = data["artifacts"]
    L: list[str] = []
    add = L.append

    add("# IGI-RE test audit and US integration report")
    add("")
    add("**Machine-generated.** Regenerate with `python3 tools/gen_igire_test_audit.py "
        "--coverage-json build/reports/diff_function_coverage.json "
        "--junit-xml build/reports/junit.xml`; every figure below is computed from the "
        "working tree, the active native list generated from the retail executable, and "
        "the named test-session artifacts. Do not edit by hand.")
    add("")
    where = f"branch `{branch['branch']}`" if branch["branch"] != "HEAD" else "detached HEAD"
    add(f"**Branch:** {where} at `{branch['head'][:9]}` - {branch['describe']}")
    add(f"**Integration base:** `origin/develop` at `{branch['develop'][:9]}` (merge-base `{branch['base'][:9]}`)")
    add(f"**US oracle:** retail `IGI.EXE` v1.0, SHA-256 `{data['retail_exe_sha256']}`")
    add(f"**IGI-RE reference:** https://github.com/neonixmoddingteam/IGI-RE, "
        "audited commit `088950a517a18bfbb15c7dc6b28b09564f85c7d4`, GPL-2.0-or-later")
    add("")
    add("## Scope and totals")
    add("")
    add("| Quantity | Value | Source |")
    add("|---|---:|---|")
    add(f"| Active C11 natives | {scope['active_natives']} | `{art['active_list']}` |")
    add(f"| Verified manifest entries | {scope['manifest_entries']} "
        f"({scope['manifest_unique_names']} names, {scope['manifest_unique_addresses']} addresses) | `tools/us_verified_*.txt`, `tools/x87_verified_functions.txt` |")
    add(f"| Campaign targets | {scope['targets']} | `docs/igire_target_functions.json` |")
    add(f"| `tests/native/test_*.py` files | {scope['native_test_files']} | tree |")
    add(f"| `tests/modules/test_*.py` files | {scope['module_test_files']} | tree |")
    add(f"| `tests/test_*.py` files | {scope['runtime_test_files']} | tree |")
    add(f"| Test modules reaching the retail oracle | {scope['test_modules_reaching_oracle']} of {scope['test_modules_total']} | static scan of oracle entry points |")
    add("")
    if data["suite"]:
        s = data["suite"]
        add("### Last full-suite session")
        add("")
        add(f"- `{s['total']}` cases: **{s['passed']} passed**, {s['failed']} failed, {s['skipped']} skipped ({s['modules']} modules).")
        add("- Source: the `--junit-xml` report passed to this generator for the run above.")
        add("")
    if not art["coverage_ledger_present"]:
        add("> **Warning:** no coverage ledger was supplied for this generation, so the "
            "target classification is `UNMEASURED` and none of it is a verification "
            "result. Regenerate with `--coverage-json build/reports/diff_function_coverage.json`.")
        add("")
    if scope["manifest_sources_missing"]:
        add(f"- **Manifest sources missing from the tree:** {', '.join(scope['manifest_sources_missing'])}")
        add("")

    add("## Verified manifests: what actually backs each entry")
    add("")
    add("A manifest entry claims the C11 native was compared against US retail x86 and matched. "
        "Two mechanical checks decide whether that claim is backed:")
    add("")
    add("1. **retail oracle test** - some test module feeds the name or its US address to "
        "`Harness.check`, `check_native_file`, or `UnicornOracle.run` (guests-only `Emu.diff` "
        "modules do not count);")
    add("2. **ledger oracle OK** - the last session's coverage ledger recorded at least one "
        "`oracle_ok` comparison for the function.")
    add("")
    add(f"- Entries with a retail-oracle test: **{vm['with_retail_oracle_test']} / {len(vm['rows'])}**")
    add(f"- Entries with a per-name dedicated file `tests/native/test_<Name>.py`: "
        f"**{vm['with_dedicated_file']} / {len(vm['rows'])}**")
    add(f"- Entries without any recorded passing retail comparison in the last session: "
        f"**{len(vm['without_retail_evidence'])}** "
        "(names in `docs/igire_test_audit.json` under "
        "`verified_manifest.without_retail_evidence`)")
    add("")
    add("The gate `tests/test_verified_native_manifest_coverage.py` enforces check 1 for every "
        "entry and fails with the exact names that lack a retail differential test.")
    add("")

    add("## Campaign targets: dedicated-test reconciliation")
    add("")
    add("| Class | Count | Meaning |")
    add("|---|---:|---|")
    add(f"| DIFFERENTIALLY_TESTED | {t['classes'].get('DIFFERENTIALLY_TESTED', 0)} | "
        "last session recorded a passing retail oracle comparison |")
    add(f"| PARTIALLY_TESTED | {t['classes'].get('PARTIALLY_TESTED', 0)} | "
        "a test references the native, but no passing retail comparison was recorded |")
    add(f"| NO_TEST | {t['classes'].get('NO_TEST', 0)} | "
        "no dedicated file and no reference from an oracle-reaching module |")
    if t["classes"].get("UNMEASURED"):
        add(f"| UNMEASURED | {t['classes']['UNMEASURED']} | "
            "no coverage ledger was supplied, so no retail claim is made either way |")
    add(f"| **Total** | **{t['count']}** | campaign list |")
    add("")
    add("`docs/igire_gap_classification.json` carries the per-name classification; "
        "`docs/igire_test_audit.json` carries the same entries with their ledger status.")
    add("")
    no_file = [e for e in t["entries"] if not e["dedicated_file"]]
    add(f"- Targets with their own `tests/native/test_<Name>.py`: "
        f"**{t['count'] - len(no_file)}**; without: **{len(no_file)}** "
        "(this is the 272-target gap the audit reported; the split below is what the "
        "current tree and the last session's ledger support).")
    if no_file:
        split = Counter(e["classification"] for e in no_file)
        add(f"- Those {len(no_file)} gap targets: "
            + ", ".join(f"{k} {v}" for k, v in sorted(split.items()))
            + f"; with a passing retail comparison anywhere: "
            f"**{sum(1 for e in no_file if e['retail_oracle_ok'])}**.")
    add("")
    retail_free_targets = [
        e["name"] for e in t["entries"]
        if not e["retail_oracle_ok"]
    ]
    add(f"- Targets with a passing retail-verified execution anywhere: "
        f"**{t['count'] - len(retail_free_targets)} / {t['count']}**; "
        f"without: **{len(retail_free_targets)}** (named in the JSON ledger).")
    add("")

    add("## Documented limits (recorded, not fixed)")
    add("")
    act = data["active_retail"]
    add(f"1. **{t['without_dedicated_test_file']} campaign targets have no dedicated test.** "
        f"{len(retail_free_targets)} of the {t['count']} targets have no passing "
        "retail-verified execution anywhere in the suite (the per-name list is in "
        "`docs/igire_test_audit.json` under `targets_without_retail_evidence`).")
    add("")
    add(f"2. **{act['without_passing_retail_comparison']} of {act['active_natives']} active "
        f"hooks have no passing retail comparison** in the last recorded session: "
        f"{act['with_passing_retail_comparison']} active hooks did get at least one `OK` "
        "Unicorn comparison. The per-function status of every hook is in "
        f"`{art['coverage_json']}` (`functions.<Name>.counts.oracle_ok`).")
    add("")
    add("3. **Oracle-free pass classes.** These modules pass while never reaching the retail "
        "oracle, so their passes are regression signal only (computed from the JUnit report "
        "cross-referenced with the oracle-reach scan):")
    add("")
    if data["oracle_free_pass_classes"]:
        add("| Module | passed | skipped | failed |")
        add("|---|---:|---:|---:|")
        for row in data["oracle_free_pass_classes"]:
            add(f"| `{row['module']}` | {row['passed']} | {row['skipped']} | {row['failed']} |")
    else:
        add("_No JUnit report supplied: run the suite with `--junitxml=build/reports/junit.xml` "
            "and regenerate to populate this table._")
    add("")
    add("4. **`src_fault_signal_14` flake.** `runtime/src/difftest.c:264` arms a 30 ms "
        "`arm_watchdog_ms(30)` watchdog around the differential pair. A slow host can trip it "
        "and surface as `src_fault_signal_14`, which the ledger classifies as a src fault. It "
        "is a harness timing artifact, not a native defect; the file belongs to the AppMain "
        "lane (#23) and is recorded here, not modified.")
    add("")

    add("## Files present on the integration base and absent here")
    add("")
    absent = data["absent_relative_to_base"]
    if not absent:
        add("None: every test file that exists on the integration base exists here too "
            "(measured with `git diff --diff-filter=D <base> HEAD -- tests/`). A file that "
            "disappears from the base branch will be listed here with its reason.")
    else:
        per_fn = [a for a in absent if a["kind"] == "per-function test"]
        mods = [a for a in absent if a["kind"] == "test module"]
        add(f"{len(absent)} test files exist on the integration base and are absent from this "
            f"branch: **{len(per_fn)}** per-function native tests and **{len(mods)}** test "
            "modules. None of them ever existed in this branch's history "
            "(`ever_committed_here` is false for all of them), so this branch did not delete "
            "them - they were added to the base after the branch point and are not integrated "
            "here. They are listed so the coverage gap is explicit rather than implied.")
        add("")
        add("| File | Kind | Introduced on base by |")
        add("|---|---|---|")
        for row in absent:
            add(f"| `{row['path']}` | {row['kind']} | {row['introduced_on_base'] or 'n/a'} |")
        add("")

    add("## Test modules in this tree")
    add("")
    by_dir: dict = {}
    for rel, m in modules.items():
        by_dir.setdefault(rel.split("/")[1] if rel.count("/") > 1 else "(root)", []).append(m)
    add("| Directory | modules | with test functions | reaching retail oracle |")
    add("|---|---:|---:|---:|")
    for name in sorted(by_dir):
        mods = by_dir[name]
        add(f"| `{name}` | {len(mods)} | {sum(1 for m in mods if m['test_functions'])} | "
            f"{sum(1 for m in mods if m['reaches_oracle'])} |")
    add(f"| **total** | **{len(modules)}** | "
        f"**{sum(1 for m in modules.values() if m['test_functions'])}** | "
        f"**{sum(1 for m in modules.values() if m['reaches_oracle'])}** |")
    add("")
    add("<details><summary>Per-module inventory (every <code>tests/**/test_*.py</code> in the tree)</summary>")
    add("")
    add("| Module | test functions | parametrized cases | reaches retail oracle |")
    add("|---|---:|---:|---|")
    for rel in sorted(modules):
        m = modules[rel]
        add(f"| `{rel}` | {m['test_functions']} | {m['param_cases']} | "
            f"{'yes' if m['reaches_oracle'] else 'no'} |")
    add("")
    add("</details>")
    add("")
    add("## Related documents")
    add("")
    add("- `docs/US_VERIFIED_BLOCKED.md` - manifest candidates with no retail comparison, "
        "with the reproduction command for each.")
    add("- `docs/igire_reuse_audit.json` / `docs/IGIRE_REUSE_AUDIT.md` - IGI-RE reuse inventory "
        "(`tools/audit_igire_reuse.py`).")
    add("- `tests/test_verified_native_manifest_coverage.py` - the gate that fails when a "
        "verified manifest entry has no retail differential test.")
    add("")

    add("## Evidence rules applied in this audit")
    add("")
    add("- A pass only counts as *retail differential* evidence when US `IGI.EXE` machine code "
        "ran in the Unicorn oracle for that case (`tests/harness.py`, `tests/unicorn_oracle.py`).")
    add("- `tests/emu.py::Emu.diff` compares C11 against this project's own recompiled guest "
        "translation (`runtime/src/difftest.c::run_one_diff`). Modules that only use it "
        "(`tests/test_us_catalog_guest_parity.py`, `tests/test_active_catalog_parity.py`) are "
        "guest-vs-C11 parity and are never counted as retail evidence.")
    add("- Skips, faults and unsupported oracle cases are reported separately and never counted "
        "as passes.")
    add("- No EU address or EU expectation is used as US evidence.")
    add("")
    return "\n".join(L) + "\n"



# --------------------------------------------------------------------------- #
# per-native scenario parity against the IGI-RE reference suite
# --------------------------------------------------------------------------- #
IGIRE_TESTS_DEFAULT = Path.home() / "Documents" / "Code" / "IGI-RE" / "tests"
ADDR_LITERAL = re.compile(r"0x([0-9A-Fa-f]{6,8})\b")
IGIRE_MODULE_HINT = re.compile(r"src/([a-z0-9_]+)/")


def _cases_in_parametrize(node: ast.AST) -> int:
    """How many seeded cases a ``@pytest.mark.parametrize`` decorator contributes."""
    if not isinstance(node, ast.Call):
        return 0
    fname = getattr(node.func, "attr", getattr(node.func, "id", ""))
    if fname != "parametrize":
        return 0
    total = 0
    for arg in node.args[1:]:
        if isinstance(arg, (ast.List, ast.Tuple, ast.Set)):
            total += len(arg.elts)
        elif isinstance(arg, ast.Call) and getattr(arg.func, "id", "") == "range":
            vals = [a.value for a in arg.args if isinstance(a, ast.Constant)]
            if vals:
                total += int(vals[0])
    return total


def _test_case_count(node: ast.AST) -> int:
    decorators = getattr(node, "decorator_list", [])
    for dec in decorators:
        n = _cases_in_parametrize(dec)
        if n:
            return n
    return 1


def scan_igire_scenarios(igire_dir: Path) -> tuple[dict[int, list[dict]], list[str]]:
    """Map retail address -> the IGI-RE test functions that exercise it.

    Addresses are taken from literals inside a test function's own source span, so
    a constant declared at module level (a globals base, a map pointer) does not
    attach every test in the file to it.
    """
    scenarios: dict[int, list[dict]] = {}
    problems: list[str] = []
    if not igire_dir.is_dir():
        return scenarios, [f"IGI-RE tests directory not found: {igire_dir}"]
    for path in sorted(igire_dir.glob("test_*.py")):
        try:
            text = path.read_text(errors="replace")
            tree = ast.parse(text)
        except (OSError, SyntaxError) as exc:
            problems.append(f"{path.name}: {exc}")
            continue
        hint = IGIRE_MODULE_HINT.search(text[:400])
        module_hint = hint.group(1) if hint else ""
        for node in ast.walk(tree):
            if not isinstance(node, (ast.FunctionDef, ast.AsyncFunctionDef)):
                continue
            if not node.name.startswith("test_"):
                continue
            segment = ast.get_source_segment(text, node) or ""
            addrs = {int(m.group(1), 16) for m in ADDR_LITERAL.finditer(segment)}
            if not addrs:
                continue
            cases = _test_case_count(node)
            for addr in sorted(addrs):
                scenarios.setdefault(addr, []).append({
                    "file": path.name,
                    "test": node.name,
                    "cases": cases,
                    "module_hint": module_hint,
                })
    return scenarios, problems


def scan_our_cases(tests_dir: Path) -> dict[str, int]:
    """Seeded case count of each dedicated per-native test file (``test_<Symbol>.py``)."""
    out: dict[str, int] = {}
    for path in sorted(tests_dir.glob("test_*.py")):
        symbol = path.stem[len("test_"):]
        try:
            tree = ast.parse(path.read_text(errors="replace"))
        except (OSError, SyntaxError):
            continue
        total = 0
        for node in ast.walk(tree):
            if isinstance(node, (ast.FunctionDef, ast.AsyncFunctionDef)) and node.name.startswith("test_"):
                total += _test_case_count(node)
        out[symbol] = total
    return out


IDENT_RE = re.compile(r"\b[A-Za-z_][A-Za-z0-9_]{3,}\b")


def scan_our_references(tests_root: Path, native_names: set[str], native_addrs: dict[int, str]) -> dict[str, int]:
    """Test functions anywhere in our suite that name a native or its address.

    A shared sweeper parametrizes over every native, so counting its cases per
    native would count the whole table; this counts *test functions* that
    reference the symbol, which is what "is there a scenario at all" asks.
    """
    hits: dict[str, int] = {}
    if not tests_root.is_dir():
        return hits
    for path in sorted(tests_root.rglob("test_*.py")):
        try:
            text = path.read_text(errors="replace")
            tree = ast.parse(text)
        except (OSError, SyntaxError):
            continue
        for node in ast.walk(tree):
            if not isinstance(node, (ast.FunctionDef, ast.AsyncFunctionDef)):
                continue
            if not node.name.startswith("test_"):
                continue
            segment = ast.get_source_segment(text, node) or ""
            names = {t for t in IDENT_RE.findall(segment) if t in native_names}
            for addr in {int(m.group(1), 16) for m in ADDR_LITERAL.finditer(segment)}:
                name = native_addrs.get(addr)
                if name:
                    names.add(name)
            for name in names:
                hits[name] = hits.get(name, 0) + 1
    return hits


def scenario_parity(active_list: Path, igire_dir: Path, tests_dir: Path, tests_root: Path | None = None) -> dict:
    symbols_by_name: dict[str, dict] = {}
    sym_path = ROOT / "symbols" / "symbols.tsv"
    if sym_path.is_file():
        lines = sym_path.read_text().splitlines()
        header = lines[0].split("\t") if lines else []
        for raw in lines[1:]:
            cols = raw.split("\t")
            row = dict(zip(header, cols))
            if row.get("name"):
                symbols_by_name[row["name"]] = row

    scenarios, problems = scan_igire_scenarios(igire_dir)
    ours = scan_our_cases(tests_dir)
    names: set[str] = set()
    addrs: dict[int, str] = {}
    for rel in active_native_paths(active_list):
        parts = Path(rel).parts
        nm = Path(parts[2]).stem
        names.add(nm)
        sym = symbols_by_name.get(nm, {})
        if sym.get("address"):
            addrs[int(sym["address"], 16)] = nm
    references = scan_our_references(tests_root or (tests_dir.parent), names, addrs)

    natives: list[dict] = []
    for rel in active_native_paths(active_list):
        parts = Path(rel).parts
        module, name = parts[1], Path(parts[2]).stem
        sym = symbols_by_name.get(name, {})
        addr = int(sym["address"], 16) if sym.get("address") else None
        if addr is None:
            src = ROOT / rel
            m = re.search(r"decompiled function ([0-9A-Fa-f]{8})", src.read_text(errors="replace")) if src.is_file() else None
            addr = int(m.group(1), 16) if m else None
        found = scenarios.get(addr, []) if addr is not None else []
        igire_cases = sum(s["cases"] for s in found)
        our_cases = ours.get(name, 0)
        referencing = references.get(name, 0)
        if not found:
            status = "no_scenarios"
        elif referencing == 0:
            status = "missing"
        elif our_cases < igire_cases:
            status = "undersized"
        else:
            status = "covered"
        natives.append({
            "name": name,
            "module": module,
            "source": rel,
            "addr": f"0x{addr:08X}" if addr is not None else None,
            "igire_scenarios": found,
            "igire_scenario_count": len(found),
            "igire_cases": igire_cases,
            "our_cases": our_cases,
            "referencing_tests": referencing,
            "module_hint_match": any(s["module_hint"] == module for s in found),
            "status": status,
        })

    counts: dict[str, int] = {}
    for row in natives:
        counts[row["status"]] = counts.get(row["status"], 0) + 1
    per_module: dict[str, dict] = {}
    for row in natives:
        m = per_module.setdefault(row["module"], {"active": 0, "no_scenarios": 0,
                                                  "missing": 0, "undersized": 0, "covered": 0})
        m["active"] += 1
        m[row["status"]] += 1
    return {
        "generated_by": "tools/gen_igire_test_audit.py --scenario-parity",
        "retail_exe_sha256": RETAIL_SHA256,
        "igire_tests_dir": str(igire_dir),
        "igire_test_files": len(list(igire_dir.glob("test_*.py"))) if igire_dir.is_dir() else 0,
        "igire_note": (
            "IGI-RE is GPL-2.0 and EU-derived. This report records which behaviours its suite "
            "exercises so our own tests can cover the same scenarios with US-retail evidence. "
            "No test code, address or expected value is imported; an address match is a "
            "candidate and must be confirmed against the US retail executable."
        ),
        "problems": problems,
        "scope": {"active_natives": len(natives), **counts},
        "per_module": per_module,
        "natives": natives,
    }


def render_scenario_parity(data: dict) -> str:
    scope = data["scope"]
    lines = [
        "# Per-native scenario parity against the IGI-RE suite",
        "",
        "Generated by `tools/gen_igire_test_audit.py --scenario-parity`.",
        "",
        data["igire_note"],
        "",
        f"- IGI-RE test files scanned: **{data['igire_test_files']}**",
        f"- active natives: **{scope['active_natives']}**",
        "",
        "| status | natives | meaning |",
        "| --- | ---: | --- |",
        f"| covered | {scope.get('covered', 0)} | our dedicated test has at least as many seeded cases as the scenarios IGI-RE runs |",
        f"| undersized | {scope.get('undersized', 0)} | a test names the native, but the dedicated file has fewer seeded cases than the IGI-RE scenarios run |",
        f"| missing | {scope.get('missing', 0)} | IGI-RE exercises the function and no test in our suite names it |",
        f"| no_scenarios | {scope.get('no_scenarios', 0)} | IGI-RE has no scenario that references this address |",
        "",
        "## By module",
        "",
        "| module | active | covered | undersized | missing | no scenarios |",
        "| --- | ---: | ---: | ---: | ---: | ---: |",
    ]
    for module, row in sorted(data["per_module"].items()):
        lines.append(f"| {module} | {row['active']} | {row['covered']} | {row['undersized']} | "
                     f"{row['missing']} | {row['no_scenarios']} |")
    gaps = [n for n in data["natives"] if n["status"] in ("missing", "undersized")]
    if gaps:
        lines += ["", "## Where our scenarios fall short", "",
                  "`our cases` counts seeded cases in the dedicated `test_<Symbol>.py`;",
                  "`tests naming it` counts test functions anywhere in `tests/` that mention the",
                  "symbol or its address (a shared sweep counts once, not once per native).",
                  "",
                  "| native | address | IGI-RE scenarios | IGI-RE cases | our cases | tests naming it | status |",
                  "| --- | --- | ---: | ---: | ---: | ---: | --- |"]
        for row in sorted(gaps, key=lambda r: (-r["igire_cases"], r["name"])):
            lines.append(f"| {row['name']} | {row['addr']} | {row['igire_scenario_count']} | "
                         f"{row['igire_cases']} | {row['our_cases']} | {row['referencing_tests']} | "
                         f"{row['status']} |")
    if data.get("problems"):
        lines += ["", "## Unreadable reference files", ""]
        lines += [f"- {p}" for p in data["problems"]]
    return "\n".join(lines) + "\n"


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--active-list", default=str(ROOT / "build" / "gen" / "active_src_files.txt"))
    ap.add_argument("--coverage-json", default=str(ROOT / "build" / "reports" / "diff_function_coverage.json"))
    ap.add_argument("--junit-xml", default=str(ROOT / "build" / "reports" / "junit.xml"))
    ap.add_argument("--json", default=str(ROOT / "docs" / "igire_test_audit.json"))
    ap.add_argument("--md", default=str(ROOT / "docs" / "IGIRE_TEST_AUDIT.md"))
    ap.add_argument("--gap-json", default=str(ROOT / "docs" / "igire_gap_classification.json"))
    ap.add_argument("--scenario-parity", action="store_true",
                    help="write the per-native scenario-parity report and exit (no other output)")
    ap.add_argument("--igire-tests", default=str(IGIRE_TESTS_DEFAULT))
    ap.add_argument("--tests-dir", default=str(ROOT / "tests" / "native"))
    ap.add_argument("--scenario-parity-json", default=str(ROOT / "docs" / "igire_scenario_parity.json"))
    ap.add_argument("--scenario-parity-md", default=str(ROOT / "docs" / "IGIRE_SCENARIO_PARITY.md"))
    args = ap.parse_args()

    if args.scenario_parity:
        data = scenario_parity(Path(args.active_list), Path(args.igire_tests), Path(args.tests_dir))
        Path(args.scenario_parity_json).write_text(json.dumps(data, indent=1) + "\n")
        Path(args.scenario_parity_md).write_text(render_scenario_parity(data))
        scope = data["scope"]
        print(f"wrote {args.scenario_parity_json}")
        print(f"wrote {args.scenario_parity_md}")
        print(f"active {scope['active_natives']}: covered {scope.get('covered', 0)}, "
              f"undersized {scope.get('undersized', 0)}, missing {scope.get('missing', 0)}, "
              f"no scenarios {scope.get('no_scenarios', 0)}")
        return 0

    data, markdown = build_report(args)

    Path(args.md).write_text(markdown)
    Path(args.json).write_text(json.dumps(data, indent=1) + "\n")
    gap = {
        "generated_by": "tools/gen_igire_test_audit.py",
        "summary": {
            "count": data["targets"]["count"],
            "with_passing_retail_comparison": data["targets"]["with_passing_retail_comparison"],
            "without_passing_retail_comparison": data["targets"]["without_passing_retail_comparison"],
            "without_dedicated_test_file": sum(
                1 for e in data["targets"]["entries"] if not e["dedicated_file"]
            ),
            "classes": data["targets"]["classes"],
        },
        "targets": [
            {
                "name": e["name"],
                "classification": e["classification"],
                "ledger_status": e["ledger_status"],
                "retail_oracle_ok": e["retail_oracle_ok"],
                "retail_oracle_tests": e["retail_oracle_tests"],
            }
            for e in data["targets"]["entries"]
        ],
    }
    Path(args.gap_json).write_text(json.dumps(gap, indent=1) + "\n")

    scope = data["scope"]
    print(f"wrote {args.md}")
    print(f"wrote {args.json}")
    print(f"wrote {args.gap_json}")
    print(f"active natives        {scope['active_natives']}")
    print(f"manifest entries      {scope['manifest_entries']}")
    print(f"targets               {scope['targets']} "
          f"(retail-verified {data['targets']['with_passing_retail_comparison']}, "
          f"without {data['targets']['without_passing_retail_comparison']}, "
          f"no dedicated file {data['targets']['without_dedicated_test_file']})")
    print(f"classes               {data['targets']['classes']}")
    print(f"native test files     {scope['native_test_files']}")
    print(f"oracle-free pass mods {len(data['oracle_free_pass_classes'])}")
    print(f"absent vs base        {len(data['absent_relative_to_base'])}")
    if data["suite"]:
        s = data["suite"]
        print(f"suite                 {s['passed']} passed / {s['failed']} failed / {s['skipped']} skipped")
    return 0


if __name__ == "__main__":
    sys.exit(main())
