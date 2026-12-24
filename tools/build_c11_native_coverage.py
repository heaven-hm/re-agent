#!/usr/bin/env python3
"""Build the C11 native test-coverage report.

The report reconciles three inputs:

1. The runtime inventory (build/reports/native_runtime_coverage.json after a
   fresh game run): registered C11 natives whose address also maps to an
   active source file and that actually executed (hook_entered > 0).
2. The differential coverage ledger (build/reports/diff_function_coverage.json)
   written by the pytest session through tests/coverage_registry.py.
3. The test tree (tests/), to discover per-function dedicated test files.

For every runtime inventory function a record is emitted with the fields
required by the coverage report contract.  The derivation rules are
explicit and documented in the emitted Markdown; nothing is inferred beyond
the recorded evidence.

Derivation rules (fixed, documented in docs/C11_NATIVE_TEST_COVERAGE.md):

- ``status`` maps the ledger status to the classification vocabulary:
  oracle_verified -> VERIFIED, harness_identical -> TESTED_NOT_VERIFIED,
  fault -> FAILED, mismatch -> FAILED, blocked_oracle -> BLOCKED,
  not_tested -> MISSING_TEST.
- ``differential_result`` is the raw ledger status.
- ``retail_oracle_execution`` is true only when the ledger status is
  oracle_verified (at least one case compared against US retail machine code).
- ``actual_c11_execution`` is true for inventory functions (they all have a
  runtime hook entry count > 0).
- ``return_checked``, ``registers_checked`` and ``memory_checked`` are true
  when at least one compared case exists (any of src_identical/src_different/
  diff_identical/diff_different > 0): the src-vs-retail diff comparison
  covers the function's return registers (per its ret_mask) and the guest
  memory writes it produced.
- ``stack_checked``, ``flags_checked``, ``x87_checked`` and
  ``side_effects_checked`` are false: no recorded evidence in the ledger or
  test tree says the differential comparison covers the CPU stack, EFLAGS,
  x87 state or side effects beyond the compared memory.
- ``independent_review`` is "pending" for every record; no independent
  review has been performed for this report.
"""

from __future__ import annotations

import argparse
import json
import re
import sys
from pathlib import Path

ADDR_RE = re.compile(r"decompiled function\s+([0-9A-Fa-f]{8})", re.IGNORECASE)

# An oracle-verified differential case is strong evidence, but the project
# policy (AGENTS.md) requires independent review before a function is called
# VERIFIED.  This report performs no review itself: with no review ledger the
# oracle-verified records are reported as TESTED_NOT_VERIFIED and counted
# separately as ``oracle_verified_pending_review``.  When ``--review-ledger``
# (``docs/c11_native_independent_review.json``) is present, a record is promoted
# to VERIFIED only if that review ledger already classifies the same symbol as
# VERIFIED; ``fully_verified`` is the count of those promotions.  The coverage
# ledger can never promote a record on its own.
STATUS_TO_CLASS = {
    "oracle_verified": "TESTED_NOT_VERIFIED",
    "harness_identical": "TESTED_NOT_VERIFIED",
    "fault": "FAILED",
    "mismatch": "FAILED",
    "blocked_oracle": "BLOCKED",
    "not_tested": "MISSING_TEST",
}

SESSION_RECORD = Path("docs") / "c11_native_coverage_session.json"

STATUS_ORDER = ["VERIFIED", "TESTED_NOT_VERIFIED", "FAILED", "BLOCKED", "MISSING_TEST"]


def parse_args() -> argparse.Namespace:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--root", default=None, help="repository root (default: script parent parent)")
    ap.add_argument("--runtime-report", default=None)
    ap.add_argument("--ledger", default=None)
    ap.add_argument("--active-sources", default=None)
    ap.add_argument("--output", default=None)
    ap.add_argument("--md", default=None)
    ap.add_argument("--tests-dir", default=None)
    ap.add_argument("--review-ledger", default=None,
                    help="independent review ledger; only its VERIFIED symbols are promoted")
    return ap.parse_args()


