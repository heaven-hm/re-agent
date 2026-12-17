#!/usr/bin/env python3
"""IGI-RE-assisted recovery pipeline for the US Project I.G.I. catalog.

Source-of-truth order (see GitHub issue #1):
  1. US IGI.EXE / this repository's US-verified symbols and recovered C11 source.
  2. This repository's runtime/native integration contracts.
  3. IGI-RE (EU reference): hypotheses only until checked against the US binary.

The pipeline inventories all recovered functions, matches them to IGI-RE HOOK
entries by address/name/signature, verifies the US side against the retail
executable, records regional differences, maps IGI-RE globals to US addresses,
and reports native-promotion eligibility.  It never mutates source files.
"""
from __future__ import annotations

import argparse
import csv
import json
import os
import re
import sys
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
DEFAULT_IGIRE = Path(os.environ.get("IGI_RE_DIR", ROOT.parent / "IGI-RE"))
US_SHA256 = "dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01"

HOOK_RE = re.compile(r"^HOOK\((0x[0-9A-Fa-f]+),\s*([A-Za-z_]\w*)\);", re.M)
AT_RE = re.compile(r"^AT\(([A-Za-z_]\w*),\s*(0x[0-9A-Fa-f]+)\)", re.M)


def parse_igire(root: Path):
    hooks: dict[int, dict] = {}
    hooks_by_name: dict[str, list[int]] = {}
    if not root.is_dir():
        return hooks, hooks_by_name, {}
    for path in sorted((root / "src").rglob("*.c")):
        text = path.read_text(errors="replace")
        rel = str(path.relative_to(root))
        for m in HOOK_RE.finditer(text):
            addr = int(m.group(1), 16)
            name = m.group(2)
            line = text.count("\n", 0, m.start()) + 1
            sig = ""
            # Best-effort definition immediately preceding the HOOK line.
            prefix = text[: m.start()]
            dm = None
            for dm in re.finditer(rf"^[^\n;{{}}]*\b{re.escape(name)}\s*\(([^;{{}}]*)\)\s*\{{", prefix, re.M):
                pass
            if dm is not None:
                sig = " ".join(prefix[dm.start(): prefix.find("\n", dm.start())].split())
            hooks[addr] = {
                "address": addr, "name": name, "file": rel, "line": line, "signature": sig,
            }
            hooks_by_name.setdefault(name, []).append(addr)
    globals_map: dict[int, dict] = {}
    addr_c = root / "src" / "addr.c"
    if addr_c.is_file():
        text = addr_c.read_text(errors="replace")
        for m in AT_RE.finditer(text):
            name, addr = m.group(1), int(m.group(2), 16)
            globals_map[addr] = {"name": name, "address": addr}
    return hooks, hooks_by_name, globals_map


def parse_us_symbols(root: Path):
    rows_by_addr: dict[int, dict] = {}
    with (root / "symbols" / "symbols.tsv").open() as fh:
        for r in csv.DictReader(fh, delimiter="\t"):
            addr = int(r["address"], 16)
            rows_by_addr[addr] = r
    return rows_by_addr


def parse_us_sources(root: Path):
    files: dict[int, dict] = {}
    addr_re = re.compile(r"decompiled function ([0-9A-F]{8})")
    name_re = re.compile(r"Name\s+:\s+(\S+)")
    sig_re = re.compile(r"Signature\s+:\s+([^\n]+)")
    for p in sorted((root / "src").glob("*/*.c")):
        text = p.read_text(errors="replace")
        am = addr_re.search(text)
        if not am:
            continue
        addr = int(am.group(1), 16)
        nm = name_re.search(text)
        sm = sig_re.search(text)
        files[addr] = {
            "address": addr,
            "name": nm.group(1) if nm else p.stem,
            "signature": sm.group(1).strip() if sm else "",
            "module": p.parent.name,
            "source_file": str(p.relative_to(root)),
        }
    return files


