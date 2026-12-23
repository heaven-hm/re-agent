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

from tools.evidence_bundle import (  # noqa: E402
    EVIDENCE,
    RETAIL_SHA256,
    load_active,
    resolve_active_list,
)

THRESHOLD = 0.70
WEIGHTS = {
    "blocks": 0.25,
    "cond": 0.20,
    "uncond": 0.15,
    "ret": 0.15,
    "out_degree": 0.15,
    "back_edges": 0.10,
}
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
def build_blocks_from_r2(blocks: list[dict], disasm: list[dict]) -> list[dict]:
    """Successor edges from r2's jump/fail plus the terminator mnemonic."""
    by_addr = {}
    for ins in disasm:
        raw = ins.get("offset", ins.get("addr"))
        if raw is not None:
            by_addr[int(raw)] = ins
    out: list[dict] = []
    for b in blocks:
        start = int(b.get("addr"))
        instrs = b.get("instrs") or []
        last = by_addr.get(instrs[-1]) if instrs else None
        mnem = ((last or {}).get("opcode") or (last or {}).get("mnemonic") or "").split(" ")[0].lower()
        succ: list[dict] = []
        jump, fail = b.get("jump"), b.get("fail")
        valid = lambda v: isinstance(v, int) and 0 < v < 1 << 63  # noqa: E731
        if not mnem.startswith("ret"):
            if valid(jump) and valid(fail) and jump != fail:
                succ = [{"to": jump, "kind": "cond"}, {"to": fail, "kind": "fallthrough"}]
            elif valid(jump):
                succ = [{"to": jump, "kind": "uncond" if mnem in BRANCH_MNEMONICS else "cond"}]
            elif valid(fail):
                succ = [{"to": fail, "kind": "fallthrough"}]
        out.append({"addr": start, "last": mnem, "succ": succ,
                    "n_instr": b.get("ninstr")})
    return out


def cfg_metrics(blocks: list[dict], n_calls: int) -> dict:
    n_blocks = len(blocks)
    cond = sum(1 for b in blocks if any(s["kind"] == "cond" for s in b["succ"]))
    uncond = sum(1 for b in blocks if len(b["succ"]) == 1 and b["succ"][0]["kind"] == "uncond")
    ret = sum(1 for b in blocks if b["last"].startswith("ret") or not b["succ"])
    degrees = [0, 0, 0]
    for b in blocks:
        d = min(len(b["succ"]), 2)
        degrees[d] += 1
    back = sum(1 for b in blocks for s in b["succ"] if s["to"] <= b["addr"])
    return {
        "blocks": n_blocks,
        "cond": cond,
        "uncond": uncond,
        "ret": ret,
        "out_degree": degrees,
        "back_edges": back,
        "calls": n_calls,
    }


def _ratio(a: int, b: int) -> float:
    hi = max(a, b)
    return 1.0 if hi == 0 else min(a, b) / hi


def _distribution(p: list[int], q: list[int]) -> float:
    sp, sq = sum(p) or 1, sum(q) or 1
    return max(0.0, 1.0 - 0.5 * sum(abs(x / sp - y / sq) for x, y in zip(p, q)))


def score_cfgs(retail: dict, c11: dict) -> tuple[float, dict]:
    parts = {k: _ratio(retail[k], c11[k]) for k in ("blocks", "cond", "uncond", "ret", "back_edges")}
    parts["out_degree"] = _distribution(retail["out_degree"], c11["out_degree"])
    total = sum(WEIGHTS[k] * parts[k] for k in WEIGHTS)
    return round(total, 4), {k: round(v, 4) for k, v in parts.items()}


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


def r2_cfg(r2: str, obj: Path, symbol: str) -> tuple[list[dict], int, str]:
    """Blocks and call count for one compiled object."""
    cmd = [r2, "-2", "-q", "-e", "scr.color=0", "-e", "scr.html=false",
           "-c", f"aa; s sym._{symbol}; af; ?e ===blocks===; afbj", str(obj)]
    proc = subprocess.run(cmd, capture_output=True, text=True)
    lines = (proc.stdout or "").splitlines()
    blocks: list[dict] = []
    for i, line in enumerate(lines):
        if line.strip() == "===blocks===":
            for nxt in lines[i + 1:]:
                if nxt.strip().startswith("["):
                    try:
                        blocks = json.loads(nxt)
                    except json.JSONDecodeError:
                        blocks = []
                    break
            break
    if not blocks:
        return [], 0, "r2 found no blocks for the compiled symbol"
    disasm: list[dict] = []
    extent = max((int(b["addr"]) + int(b.get("size") or 1) for b in blocks), default=0)
    cmd = [r2, "-2", "-q", "-e", "scr.color=0",
           "-c", f"s 0; pDj {max(extent, 1)}", str(obj)]
    proc = subprocess.run(cmd, capture_output=True, text=True)
    for line in (proc.stdout or "").splitlines():
        if line.strip().startswith("["):
            try:
                disasm = json.loads(line)
            except json.JSONDecodeError:
                disasm = []
            break
    calls = sum(1 for ins in disasm
                if (ins.get("type") or "").startswith("call")
                and HOOK_CALL not in (ins.get("opcode") or ""))
    return build_blocks_from_r2(blocks, disasm), calls, ""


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
    blocks = [{"addr": int(b["addr"], 16), "last": (b.get("last") or "").lower(),
               "succ": [{"to": int(s["to"], 16), "kind": s["kind"]} for s in b.get("succ", [])],
               "n_instr": b.get("n_instr")} for b in rec.get("blocks", [])]
    return {"blocks": blocks, "calls": len(rec.get("calls") or [])}, ""


