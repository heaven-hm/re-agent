#!/usr/bin/env python3
"""Generate the committed radare2 artifact for active C11 natives.

For every native in the active (bridge-accepted) set this writes, per module:

  evidence/r2/<module>.json  machine record: per-address instruction listing,
                             basic blocks with their successor edges, calls, and
                             the pins below
  evidence/r2/<module>.r2.txt human rendering: one section per address with the
                             disassembly and the block table

Every record is pinned to the US retail executable's SHA-256 and to
``body_sha256`` (the sha256 of the whole ``src/<module>/<Name>.c`` file), so
``tools/evidence_bundle.py`` can prove when an artifact has gone stale instead
of guessing. The retail range comes from radare2's analysis of ``IGI.EXE``; the
file is never edited by hand.

  python3 tools/gen_r2_evidence.py                       # every active native
  python3 tools/gen_r2_evidence.py --names A B C         # one batch
  python3 tools/gen_r2_evidence.py --module qtask --print-only
"""
from __future__ import annotations

import argparse
import json
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT))

from tools.cfg_basics import build_graph  # noqa: E402
from tools.evidence_bundle import (  # noqa: E402
    EVIDENCE,
    RETAIL_SHA256,
    load_active,
    resolve_active_list,
    sha256_file,
)

def r2_bin(explicit: str | None) -> str:
    if explicit:
        return explicit
    for candidate in ("r2", "radare2"):
        try:
            subprocess.run([candidate, "-v"], capture_output=True, check=True)
            return candidate
        except (OSError, subprocess.CalledProcessError):
            continue
    raise SystemExit("radare2 not found; pass --r2")


def r2_version(binary: str) -> str:
    out = subprocess.run([binary, "-v"], capture_output=True, text=True).stdout
    first = out.strip().splitlines()[0] if out.strip() else "unknown"
    return first.replace("radare2", "").strip() or "unknown"


def run_script(binary: str, exe: Path, script: list[str], timeout: int) -> list[str]:
    cmd = [binary, "-2", "-q", "-e", "scr.color=0", "-e", "scr.html=false"]
    for line in script:
        cmd += ["-c", line]
    cmd.append(str(exe))
    proc = subprocess.run(cmd, capture_output=True, text=True, timeout=timeout)
    text = proc.stdout + ("\n" + proc.stderr if proc.stderr.strip() else "")
    return text.splitlines()


def _parse_marked(lines: list[str], addrs: list[str], what: str) -> dict[str, list[dict]]:
    """``===0xADDR===`` then one JSON array, in the order the script ran."""
    out: dict[str, list[dict]] = {}
    current: str | None = None
    for line in lines:
        text = line.strip()
        if text.startswith("===") and text.endswith("===") and len(text) > 6:
            marker = text.strip("=")
            current = marker.lower() if marker.lower().startswith("0x") else None
            continue
        if current is None:
            continue
        if text.startswith("["):
            try:
                out[current] = json.loads(text)
            except json.JSONDecodeError:
                out[current] = []
            current = None
    missing = [address for address in addrs if address not in out]
    if missing:
        raise SystemExit(f"r2 produced no {what} for {len(missing)} addresses: {missing[:5]}")
    return out


def ins_addr(ins: dict) -> int:
    """r2 spells the address ``offset`` in ``pdj`` and ``addr`` in ``pDj``."""
    raw = ins.get("offset", ins.get("addr"))
    return int(raw) if raw is not None else -1


def build_record(native: dict, blocks: list[dict], disasm: list[dict], addr: int) -> dict:
    out_blocks: list[dict] = []
    for node in build_graph(blocks, disasm):
        out_blocks.append({
            "addr": f"0x{node['addr']:08X}",
            "bytes": next((block.get("size") for block in blocks
                           if int(block.get("addr")) == node["addr"]), None),
            "n_instr": node["n_instr"],
            "succ": [{"to": f"0x{edge['to']:08X}", "kind": edge["kind"]} for edge in node["succ"]],
            "last": node["last"],
        })
    calls = sorted({f"0x{ins_addr(instruction):08X}" for instruction in disasm
                    if (instruction.get("type") or "").startswith("call")
                    and ins_addr(instruction) is not None})
    return {
        "symbol": native["name"],
        "module": native["module"],
        "addr": f"0x{addr:08X}",
        "size": (max((ins_addr(instruction) + int(instruction.get("size", 1))
                      for instruction in disasm), default=addr) - addr),
        "n_instr": len(disasm),
        "body_sha256": native["body_sha256"],
        "exe_sha256": RETAIL_SHA256,
        "blocks": out_blocks,
        "calls": calls,
    }


