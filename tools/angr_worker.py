#!/usr/bin/env python3
"""angr worker: bounded symbolic reachability for retail functions.

Runs under the angr virtualenv (angr has no wheels for the interpreter the rest
of the tooling uses), reads one JSON request on stdin and answers one JSON
document on stdout:

    {"exe": "...", "steps": 200, "seconds": 8,
     "targets": [{"addr": 4986816, "symbol": "QTaskList_Remove"}, ...]}

What it answers, and what it refuses to claim:

  reachable      the function has at least one caller in the CFG call graph and
                 a path from the binary's entry point (the predecessor chain is
                 recorded). This is a structural fact about the retail image.
  no_predecessor the call graph has no edge into the function from anywhere --
                 reported as such, not as "dead code".
  paths          exploration from the function entry for at most ``steps`` steps
                 and ``seconds`` wall clock, with the signature's pointer
                 arguments pointing at a mapped zeroed scratch page and its
                 integer arguments set to small concrete values (arguments the
                 signature does not describe stay symbolic). ``deadended`` counts paths that reached
                 a return; ``active`` counts paths still live when the budget
                 ran out; ``errored`` counts paths that hit an unseeded or
                 unconstrained access.
  undecided      exploration started but finished nothing inside the budget.
                 Recorded with the budget it spent -- never as a pass.

The result is evidence about *reachability and path feasibility*, so it is only
counted as corroboration when a path completed (``deadended`` > 0) or the
function provably has no predecessor. Everything else is recorded honestly as
``undecided``/``errored`` and counts as a gap.
"""
from __future__ import annotations

import json
import sys
import time


def main() -> int:
    request = json.load(sys.stdin)
    exe = request["exe"]
    steps = int(request.get("steps", 200))
    seconds = float(request.get("seconds", 8.0))
    targets = request["targets"]

    import angr
    from angr import claripy

    t0 = time.time()
    project = angr.Project(exe, auto_load_libs=False, main_opts={"base_addr": 0x400000})
    # A synthetic return address must be mapped, or every path that reaches a `ret`
    # is recorded as a memory error instead of a completed path (this was the shape
    # of the first batch's 52 "errored" results, and it was a harness defect, not a
    # property of the binary).
    return_addr = 0xDEADBEE0
    scratch_addr = 0x0F000000
    try:
        project.loader.memory.add_backer(scratch_addr, b"\x00" * 0x4000)
    except Exception:  # pragma: no cover - informative only
        pass
    project.hook(return_addr,
                 angr.SIM_PROCEDURES["stubs"]["ReturnUnconstrained"](return_addr=return_addr))
    cfg = project.analyses.CFGFast(normalize=True, data_references=False,
                                   resolve_indirect_jumps=False)
    cfg_seconds = round(time.time() - t0, 2)
    entry = project.entry
    callgraph = cfg.kb.callgraph
    results = []
    for target in targets:
        addr = int(target["addr"])
        symbol = target["symbol"]
        record = {
            "symbol": symbol,
            "addr": addr,
            "cfg_seconds": cfg_seconds,
            "steps_budget": steps,
            "seconds_budget": seconds,
            "angr_version": getattr(angr, "__version__", "unknown"),
            "python": sys.version.split()[0],
            "venv": sys.prefix,
        }
        try:
            func = cfg.kb.functions.get(addr, None)
            preds = []
            if addr in callgraph:
                preds = sorted(callgraph.predecessors(addr))
            reachable = False
            distance = None
            if addr in callgraph and entry in callgraph:
                try:
                    import networkx as nx

                    if nx.has_path(callgraph, entry, addr):
                        reachable = True
                        distance = nx.shortest_path_length(callgraph, entry, addr)
                except Exception as exc:  # pragma: no cover - diagnostic only
                    record["reachability_error"] = str(exc)
            record.update({
                "predecessors": [int(predecessor) for predecessor in preds[:16]],
                "predecessor_count": len(preds),
                "in_callgraph": addr in callgraph,
                "reachable_from_entry": reachable,
                "entry_distance": distance,
                "is_function": bool(func),
                "block_count": len(func.block_addrs) if func else 0,
            })
            if not preds and not record["is_function"]:
                record["status"] = "no_predecessor"
                record["detail"] = "no caller and no function at this address in CFGFast"
                results.append(record)
                continue
        except Exception as exc:
            record.update({"status": "errored", "detail": f"cfg: {exc}"})
            results.append(record)
            continue

        try:
            argc = int(target.get("argc", 0) or 0)
            ptr_args = set(target.get("arg_is_ptr") or [])
            args = []
            for index in range(max(argc, 4)):
                if index in ptr_args:
                    args.append(claripy.BVV(scratch_addr + 0x100 + 0x40 * index, 32))
                elif index < argc:
                    args.append(claripy.BVV(0x11 + index, 32))
                else:
                    args.append(claripy.BVS(f"arg{index}", 32))
            record["argc"] = argc
            record["arg_is_ptr"] = sorted(ptr_args)
            state = project.factory.call_state(addr, *args, ret_addr=claripy.BVV(return_addr, 32))
            simgr = project.factory.simgr(state, save_unconstrained=False, threads=1)
            spent_start = time.time()
            steps_taken = 0
            while simgr.active and steps_taken < steps:
                if time.time() - spent_start > seconds:
                    break
                simgr.step()
                steps_taken += 1
            spent = round(time.time() - spent_start, 2)
            dead = list(simgr.deadended)
            eax_values = []
            for finished_state in dead[:4]:
                try:
                    eax = finished_state.regs.eax
                    eax_values.append(int(eax) if eax.concrete else "symbolic")
                except Exception:
                    eax_values.append("unavailable")
            record.update({
                "seconds_spent": spent,
                "steps_taken": steps_taken,
                "deadended": len(dead),
                "active": len(simgr.active),
                "errored": len(simgr.errored),
                "unconstrained": len(simgr.unconstrained),
                "eax": eax_values,
            })
            if record["errored"]:
                first = simgr.errored[0]
                record["first_error"] = str(getattr(first, "error", first))[:200]
            if dead:
                record["status"] = "reached"
                record["detail"] = (f"{len(dead)} path(s) completed in {record['steps_taken']} steps; "
                                    f"{record['errored']} errored, {record['active']} still live")
            elif record["errored"] and not record["active"]:
                record["status"] = "errored"
                record["detail"] = f"all paths errored: {record.get('first_error', '')}"
            else:
                record["status"] = "undecided"
                record["detail"] = (f"budget spent: {record['steps_taken']}/{steps} steps, "
                                    f"{spent}s/{seconds}s; {record['active']} path(s) still live")
        except Exception as exc:
            record.update({"status": "errored", "detail": f"explore: {exc}"})
        results.append(record)

    json.dump({"tool": "angr", "exe": exe, "results": results}, sys.stdout)
    return 0


if __name__ == "__main__":
    sys.exit(main())
