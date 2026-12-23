#!/usr/bin/env python3
"""CFG-differential: compare the compiled C11 body's basic-block graph to retail's.

For each active native this compiles ``src/<module>/<Name>.c`` with the project's
own C11 flags for a 32-bit x86 target (i686-w64-mingw32-gcc, the toolchain the
Windows CI leg already uses), disassembles it with radare2, builds its basic
block graph, and scores it against the retail graph that
``tools/gen_r2_evidence.py`` recorded from ``IGI.EXE``.

The score is deliberately built from metrics that survive a compiler change --
the retail binary was built by a different compiler than ours, so equal
instruction counts prove nothing and are not scored:

  blocks       number of basic blocks
  cond         blocks with a conditional branch (two successors, one of them
               taken on a condition)
  uncond       blocks ending in an unconditional jump
  ret          blocks ending in a return
  out_degree   the multiset of block out-degrees (0, 1, 2), as a distribution
  back_edges   jumps to an address at or before their own block (a loop)

``score`` is the weighted mean of per-metric agreement, each agreement being
``min(a,b)/max(a,b)`` (1.0 when the counts match). ``out_degree`` agrees as
``1 - 0.5 * sum|p - q|`` over the three classes. Weights are published in
``WEIGHTS`` below and repeated in the generated report.

A score below ``THRESHOLD`` is a *finding for review*, not an automatic fail:
a body can be correct while structured differently, and the retail compiler
inlined and reordered. What the score rules out is a body whose control flow
bears no relation to the function it claims to implement.

The C11 side excludes the injected ``rt_native_method_enter`` hook call from
its call count -- it is our instrumentation, not the recovered function.

Two C11 graphs are recorded, and only one is scored. ``raw`` is the body as the
build compiles it for a 64-bit host, where every ``igi_ptr``/``igi_guest_addr``
call carries a guest-address translation guard (``value == 0``, ``value < 2^32``)
that compiles into branch diamonds. On the 32-bit guest those guards are
identity, so ``normalized`` compiles the same body with the four translation
helpers reduced to identity casts and the call sites redirected by name. Scoring
the raw graph would measure our 64-bit safety scaffolding rather than the
recovered control flow; the raw counts stay in the record so the difference is
never hidden.

  python3 tools/cfg_differential.py --module qtask
  python3 tools/cfg_differential.py --names QTaskList_Remove --verbose
  python3 tools/cfg_differential.py --report docs/CFG_DIFFERENTIAL.md
"""
from __future__ import annotations

import argparse
import json
import re
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT))

from tools.cfg_basics import (  # noqa: E402
    THRESHOLD,
    WEIGHTS,
    cfg_metrics,
    score_cfgs,
)
from tools.cfg_c11 import read_coff_text, recover_blocks  # noqa: E402
from tools.evidence_bundle import (  # noqa: E402
    EVIDENCE,
    RETAIL_SHA256,
    load_active,
    resolve_active_list,
)
CC = "i686-w64-mingw32-gcc"
CFLAGS = [
    "-std=c11", "-O2", "-fwrapv", "-fno-strict-aliasing", "-fsigned-char",
    "-Wall", "-Wno-int-conversion", "-Wno-incompatible-pointer-types",
    "-Wno-incompatible-function-pointer-types", "-Wno-unused-variable",
    "-Wno-unused-but-set-variable", "-Wno-parentheses-equality", "-Wno-return-type",
    "-Wno-deprecated-non-prototype",
]
HOOK_CALL = "rt_native_method_enter"
TRANSLATION_HELPERS = ("igi_ptr", "igi_guest_ptr", "igi_guest_addr", "igi_addr")
IDENTITY_PRELUDE = """/* CFG-differential shim: guest-address translation is identity on the 32-bit
   guest, which is the code the retail binary actually ran. */
typedef __SIZE_TYPE__ igi_cfg_size_t;
static inline void *igi_cfg_ptr(unsigned int v) { return (void *)(igi_cfg_size_t)v; }
static inline void *igi_cfg_guest_ptr(unsigned int v) { return (void *)(igi_cfg_size_t)v; }
static inline unsigned int igi_cfg_guest_addr(const void *p) { return (unsigned int)(igi_cfg_size_t)p; }
static inline unsigned int igi_cfg_addr(const void *p) { return (unsigned int)(igi_cfg_size_t)p; }
"""
BRANCH_MNEMONICS = ("jmp", "ljmp", "jmpf")