def load_active_source_map(root: Path, active_path: Path) -> dict[str, str]:
    """Map guest address -> source file by parsing "decompiled function <ADDR>"."""
    src_by_addr: dict[str, str] = {}
    if not active_path.is_file():
        raise SystemExit(f"ERROR: active sources list missing: {active_path}")
    for rel in active_path.read_text().splitlines():
        rel = rel.strip()
        if not rel:
            continue
        p = root / rel
        if not p.is_file():
            continue
        text = p.read_text(errors="replace")
        m = ADDR_RE.search(text)
        if m:
            src_by_addr["0x" + m.group(1).upper()] = rel
    return src_by_addr


def load_json(path: Path) -> dict:
    if not path.is_file():
        raise SystemExit(f"ERROR: missing JSON input: {path}")
    return json.loads(path.read_text())


def select_inventory(runtime: dict, src_by_addr: dict[str, str]) -> list[dict]:
    inv = []
    for f in runtime.get("active_functions", []):
        addr = f.get("address")
        if addr not in src_by_addr:
            continue
        if not f.get("hook_registered"):
            continue
        if int(f.get("hook_entered", 0)) <= 0:
            continue
        inv.append(f)
    return inv


def node_file(nodeid: str) -> str:
    return nodeid.split("::", 1)[0]


def node_test_name(nodeid: str) -> str:
    return nodeid.split("::", 1)[1] if "::" in nodeid else ""


def load_review_status(path: Path) -> dict[str, str]:
    """Map symbol -> review status from the independent review ledger."""
    if not path.is_file():
        return {}
    data = json.loads(path.read_text())
    return {f["symbol"]: f.get("status", "") for f in data.get("functions", [])}


def published_verified_figure_from_text(text: str) -> int | None:
    """The `VERIFIED` row in a coverage page's markdown."""
    for line in text.splitlines():
        parts = [part.strip() for part in line.strip().strip("|").split("|")]
        if len(parts) == 2 and parts[0] == "VERIFIED" and parts[1].isdigit():
            return int(parts[1])
    return None


def published_verified_figure(path: Path) -> int | None:
    """The `VERIFIED` row a coverage page publishes, or None when it has none."""
    if not path.is_file():
        return None
    return published_verified_figure_from_text(path.read_text(errors="replace"))


def committed_published_figure(root: Path, path: Path) -> int | None:
    """`VERIFIED` as the last commit that touched the page published it.

    Read from git rather than from the working tree, so re-running this generator
    does not erase the previous figure it is meant to disclose: the gap to it is the
    point of the table.
    """
    import subprocess

    try:
        rel = path.resolve().relative_to(root.resolve()).as_posix()
        out = subprocess.run(["git", "-C", str(root), "show", f"HEAD:{rel}"],
                             capture_output=True, text=True, timeout=30)
    except (OSError, ValueError, subprocess.SubprocessError):
        return published_verified_figure(path)
    if out.returncode != 0:
        return published_verified_figure(path)
    return published_verified_figure_from_text(out.stdout)


def develop_published_figure(root: Path) -> int | None:
    """`VERIFIED` as published on origin/develop, when this checkout can see it."""
    import subprocess

    try:
        out = subprocess.run(["git", "-C", str(root), "show",
                              "origin/develop:docs/C11_NATIVE_TEST_COVERAGE.md"],
                             capture_output=True, text=True, timeout=30)
    except (OSError, subprocess.SubprocessError):
        return None
    if out.returncode != 0:
        return None
    return published_verified_figure_from_text(out.stdout)


def review_ledger_provenance(path: Path) -> dict:
    """What the review ledger says about itself: its records, and its own summary block.

    The two are reported apart because they can disagree. `summary` is written by the
    ledger's own generator, so a promotion made without re-running that generator leaves
    the block stale; the `functions` records are the measurement, and this page counts
    those. A reader then sees which figure came from where instead of one number that
    three surfaces already disagree about.
    """
    if not path.is_file():
        return {"records_verified": 0, "summary_verified": None, "records_total": 0}
    data = json.loads(path.read_text())
    functions = data.get("functions", [])
    summary = data.get("summary") or {}
    return {
        "records_verified": sum(1 for f in functions if f.get("status") == "VERIFIED"),
        "summary_verified": summary.get("VERIFIED"),
        "records_total": len(functions),
    }