# --------------------------------------------------------------------------- #
# main
# --------------------------------------------------------------------------- #
def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--active-list", default=None)
    ap.add_argument("--names", nargs="*", default=None)
    ap.add_argument("--module", default=None)
    ap.add_argument("--out", default=str(EVIDENCE / "cfgdiff"))
    ap.add_argument("--r2", default="r2")
    ap.add_argument("--cc", default=CC)
    ap.add_argument("--report", default=None, help="write a markdown report here")
    ap.add_argument("--verbose", action="store_true")
    args = ap.parse_args(argv)

    natives = load_active(resolve_active_list(args.active_list))
    if args.names:
        wanted = set(args.names)
        natives = [n for n in natives if n["name"] in wanted]
        missing = wanted - {n["name"] for n in natives}
        if missing:
            raise SystemExit(f"not active natives: {', '.join(sorted(missing))}")
    if args.module:
        natives = [n for n in natives if n["module"] == args.module]
    if not natives:
        raise SystemExit("no natives selected")

    out_dir = Path(args.out)
    includes = [ROOT / "src"]
    by_module: dict[str, list[dict]] = {}
    for n in natives:
        by_module.setdefault(n["module"], []).append(n)

    compiled_flags = [args.cc] + CFLAGS
    summary = {"scored": 0, "below": 0, "compile_failed": 0, "no_retail": 0, "no_cfg": 0}
    below: list[dict] = []
    scores: list[float] = []

    with tempfile.TemporaryDirectory(prefix="igicfg-") as tmp:
        tmpdir = Path(tmp)
        for module, rows in sorted(by_module.items()):
            funcs: dict[str, dict] = {}
            for n in rows:
                rec: dict = {
                    "symbol": n["name"], "module": module, "addr": n["addr_hex"],
                    "source": n["source"], "body_sha256": n["body_sha256"],
                    "exe_sha256": RETAIL_SHA256, "threshold": THRESHOLD,
                    "cc": args.cc, "cc_flags": CFLAGS,
                }
                retail, why = retail_cfg(module, n["addr_hex"])
                if retail is None:
                    rec.update({"status": "no_retail_cfg", "detail": why})
                    summary["no_retail"] += 1
                    funcs[n["addr_hex"]] = rec
                    continue
                obj = tmpdir / f"{module}_{n['name']}.o"
                ok, err = compile_body(ROOT / n["source"], obj, args.cc, includes)
                if not ok:
                    rec.update({"status": "compile_failed", "detail": err})
                    summary["compile_failed"] += 1
                    funcs[n["addr_hex"]] = rec
                    if args.verbose:
                        print(f"COMPILE_FAILED {n['name']}: {err}")
                    continue
                raw_blocks, raw_calls, err = r2_cfg(args.r2, obj, n["name"])
                if not raw_blocks:
                    rec.update({"status": "no_c11_cfg", "detail": err})
                    summary["no_cfg"] += 1
                    funcs[n["addr_hex"]] = rec
                    if args.verbose:
                        print(f"NO_C11_CFG {n['name']}: {err}")
                    continue
                norm_src = normalize_source(ROOT / n["source"], tmpdir / f"{module}_{n['name']}_cfg.c")
                norm_obj = tmpdir / f"{module}_{n['name']}_cfg.o"
                ok, err = compile_body(norm_src, norm_obj, args.cc, includes)
                if not ok:
                    rec.update({"status": "compile_failed", "detail": f"normalized: {err}"})
                    summary["compile_failed"] += 1
                    funcs[n["addr_hex"]] = rec
                    if args.verbose:
                        print(f"COMPILE_FAILED(normalized) {n['name']}: {err}")
                    continue
                blocks, calls, err = r2_cfg(args.r2, norm_obj, n["name"])
                if not blocks:
                    rec.update({"status": "no_c11_cfg", "detail": f"normalized: {err}"})
                    summary["no_cfg"] += 1
                    funcs[n["addr_hex"]] = rec
                    if args.verbose:
                        print(f"NO_C11_CFG(normalized) {n['name']}: {err}")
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
                        {"addr": f"0x{b['addr']:08X}", "last": b["last"],
                         "succ": [{"to": f"0x{s['to']:08X}", "kind": s["kind"]} for s in b["succ"]]}
                        for b in blocks
                    ],
                })
                summary["scored"] += 1
                scores.append(score)
                if score < THRESHOLD:
                    summary["below"] += 1
                    below.append({"symbol": n["name"], "addr": n["addr_hex"], "module": module,
                                  "score": score, "parts": parts,
                                  "retail": retail_metrics, "c11": c11_metrics})
                if args.verbose:
                    print(f"{score:.3f} (raw {score_raw:.3f}) {n['name']} {n['addr_hex']} "
                          f"retail={retail_metrics['blocks']}b c11={c11_metrics['blocks']}b "
                          f"raw={raw_metrics['blocks']}b parts={parts}")
                funcs[n["addr_hex"]] = rec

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
        "| blocks | 0.25 | `min/max` of the basic-block count |",
        "| cond | 0.20 | `min/max` of blocks with a conditional branch |",
        "| uncond | 0.15 | `min/max` of blocks ending in an unconditional jump |",
        "| ret | 0.15 | `min/max` of blocks ending in a return |",
        "| out_degree | 0.15 | `1 - 0.5*sum|p-q|` over the 0/1/2-successor distribution |",
        "| back_edges | 0.10 | `min/max` of jumps to an address at or before their block |",
        "",
        "Instruction counts and instruction selection are recorded but never scored: the",
        "retail binary was built by a different compiler.",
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