def render_module_text(module: str, funcs: dict[str, dict], disasm_by_addr: dict[str, list[dict]]) -> str:
    lines = [
        f"// radare2 retail artifact: module {module}",
        f"// retail exe sha256: {RETAIL_SHA256}",
        f"// native count: {len(funcs)}",
        "// generated by tools/gen_r2_evidence.py; do not edit by hand",
        "",
    ]
    for addr_hex, rec in sorted(funcs.items()):
        lines.append(f"### {addr_hex} {rec['symbol']}  size={rec['size']} blocks={len(rec['blocks'])} "
                     f"instr={rec['n_instr']}")
        lines.append(f"// body_sha256: {rec['body_sha256']}")
        for instruction in disasm_by_addr.get(addr_hex, []):
            offset = ins_addr(instruction)
            opcode = instruction.get("opcode") or instruction.get("disasm") or ""
            lines.append(f"  0x{offset:08X}  {instruction.get('bytes', '')}  {opcode}")
        lines.append("  -- blocks --")
        for block in rec["blocks"]:
            successors = ", ".join(f"{edge['kind']}->{edge['to']}" for edge in block["succ"]) or "(terminal)"
            lines.append(f"  {block['addr']}  n={block['n_instr']:<3} {successors}")
        lines.append("")
    return "\n".join(lines)


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--exe", default=str(Path.home() / "Downloads" / "IGI" / "IGI.EXE"))
    ap.add_argument("--active-list", default=None)
    ap.add_argument("--names", nargs="*", default=None, help="restrict to these symbols")
    ap.add_argument("--module", default=None)
    ap.add_argument("--out", default=str(EVIDENCE / "r2"))
    ap.add_argument("--r2", default=None)
    ap.add_argument("--print-only", action="store_true")
    ap.add_argument("--timeout", type=int, default=3600)
    args = ap.parse_args(argv)

    exe = Path(args.exe)
    if not exe.is_file():
        raise SystemExit(f"retail executable not found: {exe}")
    exe_sha = sha256_file(exe)
    if exe_sha != RETAIL_SHA256:
        raise SystemExit(f"retail executable sha256 mismatch: {exe_sha} != {RETAIL_SHA256}")

    natives = load_active(resolve_active_list(args.active_list))
    if args.names:
        wanted = set(args.names)
        natives = [n for n in natives if n["name"] in wanted]
        missing = wanted - {n["name"] for n in natives}
        if missing:
            raise SystemExit(f"not active natives: {', '.join(sorted(missing))}")
    if args.module:
        natives = [native for native in natives if native["module"] == args.module]
    if not natives:
        raise SystemExit("no natives selected")

    binary = r2_bin(args.r2)
    version = r2_version(binary)
    out_dir = Path(args.out)
    by_module: dict[str, list[dict]] = {}
    for native in natives:
        by_module.setdefault(native["module"], []).append(native)

    total = 0
    for module, rows in sorted(by_module.items()):
        addrs = [native["addr_hex"].lower() for native in rows]
        block_script = []
        for address in addrs:
            block_script.append(f"s {address}; af; ?e ==={address}===")
            block_script.append("afbj")
        blocks = _parse_marked(run_script(binary, exe, block_script, args.timeout), addrs, "block listing")

        disasm_script = []
        for native in rows:
            key = native["addr_hex"].lower()
            extent = max((int(block["addr"]) + int(block.get("size") or 1)
                          for block in blocks[key]), default=native["addr"] + 1) - native["addr"]
            disasm_script.append(f"s {key}; ?e ==={key}===")
            disasm_script.append(f"pDj {max(extent, 1)}")
        disasm = _parse_marked(run_script(binary, exe, disasm_script, args.timeout), addrs, "disassembly")

        funcs: dict[str, dict] = {}
        for native in rows:
            key = native["addr_hex"].lower()
            funcs[native["addr_hex"]] = build_record(native, blocks[key], disasm[key], native["addr"])
        doc = {
            "schema": 1,
            "generated_by": "tools/gen_r2_evidence.py",
            "tool": "radare2",
            "tool_version": version,
            "exe_sha256": RETAIL_SHA256,
            "module": module,
            "functions": funcs,
        }
        text = render_module_text(
            module, funcs,
            {native["addr_hex"]: disasm[native["addr_hex"].lower()] for native in rows})
        if args.print_only:
            print(text)
            total += len(funcs)
            continue
        out_dir.mkdir(parents=True, exist_ok=True)
        (out_dir / f"{module}.json").write_text(json.dumps(doc, indent=1, sort_keys=True) + "\n")
        (out_dir / f"{module}.r2.txt").write_text(text)
        total += len(funcs)
        print(f"{module}: {len(funcs)} natives, sha256 {RETAIL_SHA256[:12]}…, r2 {version}")
    print(f"total natives: {total}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