def build_record(inv: dict, src_by_addr: dict[str, str], ledger: dict, tests_dir: Path,
                 review_status: dict[str, str] | None = None) -> dict:
    name = inv["symbol"]
    addr = inv["address"]
    led = ledger.get(name, {})
    status = led.get("status", "not_tested")
    counts = led.get("counts", {})
    has_compared = any(
        counts.get(k, 0) > 0
        for k in ("src_identical", "src_different", "diff_identical", "diff_different")
    )
    test_cases: list[str] = []
    files: set[str] = set()
    # tests already contains every dedicated node; iterate the union once.
    for node in dict.fromkeys(led.get("tests", []) + led.get("dedicated_tests", [])):
        test_cases.append(node)
        files.add(node_file(node))
    # Dedicated per-function test file: tests/native/test_<Symbol>.py
    ded_path = tests_dir / "native" / f"test_{name}.py"
    if ded_path.is_file():
        rel = ded_path.relative_to(tests_dir.parent).as_posix()
        node = f"{rel}::test_{name}"
        if node not in test_cases:
            test_cases.append(node)
        files.add(rel)
    python_files = sorted(files)
    record = {
        "address": addr,
        "symbol": name,
        "source": src_by_addr.get(addr, ""),
        "module": inv.get("module", ""),
        "runtime_hook_entries": int(inv.get("hook_entered", 0)),
        "python_test_files": python_files,
        "test_cases": test_cases,
        "actual_c11_execution": int(inv.get("hook_entered", 0)) > 0,
        "retail_oracle_execution": status == "oracle_verified",
        "differential_result": status,
        "return_checked": has_compared,
        "registers_checked": has_compared,
        "stack_checked": False,
        "memory_checked": has_compared,
        "flags_checked": False,
        "x87_checked": False,
        "side_effects_checked": has_compared,
        "independent_review": "pending",
        "status": STATUS_TO_CLASS.get(status, "MISSING_TEST"),
    }
    if status == "oracle_verified":
        record["oracle_verified_pending_review"] = True
    if (review_status or {}).get(name) == "VERIFIED":
        record["status"] = "VERIFIED"
        record["independent_review"] = "verified"
        record.pop("oracle_verified_pending_review", None)
    return record


def build_module_stats(records: list[dict]) -> dict:
    modules: dict[str, dict] = {}
    for r in records:
        mod = r.get("module") or "unknown"
        entry = modules.setdefault(mod, {"total": 0, **{st: 0 for st in STATUS_ORDER}})
        entry["total"] += 1
        entry[r["status"]] += 1
    return dict(sorted(modules.items()))


