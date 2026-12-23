#!/usr/bin/env python3
"""Generate committed angr reachability evidence for active C11 natives.

Drives ``tools/angr_worker.py`` under the angr virtualenv (angr has no wheels for
this repo's interpreter) one batch at a time, and writes per module:

  evidence/angr/<module>.json   per-address record: predecessor chain,
                                reachability from the binary entry, the path
                                budget spent, completed/errored/live path counts,
                                and the angr version and venv that produced it

Everything the artifact claims is bounded and reproducible: the budgets are
recorded next to the result, and an exploration that finished nothing is stored
as ``undecided`` with the budget it spent. ``tools/evidence_bundle.py`` counts
only ``reached`` and ``no_predecessor`` as corroboration.

  python3 tools/gen_angr_evidence.py --names A B C
  python3 tools/gen_angr_evidence.py --module qtask --steps 300 --seconds 10
"""
from __future__ import annotations

import argparse
import json
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT))

from tools.evidence_bundle import (  # noqa: E402
    EVIDENCE,
    RETAIL_SHA256,
    load_active,
    resolve_active_list,
    sha256_file,
)

DEFAULT_PYTHON = "/Users/haseeb-mir/.capy/work/angr-env/bin/python"


def parse_arity(signature: str) -> tuple[int, list[int]]:
    """Argument count and pointer-argument indexes from a recovered C signature."""
    if not signature or "(" not in signature:
        return 0, []
    params = signature[signature.index("(") + 1: signature.rindex(")")].strip()
    if not params or params == "void":
        return 0, []
    depth, current, parts = 0, "", []
    for character in params:
        if character == "," and depth == 0:
            parts.append(current)
            current = ""
            continue
        if character in "([{":
            depth += 1
        elif character in ")]}":
            depth -= 1
        current += character
    parts.append(current)
    parameters = [parameter.strip() for parameter in parts if parameter.strip()]
    pointer_indexes = [index for index, parameter in enumerate(parameters) if "*" in parameter]
    return len(parameters), pointer_indexes


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--exe", default=str(Path.home() / "Downloads" / "IGI" / "IGI.EXE"))
    ap.add_argument("--active-list", default=None)
    ap.add_argument("--names", nargs="*", default=None)
    ap.add_argument("--module", default=None)
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--steps", type=int, default=200)
    ap.add_argument("--seconds", type=float, default=8.0)
    ap.add_argument("--python", default=DEFAULT_PYTHON, help="interpreter with angr installed")
    ap.add_argument("--out", default=str(EVIDENCE / "angr"))
    args = ap.parse_args(argv)

    exe = Path(args.exe)
    if not exe.is_file():
        raise SystemExit(f"retail executable not found: {exe}")
    exe_sha = sha256_file(exe)
    if exe_sha != RETAIL_SHA256:
        raise SystemExit(f"retail executable sha256 mismatch: {exe_sha} != {RETAIL_SHA256}")
    if not Path(args.python).is_file():
        raise SystemExit(f"angr interpreter not found: {args.python}")

    natives = load_active(resolve_active_list(args.active_list))
    if args.names:
        wanted = set(args.names)
        natives = [native for native in natives if native["name"] in wanted]
        missing = wanted - {native["name"] for native in natives}
        if missing:
            raise SystemExit(f"not active natives: {', '.join(sorted(missing))}")
    if args.module:
        natives = [native for native in natives if native["module"] == args.module]
    if args.limit:
        natives = natives[: args.limit]
    if not natives:
        raise SystemExit("no natives selected")

    request = {
        "exe": str(exe),
        "steps": args.steps,
        "seconds": args.seconds,
        "targets": [{"addr": native["addr"], "symbol": native["name"],
                     "argc": parse_arity(native.get("signature", ""))[0],
                     "arg_is_ptr": parse_arity(native.get("signature", ""))[1]}
                    for native in natives],
    }
    proc = subprocess.run([args.python, str(ROOT / "tools" / "angr_worker.py")],
                          input=json.dumps(request), capture_output=True, text=True)
    if proc.returncode != 0 or not proc.stdout.strip().startswith("{"):
        tail = (proc.stderr or proc.stdout).strip().splitlines()[-6:]
        raise SystemExit("angr worker failed:\n  " + "\n  ".join(tail))
    payload = json.loads(proc.stdout)
    by_symbol = {result["symbol"]: result for result in payload["results"]}

    out_dir = Path(args.out)
    out_dir.mkdir(parents=True, exist_ok=True)
    by_module: dict[str, list[dict]] = {}
    for native in natives:
        by_module.setdefault(native["module"], []).append(native)

    totals = {"reached": 0, "no_predecessor": 0, "undecided": 0, "errored": 0}
    for module, rows in sorted(by_module.items()):
        path = out_dir / f"{module}.json"
        existing: dict[str, dict] = {}
        if path.is_file():
            try:
                old = json.loads(path.read_text())
                if old.get("exe_sha256") == RETAIL_SHA256:
                    existing = old.get("functions") or {}
            except (OSError, json.JSONDecodeError):
                existing = {}
        funcs = dict(existing)
        for native in rows:
            res = by_symbol.get(native["name"])
            if res is None:
                continue
            status = res.get("status", "errored")
            totals[status] = totals.get(status, 0) + 1
            funcs[native["addr_hex"]] = {
                "symbol": native["name"],
                "module": module,
                "addr": native["addr_hex"],
                "status": status,
                "detail": res.get("detail", ""),
                "exe_sha256": RETAIL_SHA256,
                "body_sha256": native["body_sha256"],
                "predecessors": [f"0x{predecessor:08X}"
                                 for predecessor in res.get("predecessors", [])],
                "predecessor_count": res.get("predecessor_count"),
                "in_callgraph": res.get("in_callgraph"),
                "reachable_from_entry": res.get("reachable_from_entry"),
                "entry_distance": res.get("entry_distance"),
                "block_count": res.get("block_count"),
                "steps_budget": res.get("steps_budget"),
                "seconds_budget": res.get("seconds_budget"),
                "steps_taken": res.get("steps_taken"),
                "seconds_spent": res.get("seconds_spent"),
                "deadended": res.get("deadended"),
                "active": res.get("active"),
                "errored_paths": res.get("errored"),
                "unconstrained": res.get("unconstrained"),
                "eax": res.get("eax"),
                "first_error": res.get("first_error"),
                "argc": res.get("argc"),
                "arg_is_ptr": res.get("arg_is_ptr"),
                "angr_version": res.get("angr_version"),
                "python": res.get("python"),
                "venv": res.get("venv"),
            }
        path.write_text(json.dumps({
            "schema": 1,
            "generated_by": "tools/gen_angr_evidence.py",
            "tool": "angr",
            "angr_version": payload["results"][0].get("angr_version") if payload["results"] else None,
            "venv": payload["results"][0].get("venv") if payload["results"] else None,
            "exe_sha256": RETAIL_SHA256,
            "steps_budget": args.steps,
            "seconds_budget": args.seconds,
            "module": module,
            "functions": funcs,
        }, indent=1, sort_keys=True) + "\n")
        print(f"{module}: {len(rows)} natives")

    print(json.dumps(totals))
    return 0


if __name__ == "__main__":
    sys.exit(main())