# --------------------------------------------------------------------------- #
# graph construction
# --------------------------------------------------------------------------- #
# --------------------------------------------------------------------------- #
# toolchain
# --------------------------------------------------------------------------- #
INCLUDE_RE = re.compile(r'^(\s*)#include\s+"([^"]+)"', re.M)


def normalize_source(src: Path, dest: Path) -> Path:
    """Redirect guest-translation call sites to identity helpers, headers untouched.

    The scratch translation unit lives outside the source tree, so quoted includes
    are rewritten to the absolute path they resolve to from the original file's
    directory -- the headers themselves are never modified.
    """
    text = src.read_text()
    for helper in TRANSLATION_HELPERS:
        text = text.replace(f"{helper}(", f"igi_cfg_{helper[len('igi_'):]}(")

    def abspath(m: re.Match) -> str:
        target = (src.parent / m.group(2)).resolve()
        return f'{m.group(1)}#include "{target}"'

    text = INCLUDE_RE.sub(abspath, text)
    dest.write_text(IDENTITY_PRELUDE + text)
    return dest


def compile_body(src: Path, out: Path, cc: str, includes: list[Path]) -> tuple[bool, str]:
    cmd = [cc, "-c"] + CFLAGS
    for inc in includes:
        cmd += ["-I", str(inc)]
    cmd += [str(src), "-o", str(out)]
    proc = subprocess.run(cmd, capture_output=True, text=True)
    if proc.returncode != 0:
        text = (proc.stderr or proc.stdout or "").strip().splitlines()
        errors = [ln for ln in text if "error:" in ln] or text[-1:]
        return False, errors[0].strip() if errors else "compile failed"
    return True, ""


def r2_cfg(obj: Path) -> tuple[list[dict], int, str]:
    """Blocks and call count for one compiled object, by recursive descent.

    radare2's function analysis truncates some compiled bodies and a linear sweep
    of the section picks up the neighbouring code, so the compiled side is
    recovered from the section bytes the standard way: decode from the entry,
    follow branch targets and fall-throughs, stop at returns and traps. The retail
    side keeps its radare2 graph -- that is committed evidence, and it is not
    bounded by a compiled object's layout.
    """
    try:
        image = read_coff_text(obj)
    except (OSError, ValueError) as exc:
        return [], 0, str(exc)
    blocks, calls = recover_blocks(image)
    if not blocks:
        return [], 0, "recursive descent produced no blocks"
    return blocks, calls, ""


def retail_cfg(module: str, addr_hex: str) -> tuple[dict | None, str]:
    path = EVIDENCE / "r2" / f"{module}.json"
    if not path.is_file():
        return None, f"missing {path.relative_to(ROOT)} (run tools/gen_r2_evidence.py)"
    try:
        doc = json.loads(path.read_text())
    except (OSError, json.JSONDecodeError) as exc:
        return None, f"unreadable {path.relative_to(ROOT)}: {exc}"
    rec = (doc.get("functions") or {}).get(addr_hex)
    if not rec:
        return None, f"no retail CFG record for {addr_hex} in {path.relative_to(ROOT)}"
    if doc.get("exe_sha256") != RETAIL_SHA256:
        return None, "retail r2 artifact is pinned to another executable"
    blocks = [{"addr": int(block["addr"], 16),
               "last": (block.get("last") or "").lower(),
               "succ": [{"to": int(edge["to"], 16), "kind": edge["kind"]}
                        for edge in block.get("succ", [])],
               "n_instr": block.get("n_instr")} for block in rec.get("blocks", [])]
    return {"blocks": blocks, "calls": len(rec.get("calls") or [])}, ""