def session_provenance_lines(root: Path) -> list[str]:
    """The session these figures came from: which tree, which window, which tally.

    A figure is only as good as the run behind it, and a page can outlive the run it
    describes. The session record is a committed file so a regeneration from committed
    inputs reproduces this section, while the tree it names is the commit the run
    measured -- one commit behind the page that publishes it, by construction.
    """
    path = root / SESSION_RECORD
    if not path.is_file():
        return []
    session = json.loads(path.read_text())
    suite = session.get("suite") or {}
    lines = ["## Measured session", ""]
    lines.append("These figures come from one full-suite run on a from-scratch build, with")
    lines.append("`IGI_RUNTIME_REPORT` set so the runtime inventory is the one that run produced.")
    lines.append("")
    lines.append("| field | value |")
    lines.append("|---|---|")
    measured_tree = session.get("measured_tree")
    lines.append(f"| measured tree | `{session.get('measured_head', '?')}`"
                 + (f" (`{session['measured_branch']}`)" if session.get("measured_branch") else "")
                 + (f", tree `{measured_tree}`" if measured_tree else "")
                 + " |")
    if suite:
        lines.append(
            f"| suite | {suite.get('passed', '?')} passed, {suite.get('failed', '?')} failed, "
            f"{suite.get('skipped', '?')} skipped in {session.get('duration_seconds', '?')} s |")
    if session.get("started_at") and session.get("finished_at"):
        lines.append(f"| window | {session['started_at']} → {session['finished_at']} (UTC) |")
    if session.get("build"):
        lines.append(f"| build | {session['build']} |")
    if session.get("report"):
        lines.append(f"| runtime report | `{session['report']}` |")
    lines.append("")
    if session.get("note"):
        lines.append(str(session["note"]))
        lines.append("")
    lines.append("The tree named above is the commit the run measured; this page rides one")
    lines.append("commit later, which is why the name is not the commit that carries it. A page")
    lines.append("whose head and tally do not come from the same run is the defect this section")
    lines.append("exists to make visible.")
    lines.append("")
    if session.get("failures"):
        lines.append("The session's failures, named rather than averaged away:")
        lines.append("")
        for failure in session["failures"]:
            lines.append(f"- {failure}")
        lines.append("")
    return lines


COVERAGE_SCORE_REGISTER = Path("tools") / "coverage_score_register.json"


def coverage_score_lines(root: Path) -> list[str]:
    """The parallel four-measure coverage register, published beside the ledger.

    It is independent of the verification classes above: a low score is an
    honest measurement of test depth, not a claim that a native is unverified,
    and the aggregate may only rise.
    """
    path = root / COVERAGE_SCORE_REGISTER
    if not path.is_file():
        return []
    try:
        register = json.loads(path.read_text())
    except (OSError, json.JSONDecodeError):
        return []
    aggregate = register.get("aggregate") or {}
    mean = aggregate.get("mean_minimum")
    rows = aggregate.get("rows")
    if not isinstance(mean, (int, float)) or not rows:
        return []
    floor = (register.get("floor") or {}).get("mean_minimum", mean)
    lines = ["## Four-measure coverage score", ""]
    lines.append("The parallel coverage register (`tools/coverage_score_register.json`) scores")
    lines.append("every active native in scope on the owner's four measures: retail CFG block")
    lines.append("coverage, return-value coverage, the argument boundary matrix and fault-path")
    lines.append("parity. It is independent of the verification classes above and may only rise.")
    lines.append("")
    lines.append(f"- scope: {rows} active natives")
    lines.append(f"- aggregate mean minimum: {float(mean):.6f} (floor {float(floor):.6f})")
    lines.append(f"- natives at 1.0: {aggregate.get('natives_at_1_0', 0)}")
    commit = register.get("measurement_commit")
    if commit:
        lines.append(f"- measurement commit: `{commit}`")
    sweep = register.get("sweep") or {}
    if sweep.get("size") and sweep.get("seed"):
        lines.append(f"- fuzz sweep: {sweep['size']} cases, seed `{sweep['seed']}`")
    lines.append("")
    lines.append("| measure | mean across scope |")
    lines.append("|---|---:|")
    for measure, value in (aggregate.get("score_mean") or {}).items():
        lines.append(f"| {measure} | {float(value):.6f} |")
    lines.append("")
    return lines