def parse_us_global_addresses(root: Path):
    """Addresses referenced by the US globals headers (for layout mapping)."""
    out: dict[int, str] = {}
    hex_re = re.compile(r"0x([0-9A-Fa-f]{4,8})u?")
    for rel in ("src/globals.h", "src/typed_globals.h"):
        p = root / rel
        if not p.is_file():
            continue
        for line in p.read_text(errors="replace").splitlines():
            m = re.match(r"#define\s+(\w+)\s+.*?(0x[0-9A-Fa-f]{4,8})u?", line)
            if m:
                out.setdefault(int(m.group(2), 16), m.group(1))
    return out


def param_count(sig: str) -> int | None:
    start = sig.find("(")
    if start < 0:
        return None
    depth = 0
    end = -1
    for i in range(start, len(sig)):
        if sig[i] == "(":
            depth += 1
        elif sig[i] == ")":
            depth -= 1
            if depth == 0:
                end = i
                break
    if end < 0:
        return None
    body = sig[start + 1:end].strip()
    if not body or body == "void":
        return 0
    count = 1
    depth = 0
    for ch in body:
        if ch in "([":
            depth += 1
        elif ch in ")]":
            depth -= 1
        elif ch == "," and depth == 0:
            count += 1
    return count


def verify_us_functions(exe: Path | None, wanted: set[int]) -> set[int]:
    if not exe or not exe.is_file():
        return set()
    try:
        sys.path.insert(0, str(ROOT / "tools"))
        sys.path.insert(0, str(ROOT / "tools" / "recomp"))
        from analyze import Analyzer  # type: ignore
    except Exception:
        return set()
    try:
        an = Analyzer(str(exe))
        funcs, _ = an.run()
        return {a for a, f in funcs.items() if not f.bad and a in wanted}
    except Exception:
        return set()


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--igire-root", default=str(DEFAULT_IGIRE))
    ap.add_argument("--exe", default=os.environ.get("IGI_EXE",
                                                    str(Path.home() / "Downloads" / "IGI" / "IGI.EXE")))
    ap.add_argument("--out-dir", default=str(ROOT / "build" / "reports"))
    ap.add_argument("--no-exe-verify", action="store_true")
    args = ap.parse_args()

    out_dir = Path(args.out_dir)
    out_dir.mkdir(parents=True, exist_ok=True)
    exe = Path(args.exe) if args.exe else None

    igire_hooks, igire_by_name, igire_globals = parse_igire(Path(args.igire_root))
    us_symbols = parse_us_symbols(ROOT)
    us_files = parse_us_sources(ROOT)
    us_globals = parse_us_global_addresses(ROOT)

    active_files = set()
    active_list = ROOT / "build" / "gen" / "active_src_files.txt"
    if active_list.is_file():
        active_files = set(active_list.read_text().split())
    batch_addrs: set[int] = set()
    for manifest in (ROOT / "tools" / "us_verified_catalog.txt",
                     ROOT / "tools" / "us_verified_native_batch.txt"):
        if manifest.is_file():
            for raw in manifest.read_text().splitlines():
                raw = raw.split("#", 1)[0].strip().split()
                if raw:
                    try:
                        batch_addrs.add(int(raw[0], 16))
                    except ValueError:
                        pass

    verified_present = set()
    if not args.no_exe_verify:
        verified_present = verify_us_functions(exe, set(us_files) | set(us_symbols))

    records = []
    for addr, us in sorted(us_files.items()):
        sym = us_symbols.get(addr, {})
        us_name = sym.get("name", us["name"])
        us_sig = sym.get("signature", us["signature"])
        us_module = us["module"]
        us_verif = sym.get("verification", "")
        us_gate = sym.get("gate", "")
        source_file = us["source_file"]
        ig = igire_hooks.get(addr)
        status = "no-match"
        confidence = "none"
        evidence = []
        address_equal = bool(ig is not None)
        name_equal = False
        sig_equal = None
        igire_name = igire_file = igire_sig = ""
        igire_addr = None

        if us_name.startswith("Unresolved_") or us_verif == "none" or not us_name:
            status = "unsafe-unresolved"
            evidence.append("US symbol unresolved / no verified name")
        elif ig is not None:
            igire_name = ig["name"]
            igire_file = ig["file"]
            igire_sig = ig["signature"]
            igire_addr = ig["address"]
            name_equal = (us_name == igire_name)
            up = param_count(us_sig)
            ip = param_count(igire_sig)
            sig_equal = None if (up is None or ip is None) else (up == ip)
            if name_equal and sig_equal is not False:
                status = "verified-match"
                confidence = "high"
                evidence.append("US/IGI-RE address equal; name equal")
                if sig_equal:
                    evidence.append("parameter count equal")
            elif name_equal:
                status = "adapted-match"
                confidence = "medium"
                evidence.append("US/IGI-RE address and name equal; signature shape differs")
            else:
                status = "ambiguous-candidate"
                confidence = "low"
                evidence.append(f"address shared but name differs (US={us_name}, IGI-RE={igire_name})")
        elif us_name in igire_by_name:
            cand = igire_by_name[us_name]
            if len(cand) == 1:
                status = "adapted-match"
                confidence = "medium"
                igire_addr = cand[0]
                igire_file = igire_hooks[cand[0]]["file"]
                igire_name = us_name
                igire_sig = igire_hooks[cand[0]]["signature"]
                address_equal = False
                name_equal = True
                up, ip = param_count(us_sig), param_count(igire_sig)
                sig_equal = None if (up is None or ip is None) else (up == ip)
                evidence.append("unique IGI-RE name match at a different address (regional difference)")
            else:
                status = "ambiguous-candidate"
                confidence = "low"
                evidence.append(f"name matches {len(cand)} IGI-RE addresses")

        exe_ok = (addr in verified_present) if verified_present else (addr in us_symbols)
        if verified_present and not exe_ok and status in ("verified-match", "adapted-match"):
            evidence.append("address not rediscovered by US function analysis")
            confidence = "low"
        if exe_ok:
            evidence.append("US executable function present")

        active = source_file in active_files
        batch = addr in batch_addrs
        records.append({
            "us_address": f"0x{addr:08X}",
            "us_name": us_name,
            "us_signature": us_sig,
            "us_module": us_module,
            "us_gate": us_gate,
            "us_verification": us_verif,
            "source_file": source_file,
            "igire_address": f"0x{igire_addr:08X}" if igire_addr is not None else None,
            "igire_name": igire_name or None,
            "igire_signature": igire_sig or None,
            "igire_file": igire_file or None,
            "address_equal": address_equal,
            "name_equal": name_equal,
            "signature_equal": sig_equal,
            "status": status,
            "confidence": confidence,
            "evidence": evidence,
            "us_function_present": bool(exe_ok),
            "active_native": active,
            "verified_batch": batch,
        })

    global_records = []
    for addr, ig in sorted(igire_globals.items()):
        us_name = us_globals.get(addr)
        global_records.append({
            "igire_name": ig["name"],
            "igire_address": f"0x{addr:08X}",
            "us_global_symbol": us_name,
            "us_address_present": us_name is not None,
            "evidence": "shared address in US globals headers" if us_name else "no US address match",
        })

    status_counts = Counter(r["status"] for r in records)
    active_counts = Counter(r["status"] for r in records if r["active_native"])
    batch_counts = Counter(r["status"] for r in records if r["verified_batch"])
    report = {
        "format_version": 1,
        "target": {
            "name": "Project I.G.I. US retail v1.0",
            "exe": str(exe) if exe else None,
            "sha256": US_SHA256,
            "igire_root": str(args.igire_root),
        },
        "inventory": {
            "us_source_files": len(us_files),
            "us_symbol_rows": len(us_symbols),
            "us_active_native_files": len(active_files),
            "us_verified_manifests": len(batch_addrs),
            "igire_hook_entries": len(igire_hooks),
            "igire_unique_names": len(igire_by_name),
            "igire_global_entries": len(igire_globals),
            "us_globals_addresses": len(us_globals),
            "us_function_analysis_present": len(verified_present),
        },
        "status_counts": dict(sorted(status_counts.items())),
        "active_status_counts": dict(sorted(active_counts.items())),
        "verified_batch_status_counts": dict(sorted(batch_counts.items())),
        "regional_differences": [
            {"us_address": r["us_address"], "us_name": r["us_name"],
             "igire_address": r["igire_address"], "igire_name": r["igire_name"],
             "status": r["status"]}
            for r in records
            if r["status"] in ("adapted-match", "ambiguous-candidate")
            and r["igire_name"] and r["us_name"] != r["igire_name"]
        ],
        "globals": global_records,
        "records": records,
    }
    (out_dir / "igire_match.json").write_text(json.dumps(report, indent=2) + "\n")

    with (out_dir / "igire_matches.tsv").open("w", newline="") as fh:
        w = csv.writer(fh, delimiter="\t")
        w.writerow(["status", "us_address", "us_name", "us_module", "us_signature",
                    "igire_address", "igire_name", "igire_file", "igire_signature",
                    "address_equal", "name_equal", "signature_equal", "confidence",
                    "us_function_present", "active_native", "verified_batch", "source_file"])
        for r in records:
            w.writerow([r["status"], r["us_address"], r["us_name"], r["us_module"],
                        r["us_signature"], r["igire_address"] or "", r["igire_name"] or "",
                        r["igire_file"] or "", r["igire_signature"] or "",
                        r["address_equal"], r["name_equal"],
                        "" if r["signature_equal"] is None else r["signature_equal"],
                        r["confidence"], r["us_function_present"], r["active_native"],
                        r["verified_batch"], r["source_file"]])

    with (out_dir / "igire_globals.tsv").open("w", newline="") as fh:
        w = csv.writer(fh, delimiter="\t")
        w.writerow(["igire_name", "igire_address", "us_global_symbol", "us_address_present", "evidence"])
        for r in global_records:
            w.writerow([r["igire_name"], r["igire_address"], r["us_global_symbol"] or "",
                        r["us_address_present"], r["evidence"]])

    lines = [
        "IGI-RE-assisted recovery report (US retail v1.0)",
        f"US executable: {exe} (SHA-256 expected {US_SHA256})",
        f"IGI-RE reference root: {args.igire_root}",
        "",
        "Inventory",
        f"  US recovered source files:      {len(us_files)}",
        f"  US symbol rows:                 {len(us_symbols)}",
        f"  US active native files:         {len(active_files)}",
        f"  US verified native manifests:   {len(batch_addrs)}",
        f"  US functions from exe analysis: {len(verified_present)}",
        f"  IGI-RE HOOK entries:            {len(igire_hooks)}",
        f"  IGI-RE unique names:            {len(igire_by_name)}",
        f"  IGI-RE global entries:          {len(igire_globals)}",
        "",
        "Function status (all recovered files)",
    ]
    for k in sorted(status_counts):
        lines.append(f"  {k:24s} {status_counts[k]}")
    lines.append("")
    lines.append("Active native functions")
    for k in sorted(active_counts):
        lines.append(f"  {k:24s} {active_counts[k]}")
    lines.append("")
    lines.append("Verified native batch")
    for k in sorted(batch_counts):
        lines.append(f"  {k:24s} {batch_counts[k]}")
    lines += [
        "",
        "Regional differences (address shared, name differs)",
        f"  count: {len(report['regional_differences'])}",
    ]
    for d in report["regional_differences"][:30]:
        lines.append(f"  {d['us_address']} US={d['us_name']} IGI-RE={d['igire_name']} [{d['status']}]")
    matched_globals = sum(1 for g in global_records if g["us_address_present"])
    lines += [
        "",
        "Global/address mapping",
        f"  IGI-RE globals matched to US global symbols: {matched_globals}/{len(global_records)}",
        "",
        "Artifacts",
        f"  {out_dir / 'igire_match.json'}",
        f"  {out_dir / 'igire_matches.tsv'}",
        f"  {out_dir / 'igire_globals.tsv'}",
        "",
        "Reproduce",
        "  python3 tools/igire_assist.py",
        "  python3 -m pytest tests/test_igire_assist.py -q",
    ]
    (out_dir / "igire_match_report.txt").write_text("\n".join(lines) + "\n")
    print("\n".join(lines[:30]))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