# --------------------------------------------------------------------------- #
# main
# --------------------------------------------------------------------------- #
RETAIL_PRIMITIVE_PATTERNS = {
    "rep-string": re.compile(r"\b(?:rep|repe|repne)\b", re.I),
    "x87-compare": re.compile(r"\bf(?:comp|compp|ucom|ucompp)\b", re.I),
    "x87-arithmetic": re.compile(r"\bf(?:add|sub|mul|div|ld|st)\w*\b", re.I),
}


def retail_features(module: str) -> dict[str, bool]:
    """Which instruction idioms the retail body uses, read from the committed artifact."""
    path = EVIDENCE / "r2" / f"{module}.r2.txt"
    if not path.is_file():
        return {}
    text = path.read_text(errors="replace")
    return {name: bool(pattern.search(text)) for name, pattern in RETAIL_PRIMITIVE_PATTERNS.items()}


def classify_outlier(record: dict, retail_idioms: dict[str, bool]) -> str:
    """Why a body scored below threshold -- expected shape, or a body that diverges.

    The classes are deliberately mechanical so the triage can be re-run and diffed:

    retail-primitive  retail does in one instruction (a `rep` string scan, an x87
                      compare) what our body must do with a loop or a helper call
    body-simpler     we have a third of retail's blocks and no more calls than retail
                      -- the candidate defect class, for the review lane
    body-richer      we have twice retail's blocks, from inlined helpers and guards
    shape-differs    same order of magnitude, different branch structure
    """
    retail = record.get("metrics", {}).get("retail", {})
    produced = record.get("metrics", {}).get("c11", {})
    retail_blocks = max(int(retail.get("blocks") or 0), 1)
    our_blocks = max(int(produced.get("blocks") or 0), 1)
    retail_calls = int(retail.get("calls") or 0)
    our_calls = int(produced.get("calls") or 0)
    # A body with half the blocks and fewer callees than retail is the one class worth
    # reading, so it is decided first: an idiom match must not excuse it (DDraw_GetErrorString
    # contains a `rep` scan *and* has 176 retail blocks against our 40).
    if our_blocks * 3 <= retail_blocks and our_calls < retail_calls:
        return "body-simpler"
    if our_blocks < retail_blocks and our_calls + 2 <= retail_calls and retail_blocks >= 10:
        return "body-simpler"
    if any(retail_idioms.get(name) for name in ("rep-string", "x87-compare")):
        return "retail-primitive"
    if our_blocks >= retail_blocks * 2:
        return "body-richer"
    return "shape-differs"


def triage(out_dir: Path | None = None) -> dict:
    directory = Path(out_dir) if out_dir else EVIDENCE / "cfgdiff"
    summary, below, _ = collect_from_artifacts(directory)
    rows: list[dict] = []
    for module in sorted({path.stem for path in directory.glob("*.json")}):
        try:
            document = json.loads((directory / f"{module}.json").read_text())
        except (OSError, json.JSONDecodeError):
            continue
        idioms = retail_features(module)
        for record in (document.get("functions") or {}).values():
            if record.get("status") != "scored" or not record.get("below_threshold"):
                continue
            metrics = record.get("metrics") or {}
            rows.append({
                "symbol": record.get("symbol"),
                "addr": record.get("addr"),
                "module": module,
                "score": record.get("score"),
                "parts": record.get("parts"),
                "class": classify_outlier(record, idioms),
                "retail": metrics.get("retail"),
                "c11": metrics.get("c11"),
                "retail_idioms": idioms,
            })
    counts: dict[str, int] = {}
    for row in rows:
        counts[row["class"]] = counts.get(row["class"], 0) + 1
    return {"summary": summary, "classes": counts, "below": rows}