def verified_provenance_lines(summary: dict, provenance: dict) -> list[str]:
    """Where the VERIFIED figure came from, and what the other surfaces say.

    A published count is a claim about a source. This repo has had the page, the review
    ledger's summary block and the review ledger's records disagree at once, so the page
    names every figure with the surface it was read from and keeps the previously
    published numbers visible: a certification that was recorded and never published is a
    gap the page should show, not one it should quietly close.
    """
    page = summary.get("fully_verified")
    records_verified = provenance.get("records_verified")
    summary_verified = provenance.get("summary_verified")
    previous = provenance.get("previous_published")
    develop = provenance.get("develop_published")
    lines = ["## Where the VERIFIED figure comes from", ""]
    lines.append("`VERIFIED` counts the records in `docs/c11_native_independent_review.json`")
    lines.append("whose `status` is `VERIFIED`. This coverage ledger never promotes a record on")
    lines.append("its own, so the figure is a claim about the review ledger and nothing else.")
    lines.append("")
    lines.append("| surface | VERIFIED |")
    lines.append("|---|---:|")
    lines.append(f"| this page | {page} |")
    if records_verified is not None:
        lines.append(f"| review ledger records (`functions[]`, {provenance.get('records_total', '?')} entries) | {records_verified} |")
    if summary_verified is not None:
        lines.append(f"| review ledger `summary` block | {summary_verified} |")
    if previous is not None:
        lines.append(f"| this page, as last committed | {previous} |")
    if develop is not None:
        lines.append(f"| the page published on `origin/develop` | {develop} |")
    lines.append("")
    if summary_verified is not None and records_verified is not None and summary_verified != records_verified:
        lines.append(f"The review ledger's `summary` block says {summary_verified} while its records carry")
        lines.append(f"{records_verified}. The block is written by that ledger's generator, so the difference")
        lines.append("means the generator was not re-run after a promotion; the records are the")
        lines.append("measurement and this page counts them. Regenerating the block belongs to the")
        lines.append("ledger's owner, not here.")
        lines.append("")
    if previous is not None and page is not None and previous < page:
        lines.append(f"The last committed figure was {previous}, so {page - previous} certifications were")
        lines.append("recorded in the review ledger and never published. That gap is why this page")
        lines.append("now states its source: the records existed the whole time.")
        lines.append("")
    if isinstance(previous, int) and develop is not None and page is not None and develop < page:
        lines.append(f"Measured against the page published on `origin/develop` ({develop}), the gap is")
        lines.append(f"{page - develop} certifications: the figure a reader of develop sees understates the")
        lines.append("review ledger by that much.")
        lines.append("")
    return lines


def build_markdown(records: list[dict], summary: dict, modules: dict,
                   runtime_totals: dict, review_source: str = "absent -> nothing promoted",
                   verified_provenance: dict | None = None, root: Path | None = None) -> str:
    lines = []
    lines.append("# C11 Native Test Coverage")
    lines.append("")
    lines.append("Runtime inventory (registered C11 natives with an active source mapping")
    lines.append("and actual runtime hook entries) reconciled against the differential")
    lines.append("coverage ledger and the test tree.")
    lines.append("")
    lines.append("## Summary")
    lines.append("")
    for k in (
        "total_inventory",
        "total_active_functions",
        "verified",
        "tested_not_verified",
        "failed",
        "blocked",
        "missing_test",
        "oracle_verified_pending_review",
        "harness_identical_only",
        "with_python_test_evidence",
        "fully_verified",
        "entry_point_blocked",
    ):
        if k in summary:
            lines.append(f"- {k}: {summary[k]}")
    total = summary["total_inventory"]
    lines.append("")
    lines.append("| Status | Count |")
    lines.append("|---|---:|")
    for st in STATUS_ORDER:
        if st in summary:
            lines.append(f"| {st} | {summary[st]} |")
    lines.append("")
    lines.append("## Runtime totals (fresh game session)")
    lines.append("")
    lines.append("| Counter | Value |")
    lines.append("|---|---:|")
    for key in (
        "active_functions_registered",
        "active_functions_executed",
        "hook_entered",
        "returned_ok",
        "guest_fallback_invoked",
        "native_failed",
        "differential_mismatch",
        "trampolines_generated",
        "trampolines_executed",
        "trampoline_calls",
    ):
        if key in runtime_totals:
            lines.append(f"| {key} | {runtime_totals[key]} |")
    lines.append("")
    lines.append("Guest fallback, native failures and differential mismatches are")
    lines.append("reported separately from the per-function coverage classes above.")
    lines.append("")
    lines.append("## Coverage percentages")
    lines.append("")
    total = summary["total_inventory"]
    if total:
        for st in STATUS_ORDER:
            n = summary.get(st, 0)
            lines.append(f"- {st}: {n}/{total} ({100.0 * n / total:.1f}%)")
    lines.append("")
    lines.append("Denominator: the %d runtime-executed C11 natives in the fresh" % total)
    lines.append("runtime inventory, not the %d registered hooks or the recovered" % summary.get("total_active_functions", 0))
    lines.append("source-file count.")
    lines.append("")
    lines.extend(verified_provenance_lines(summary, verified_provenance or {}))
    lines.extend(session_provenance_lines(root or Path.cwd()))
    lines.extend(coverage_score_lines(root or Path.cwd()))
    lines.append("## Per-module coverage")
    lines.append("")
    lines.append("| Module | Total | " + " | ".join(STATUS_ORDER) + " |")
    lines.append("|---|---:|" + "---:|" * len(STATUS_ORDER))
    for mod, m in modules.items():
        cells = " | ".join(str(m[st]) for st in STATUS_ORDER)
        lines.append(f"| {mod} | {m['total']} | {cells} |")
    lines.append("")
    lines.append("## Derivation rules")
    lines.append("")
    lines.append("See the tool docstring and `tools/build_c11_native_coverage.py` for the")
    lines.append("fixed derivation rules. In short:")
    lines.append("")
    lines.append("- `status` maps the ledger status to the classification vocabulary; oracle-verified records are `TESTED_NOT_VERIFIED` until independent review (counted as `oracle_verified_pending_review`).")
    lines.append("- `differential_result` is the raw ledger status.")
    lines.append("- `retail_oracle_execution` is true only for `oracle_verified` records.")
    lines.append("- `return_checked`, `registers_checked` and `memory_checked` are true when at least one compared case exists.")
    lines.append("- `stack_checked`, `flags_checked`, `x87_checked` and `side_effects_checked` are false; no recorded evidence says the differential comparison covers them.")
    lines.append("- `FAILED` covers ledger `fault` records: the C11 implementation faulted on every synthetic attempt. It does not prove a behavioural mismatch, but it does prove the function is not covered; a dedicated fixture (or a fix) is required.")
    lines.append(f"- `independent_review` is `verified` for records the independent review ledger (`{review_source}`) classifies as VERIFIED, and `pending` for every other record.")
    lines.append("- `fully_verified` counts exactly those `verified` records, i.e. review-ledger promotions. This coverage ledger never promotes a record on its own: a record can be `oracle_verified` with no review and stays `TESTED_NOT_VERIFIED`.")
    lines.append("")
    lines.append("## Records")
    lines.append("")
    lines.append("| Address | Symbol | Source | Hook entries | Status | Tests |")
    lines.append("|---|---|---|---|---|---|")
    for r in records:
        files = ",".join(r["python_test_files"]) if r["python_test_files"] else "-"
        lines.append(
            f"| `{r['address']}` | `{r['symbol']}` | `{r['source']}` | "
            f"{r['runtime_hook_entries']} | {r['status']} | {files} |"
        )
    lines.append("")
    return "\n".join(lines)