def render_triage(data: dict) -> str:
    classes = data["classes"]
    lines = [
        "# CFG-differential outlier triage",
        "",
        "Generated by `tools/cfg_differential.py --triage`, from the committed artifacts only (no",
        "compilation, no executable). A below-threshold score is a review signal, not a defect: the",
        "retail build and our build are different compilers, so block counts move without behaviour",
        "moving. This page sorts the outliers by *why* they are outliers so the review lane can take",
        "the one class that matters.",
        "",
        f"- scored: **{data['summary']['scored']}**",
        f"- below threshold: **{len(data['below'])}**",
        "",
        "| class | natives | meaning | action |",
        "| --- | ---: | --- | --- |",
        f"| retail-primitive | {classes.get('retail-primitive', 0)} | retail does in one `rep`/x87 "
        "instruction what our body does with a loop or a helper call | expected |",
        f"| body-richer | {classes.get('body-richer', 0)} | we have at least twice retail's blocks, "
        "from inlined helpers and guest guards | expected, review if it hides a branch |",
        f"| shape-differs | {classes.get('shape-differs', 0)} | same order of magnitude, different "
        "branch structure | review the branch structure |",
        f"| body-simpler | {classes.get('body-simpler', 0)} | we have a third of retail's blocks and no "
        "more calls | **review lane: candidate missing logic** |",
        "",
    ]
    review = [row for row in data["below"] if row["class"] == "body-simpler"]
    if review:
        lines += ["## Candidate missing logic", "",
                  "| native | address | module | score | retail blocks | our blocks | retail calls | our calls |",
                  "| --- | --- | --- | ---: | ---: | ---: | ---: | ---: |"]
        for row in sorted(review, key=lambda item: item["score"]):
            lines.append(f"| {row['symbol']} | {row['addr']} | {row['module']} | {row['score']:.3f} "
                         f"| {row['retail']['blocks']} | {row['c11']['blocks']} "
                         f"| {row['retail']['calls']} | {row['c11']['calls']} |")
        lines.append("")
    for klass in ("retail-primitive", "body-richer", "shape-differs"):
        rows = [row for row in data["below"] if row["class"] == klass]
        if not rows:
            continue
        lines += [f"## {klass}", "", "| native | address | module | score | retail blocks | our blocks |",
                  "| --- | --- | --- | ---: | ---: | ---: |"]
        for row in sorted(rows, key=lambda item: item["score"])[:40]:
            lines.append(f"| {row['symbol']} | {row['addr']} | {row['module']} | {row['score']:.3f} "
                         f"| {row['retail']['blocks']} | {row['c11']['blocks']} |")
        if len(rows) > 40:
            lines.append(f"| … | | | | | {len(rows) - 40} more |")
        lines.append("")
    return "\n".join(lines) + "\n"


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--active-list", default=None)
    ap.add_argument("--names", nargs="*", default=None)
    ap.add_argument("--module", default=None)
    ap.add_argument("--out", default=str(EVIDENCE / "cfgdiff"))
    ap.add_argument("--r2", default="r2", help="kept for the retail artifact; the compiled "
                                                "side is decoded in-process")
    ap.add_argument("--cc", default=CC)
    ap.add_argument("--report", default=None, help="write a markdown report here")
    ap.add_argument("--triage", default=None,
                    help="classify the below-threshold outliers into this markdown file (artifact-only)")
    ap.add_argument("--triage-json", default=None, help="write the triage data here")
    ap.add_argument("--from-artifacts", action="store_true",
                    help="render --report from the committed artifacts instead of recompiling")
    ap.add_argument("--verbose", action="store_true")
    args = ap.parse_args(argv)

    if args.triage:
        data = triage(Path(args.out) if args.from_artifacts else None)
        Path(args.triage).write_text(render_triage(data))
        if args.triage_json:
            Path(args.triage_json).write_text(json.dumps(data, indent=1, sort_keys=True) + "\n")
        print(f"wrote {args.triage}")
        print(json.dumps(data["classes"]))
        return 0

    if args.from_artifacts:
        if not args.report:
            raise SystemExit("--from-artifacts renders --report; pass --report PATH")
        written_summary, written_below, written_scores = collect_from_artifacts()
        Path(args.report).write_text(
            render_report(written_summary, written_below, written_scores, [CC] + CFLAGS))
        print(f"wrote {args.report} from {args.out}")
        print(json.dumps(written_summary))
        return 0

    natives = load_active(resolve_active_list(args.active_list))
    if args.names:
        wanted = set(args.names)
        natives = [native for native in natives if native["name"] in wanted]
        missing = wanted - {native["name"] for native in natives}
        if missing:
            raise SystemExit(f"not active natives: {', '.join(sorted(missing))}")
    if args.module:
        natives = [native for native in natives if native["module"] == args.module]
    if not natives:
        raise SystemExit("no natives selected")

    out_dir = Path(args.out)
    includes = [ROOT / "src"]
    by_module: dict[str, list[dict]] = {}
    for native in natives:
        by_module.setdefault(native["module"], []).append(native)

    compiled_flags = [args.cc] + CFLAGS
    summary = {"scored": 0, "below": 0, "compile_failed": 0, "no_retail": 0, "no_cfg": 0}
    below: list[dict] = []
    scores: list[float] = []

    with tempfile.TemporaryDirectory(prefix="igicfg-") as tmp:
        tmpdir = Path(tmp)
        for module, rows in sorted(by_module.items()):
            funcs: dict[str, dict] = {}
            for native in rows:
                rec: dict = {
                    "symbol": native["name"], "module": module, "addr": native["addr_hex"],
                    "source": native["source"], "body_sha256": native["body_sha256"],
                    "exe_sha256": RETAIL_SHA256, "threshold": THRESHOLD,
                    "cc": args.cc, "cc_flags": CFLAGS,
                }
                retail, why = retail_cfg(module, native["addr_hex"])
                if retail is None:
                    rec.update({"status": "no_retail_cfg", "detail": why})
                    summary["no_retail"] += 1
                    funcs[native["addr_hex"]] = rec
                    continue
                obj = tmpdir / f"{module}_{native['name']}.o"
                ok, err = compile_body(ROOT / native["source"], obj, args.cc, includes)
                if not ok:
                    rec.update({"status": "compile_failed", "detail": err})
                    summary["compile_failed"] += 1
                    funcs[native["addr_hex"]] = rec
                    if args.verbose:
                        print(f"COMPILE_FAILED {native['name']}: {err}")
                    continue
                raw_blocks, raw_calls, err = r2_cfg(obj)
                if not raw_blocks:
                    rec.update({"status": "no_c11_cfg", "detail": err})
                    summary["no_cfg"] += 1
                    funcs[native["addr_hex"]] = rec
                    if args.verbose:
                        print(f"NO_C11_CFG {native['name']}: {err}")
                    continue
                norm_src = normalize_source(ROOT / native["source"],
                                            tmpdir / f"{module}_{native['name']}_cfg.c")
                norm_obj = tmpdir / f"{module}_{native['name']}_cfg.o"
                ok, err = compile_body(norm_src, norm_obj, args.cc, includes)
                if not ok:
                    rec.update({"status": "compile_failed", "detail": f"normalized: {err}"})
                    summary["compile_failed"] += 1
                    funcs[native["addr_hex"]] = rec
                    if args.verbose:
                        print(f"COMPILE_FAILED(normalized) {native['name']}: {err}")
                    continue
                blocks, calls, err = r2_cfg(norm_obj)
                if not blocks:
                    rec.update({"status": "no_c11_cfg", "detail": f"normalized: {err}"})
                    summary["no_cfg"] += 1
                    funcs[native["addr_hex"]] = rec
                    if args.verbose:
                        print(f"NO_C11_CFG(normalized) {native['name']}: {err}")
                    continue
                retail_metrics = cfg_metrics(retail["blocks"], retail["calls"])
                c11_metrics = cfg_metrics(blocks, calls)
                raw_metrics = cfg_metrics(raw_blocks, raw_calls)
                score_raw, _ = score_cfgs(retail_metrics, raw_metrics)
                score, parts = score_cfgs(retail_metrics, c11_metrics)
                rec.update({
                    "status": "scored",
                    "score": score,
                    "parts": parts,
                    "below_threshold": score < THRESHOLD,
                    "score_raw": score_raw,
                    "metrics": {"retail": retail_metrics, "c11": c11_metrics, "c11_raw": raw_metrics},
                    "c11_blocks": [
                        {"addr": f"0x{node['addr']:08X}", "last": node["last"],
                         "succ": [{"to": f"0x{edge['to']:08X}", "kind": edge["kind"]}
                                  for edge in node["succ"]]}
                        for node in blocks
                    ],
                })
                summary["scored"] += 1
                scores.append(score)
                if score < THRESHOLD:
                    summary["below"] += 1
                    below.append({"symbol": native["name"], "addr": native["addr_hex"],
                                  "module": module,
                                  "score": score, "parts": parts,
                                  "retail": retail_metrics, "c11": c11_metrics})
                if args.verbose:
                    print(f"{score:.3f} (raw {score_raw:.3f}) {native['name']} "
                          f"{native['addr_hex']} retail={retail_metrics['blocks']}b "
                          f"c11={c11_metrics['blocks']}b raw={raw_metrics['blocks']}b parts={parts}")
                funcs[native["addr_hex"]] = rec

            doc = {
                "schema": 1,
                "generated_by": "tools/cfg_differential.py",
                "tool": "radare2",
                "cc": args.cc,
                "cc_flags": CFLAGS,
                "exe_sha256": RETAIL_SHA256,
                "threshold": THRESHOLD,
                "weights": WEIGHTS,
                "module": module,
                "functions": funcs,
            }
            out_dir.mkdir(parents=True, exist_ok=True)
            (out_dir / f"{module}.json").write_text(json.dumps(doc, indent=1, sort_keys=True) + "\n")
            print(f"{module}: {len(funcs)} natives scored", flush=True)

    print(json.dumps(summary), flush=True)
    if args.report:
        Path(args.report).parent.mkdir(parents=True, exist_ok=True)
        Path(args.report).write_text(render_report(summary, below, scores, compiled_flags))
        print(f"wrote {args.report}")
    return 0