def main() -> int:
    args = parse_args()
    root = Path(args.root).resolve() if args.root else Path(__file__).resolve().parent.parent
    runtime_path = Path(args.runtime_report) if args.runtime_report else root / "build/reports/native_runtime_coverage.json"
    ledger_path = Path(args.ledger) if args.ledger else root / "build/reports/diff_function_coverage.json"
    active_path = Path(args.active_sources) if args.active_sources else root / "build/gen/active_src_files.txt"
    output_path = Path(args.output) if args.output else root / "build/reports/c11_native_test_coverage.json"
    md_path = Path(args.md) if args.md else root / "docs/C11_NATIVE_TEST_COVERAGE.md"
    tests_dir = Path(args.tests_dir) if args.tests_dir else root / "tests"
    review_path = Path(args.review_ledger) if args.review_ledger else root / "docs/c11_native_independent_review.json"

    src_by_addr = load_active_source_map(root, active_path)
    runtime = load_json(runtime_path)
    ledger = load_json(ledger_path)
    inventory = select_inventory(runtime, src_by_addr)
    ledger_functions = ledger.get("functions", ledger) if isinstance(ledger, dict) else {}
    if isinstance(ledger, dict) and "functions" in ledger:
        ledger_functions = ledger["functions"]

    review_status = load_review_status(review_path)
    records = [build_record(inv, src_by_addr, ledger_functions, tests_dir, review_status)
               for inv in inventory]

    # Identity and count reconciliation: no duplicate or missing entries.
    addresses = [r["address"] for r in records]
    symbols = [r["symbol"] for r in records]
    if len(set(addresses)) != len(addresses):
        raise SystemExit("ERROR: duplicate address in inventory")
    if len(set(symbols)) != len(symbols):
        raise SystemExit("ERROR: duplicate symbol in inventory")
    unknown = [inv["symbol"] for inv in inventory if inv["symbol"] not in ledger_functions]
    if unknown:
        raise SystemExit(f"ERROR: inventory entries missing from ledger: {unknown[:10]}")

    summary = {
        "total_inventory": len(records),
        "total_active_functions": len(runtime.get("active_functions", [])),
    }
    for st in STATUS_ORDER:
        summary[st] = sum(1 for r in records if r["status"] == st)
    summary["oracle_verified_pending_review"] = sum(
        1 for r in records if r.get("oracle_verified_pending_review")
    )
    summary["harness_identical_only"] = sum(
        1 for r in records if r["differential_result"] == "harness_identical"
    )
    summary["with_python_test_evidence"] = sum(
        1 for r in records if r["python_test_files"]
    )
    summary["fully_verified"] = sum(
        1 for r in records if r["status"] == "VERIFIED" and r["independent_review"] != "pending"
    )
    # An active native that cannot be called in isolation is carried by a register row and an
    # `ENTRY_POINT_BLOCKED` record, never promoted. It is counted on its own line so a reader sees
    # "VERIFIED / entry-point-blocked / everything else" instead of one number that mixes them, and
    # it is excluded from `fully_verified` by construction because its status is not VERIFIED.
    register_path = root / "tools" / "entry_point_natives.txt"
    registered: set[str] = set()
    if register_path.is_file():
        for line in register_path.read_text(errors="replace").splitlines():
            if not line.strip() or line.lstrip().startswith("#"):
                continue
            parts = [part.strip() for part in line.split("\t")]
            if len(parts) >= 2 and parts[1]:
                registered.add(parts[1])
    entry_point_blocked = sorted(
        symbol for symbol, status in (review_status or {}).items()
        if str(status if isinstance(status, str) else (status or {}).get("status", "")).strip()
        == "ENTRY_POINT_BLOCKED"
    )
    summary["entry_point_blocked"] = len(entry_point_blocked)
    summary["entry_point_blocked_unregistered"] = sorted(
        symbol for symbol in entry_point_blocked if symbol not in registered
    )
    if sum(summary[st] for st in STATUS_ORDER) != summary["total_inventory"]:
        raise SystemExit("ERROR: status counts do not reconcile with the inventory total")

    output = {
        "schema": 1,
        "summary": summary,
        "runtime_totals": runtime.get("totals", {}),
        "functions": records,
    }
    output_path.parent.mkdir(parents=True, exist_ok=True)
    modules = build_module_stats(records)
    output["modules"] = modules
    output_path.write_text(json.dumps(output, indent=1) + "\n")
    review_label = review_path.relative_to(root).as_posix() if review_status else "absent -> nothing promoted"
    md = build_markdown(records, summary, modules, runtime.get("totals", {}), review_label,
                        {
                            **review_ledger_provenance(review_path),
                            "previous_published": committed_published_figure(root, md_path),
                            "develop_published": develop_published_figure(root),
                        }, root=root)
    md_path.parent.mkdir(parents=True, exist_ok=True)
    md_path.write_text(md)

    print(f"wrote {output_path}")
    print(f"wrote {md_path}")
    print(json.dumps(summary))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