def collect_from_artifacts(out_dir: Path | None = None) -> tuple[dict, list[dict], list[float]]:
    """Summarise the committed per-module artifacts without recompiling anything."""
    directory = Path(out_dir) if out_dir else EVIDENCE / "cfgdiff"
    summary = {"scored": 0, "below": 0, "compile_failed": 0, "no_retail": 0, "no_cfg": 0}
    below: list[dict] = []
    scores: list[float] = []
    for path in sorted(directory.glob("*.json")):
        try:
            document = json.loads(path.read_text())
        except (OSError, json.JSONDecodeError):
            continue
        for record in (document.get("functions") or {}).values():
            status = record.get("status")
            if status == "scored":
                summary["scored"] += 1
                scores.append(record["score"])
                if record.get("below_threshold"):
                    summary["below"] += 1
                    metrics = record.get("metrics") or {}
                    below.append({
                        "symbol": record.get("symbol"), "addr": record.get("addr"),
                        "module": record.get("module"), "score": record["score"],
                        "parts": record.get("parts"),
                        "retail": metrics.get("retail") or {},
                        "c11": metrics.get("c11") or {},
                    })
            elif status == "compile_failed":
                summary["compile_failed"] += 1
            elif status == "no_retail_cfg":
                summary["no_retail"] += 1
            elif status == "no_c11_cfg":
                summary["no_cfg"] += 1
    return summary, below, scores


def render_report(summary: dict, below: list[dict], scores: list[float], cmdline: list[str]) -> str:
    lines = [
        "# CFG-differential report",
        "",
        "Generated by `tools/cfg_differential.py`. The retail side is the committed radare2",
        "artifact (`evidence/r2/`), recorded from `IGI.EXE`; the C11 side is the same body",
        "compiled for 32-bit x86 and disassembled by radare2. Both graphs come from one",
        "disassembler and the comparison uses only metrics that survive a compiler change.",
        "",
        f"- Retail executable sha256: `{RETAIL_SHA256}`",
        f"- C11 toolchain: `{' '.join(cmdline)}`",
        f"- Threshold: **{THRESHOLD}**. Below it is a finding for the review lane, not an automatic fail.",
        "",
        "## Metrics and weights",
        "",
        "| metric | weight | agreement |",
        "| --- | ---: | --- |",
        "| blocks | 0.25 | log-tolerant agreement between the basic-block counts |",
        "| cond | 0.20 | log-tolerant agreement between the conditional-branch counts |",
        "| uncond | 0.15 | log-tolerant agreement between the unconditional-jump counts |",
        "| ret | 0.15 | log-tolerant agreement between the return counts |",
        "| out_degree | 0.15 | `1 - 0.5*sum|p-q|` over the 0/1/2-successor distribution |",
        "| back_edges | 0.10 | log-tolerant agreement between the loop back-edge counts |",
        "",
        "Count agreement is logarithmic: equal is 1.0, twice is 0.67, four times is 0.50. A",
        "feature present on one side and absent on the other scores 0.0 whatever the other count,",
        "so a body with no loop can never score as if it had one. Without that tolerance the",
        "metric reports the compiler, not the body: a 2000-era MSVC build and today's gcc differ",
        "by a factor of two to three on block counts for the same logic. Instruction counts and",
        "instruction selection are recorded and never scored.",
        "",
        "Two properties of the comparison are worth knowing before reading a low score:",
        "",
        "- The scored C11 graph is the *normalised* one (guest translation reduced to identity,",
        "  which is what the 32-bit guest ran). The build's own graph is recorded as",
        "  `metrics.c11_raw` and scored as `score_raw`; on a 64-bit host its translation guards",
        "  add branch diamonds that are scaffolding, not logic.",
        "- The compiled graph is recovered by recursive descent from the entry (`tools/cfg_c11.py`),",
        "  not by radare2's function analysis: that analysis truncates some compiled bodies, and a",
        "  linear sweep of the section would count the neighbouring code. The retail graph is",
        "  radare2's, from the committed artifact.",
        "- A body that inlines a helper the retail compiler had as one instruction scores lower",
        "  for that reason alone: `igi_x87_equal` expands to several blocks where retail has one",
        "  `fcomp`. For those natives the score is a lower bound, and the finding is the",
        "  reviewer's to judge, not an automatic fail.",
        "",
        "## Result",
        "",
        f"- scored: **{summary['scored']}**",
        f"- below threshold: **{summary['below']}**",
        f"- compile failed: **{summary['compile_failed']}**",
        f"- no retail CFG: **{summary['no_retail']}**",
        f"- no C11 CFG from r2: **{summary['no_cfg']}**",
        "",
    ]
    if scores:
        ordered = sorted(scores)
        lines += [
            "| statistic | score |",
            "| --- | ---: |",
            f"| min | {ordered[0]:.3f} |",
            f"| p10 | {ordered[len(ordered) // 10]:.3f} |",
            f"| median | {ordered[len(ordered) // 2]:.3f} |",
            f"| p90 | {ordered[(9 * len(ordered)) // 10]:.3f} |",
            f"| max | {ordered[-1]:.3f} |",
            "",
        ]
    if below:
        lines += ["## Below threshold", "",
                  "| native | address | module | score | retail blocks | c11 blocks |",
                  "| --- | --- | --- | ---: | ---: | ---: |"]
        for row in sorted(below, key=lambda r: r["score"]):
            lines.append(f"| {row['symbol']} | {row['addr']} | {row['module']} | {row['score']:.3f} "
                         f"| {row['retail']['blocks']} | {row['c11']['blocks']} |")
        lines.append("")
    return "\n".join(lines) + "\n"


if __name__ == "__main__":
    sys.exit(main())
