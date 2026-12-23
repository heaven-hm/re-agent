#!/usr/bin/env python3
"""Import a completed Kuna ``decompile-project`` export into deterministic evidence.

Reads the export's ``index.jsonl`` (one record per retail function:
``{seq,name,addr,size,c_offset,c_len,error}``), validates every C-block slice
against ``IGI.EXE.c``, hashes the blocks and export artifacts, preserves all
decompilation failures, and joins the established US-verified C11 manifests to
their retail addresses.

Kuna is STATIC decompilation evidence only.  A successful Kuna block yields
``VERIFIED_STATIC``; it is never promoted to differential or runtime
verification.  Failed/unresolved blocks are ``INCONCLUSIVE`` / ``NOT_ANALYSED``,
never manufactured as success.

Exit codes: 0 evidence written and structurally valid; 2 malformed/inconsistent
export (rejected, no output written); 3 usage / IO error.
"""
from __future__ import annotations

import argparse
import hashlib
import json
import os
import re
import sys
from datetime import datetime, timezone
from pathlib import Path

ADDR_RE = re.compile(r"^0x[0-9a-fA-F]+$")
HEADER_RE_TMPL = r"// Function:\s*{name}\s*@\s*{addr}"

STATUS_VERIFIED_STATIC = "VERIFIED_STATIC"
STATUS_INCONCLUSIVE = "INCONCLUSIVE"
STATUS_NOT_ANALYSED = "NOT_ANALYSED"
KUNA_OK = "decompiled"
KUNA_FAILED = "failed"


def sha256_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as fh:
        for chunk in iter(lambda: fh.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def parse_manifest_rows(path: Path) -> list[dict]:
    rows: list[dict] = []
    if not path.is_file():
        return rows
    for raw in path.read_text(errors="replace").splitlines():
        code = raw.split("#", 1)[0].strip()
        if not code:
            continue
        parts = code.split()
        if len(parts) < 3 or not ADDR_RE.match(parts[0]):
            continue
        try:
            addr = int(parts[0], 16)
        except ValueError:
            continue
        rows.append({
            "addr_int": addr,
            "addr": parts[0].lower(),
            "manifest_name": parts[1],
            "manifest_src": parts[2],
            "manifest_file": path.name,
        })
    return rows


def load_index(export_dir: Path) -> tuple[list[dict], list[str]]:
    idx = export_dir / "index.jsonl"
    if not idx.is_file():
        raise FileNotFoundError(f"missing {idx}")
    records: list[dict] = []
    errors: list[str] = []
    with idx.open(errors="replace") as fh:
        for lineno, line in enumerate(fh, 1):
            line = line.strip()
            if not line:
                continue
            try:
                rec = json.loads(line)
            except json.JSONDecodeError as exc:
                errors.append(f"index.jsonl:{lineno}: bad json: {exc}")
                continue
            required = ("seq", "name", "addr", "size", "c_offset", "c_len", "error")
            missing = [k for k in required if k not in rec]
            if missing:
                errors.append(f"index.jsonl:{lineno} {rec.get('addr')}: missing fields {missing}")
                continue
            if not isinstance(rec["addr"], str) or not ADDR_RE.match(rec["addr"]):
                errors.append(f"index.jsonl:{lineno}: invalid addr {rec['addr']!r}")
                continue
            for k in ("seq", "size", "c_offset", "c_len"):
                if not isinstance(rec[k], int) or rec[k] < 0:
                    errors.append(f"index.jsonl:{lineno} {rec['addr']}: invalid int field {k}={rec[k]!r}")
            records.append(rec)
    addrs = [r["addr"].lower() for r in records]
    dups = sorted({a for a in addrs if addrs.count(a) > 1})
    if dups:
        errors.append(f"duplicate retail addresses: {dups[:10]}")
    seqs = [r["seq"] for r in records]
    if seqs and (seqs[0] != 0 or seqs[-1] != len(records) - 1 or len(set(seqs)) != len(seqs)):
        errors.append("seq field is not a contiguous 0..N-1 unique sequence")
    return records, errors


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--export-dir", required=True, help="Completed kuna decompile-project directory")
    ap.add_argument("--exe", required=True, help="Retail executable that was decompiled")
    ap.add_argument("--manifests", nargs="+", required=True, help="US-verified manifest .txt files")
    ap.add_argument("--output", required=True, help="Write tools/kuna_evidence.json here")
    ap.add_argument("--source-revision", default="unknown", help="C11 source revision the mapping is valid against")
    ap.add_argument("--kuna-version", default="unknown")
    ap.add_argument("--summary-json", default=None, help="Optional kuna functions --summary --json output")
    args = ap.parse_args(argv)

    export_dir = Path(args.export_dir).resolve()
    exe = Path(args.exe).resolve()
    output = Path(args.output).resolve()
    try:
        records, structural_errors = load_index(export_dir)
    except (FileNotFoundError, OSError) as exc:
        print(f"IMPORT_ERROR: {exc}", file=sys.stderr)
        return 3

    c_path = export_dir / "IGI.EXE.c"
    if not c_path.is_file():
        structural_errors.append("missing IGI.EXE.c block export")
        c_bytes = b""
        c_size = 0
    else:
        c_bytes = c_path.read_bytes()
        c_size = len(c_bytes)

    exe_sha = hashlib.sha256(exe.read_bytes()).hexdigest() if exe.is_file() else None
    if exe_sha is None:
        structural_errors.append(f"retail exe not readable: {exe}")

    # Validate slices + block hashes + header/address provenance.
    retail: list[dict] = []
    out_of_range = 0
    header_mismatch = 0
    for r in records:
        off, ln = r["c_offset"], r["c_len"]
        block = b""
        header_ok = False
        if c_bytes and isinstance(off, int) and isinstance(ln, int) and off >= 0 and ln >= 0:
            if off + ln <= c_size:
                block = c_bytes[off:off + ln]
                try:
                    text = block.decode("utf-8", "replace")
                except Exception:
                    text = ""
                addr_l = r["addr"].lower()
                header_ok = (addr_l in text.lower()) and (r.get("name", "") in text)
                if not header_ok:
                    header_mismatch += 1
            else:
                out_of_range += 1
                structural_errors.append(
                    f"{r['addr']}: slice [{off}:{off + ln}] exceeds IGI.EXE.c size {c_size}"
                )
        status = KUNA_FAILED if r.get("error") else KUNA_OK
        retail.append({
            "seq": r["seq"],
            "addr": r["addr"].lower(),
            "name": r.get("name"),
            "size": r.get("size"),
            "kuna_status": status,
            "error": r.get("error"),
            "c_offset": off,
            "c_len": ln,
            "header_verified": header_ok,
            "block_sha256": hashlib.sha256(block).hexdigest() if block else None,
        })

    if out_of_range:
        structural_errors.append(f"{out_of_range} out-of-range C slices")

    # Established C11 verified mappings from the manifests (no invented src).
    manifest_rows: list[dict] = []
    for mp in args.manifests:
        manifest_rows.extend(parse_manifest_rows(Path(mp)))
    # de-dup manifest rows by address (catalog/batch/x87 are disjoint, but be safe)
    seen: set[int] = set()
    uniq_rows: list[dict] = []
    for row in manifest_rows:
        if row["addr_int"] in seen:
            continue
        seen.add(row["addr_int"])
        uniq_rows.append(row)

    by_addr: dict[int, dict] = {}
    for rec in retail:
        try:
            by_addr.setdefault(int(rec["addr"], 16), rec)
        except (TypeError, ValueError):
            continue

    mappings: list[dict] = []
    mapped_decompiled = mapped_failed = mapped_missing = 0
    for row in uniq_rows:
        rec = by_addr.get(row["addr_int"])
        if rec is None:
            mapped = False
            kuna_status = STATUS_NOT_ANALYSED
            evidence = STATUS_NOT_ANALYSED
            mapped_missing += 1
            block_sha = None
            kuna_name = None
            kuna_error = None
        else:
            mapped = True
            block_sha = rec.get("block_sha256")
            kuna_name = rec.get("name")
            kuna_error = rec.get("error")
            if rec["kuna_status"] == KUNA_FAILED or kuna_error:
                kuna_status = KUNA_FAILED
                evidence = STATUS_INCONCLUSIVE
                mapped_failed += 1
            else:
                kuna_status = KUNA_OK
                evidence = STATUS_VERIFIED_STATIC
                mapped_decompiled += 1
        mappings.append({
            "addr": row["addr"],
            "manifest_name": row["manifest_name"],
            "manifest_src": row["manifest_src"],
            "manifest_file": row["manifest_file"],
            "mapped": mapped,
            "kuna_name": kuna_name,
            "kuna_status": kuna_status,
            "kuna_error": kuna_error,
            "evidence_status": evidence,
            "evidence_class": "STATIC",
            "promotion_note": (
                "Kuna static decompilation only; not differential or runtime verification."
                if evidence == STATUS_VERIFIED_STATIC else
                "No successful Kuna static evidence; never promoted to differential/runtime."
            ),
            "block_sha256": block_sha,
        })

    failures = [
        {"addr": r["addr"], "name": r.get("name"), "size": r.get("size"),
         "error": r.get("error"), "c_offset": r.get("c_offset"), "c_len": r.get("c_len")}
        for r in retail if r["kuna_status"] == KUNA_FAILED
    ]

    artifact_names = ("IGI.EXE.c", "IGI.EXE.h", "IGI.EXE.asm", "index.jsonl", "README.md")
    artifacts: dict[str, dict] = {}
    for fn in artifact_names:
        p = export_dir / fn
        if p.is_file():
            artifacts[fn] = {"bytes": p.stat().st_size, "sha256": sha256_file(p)}

    enumerated_total = None
    if args.summary_json:
        try:
            summary = json.loads(Path(args.summary_json).read_text(errors="replace"))
            enumerated_total = summary.get("total") or summary.get("count")
        except (OSError, json.JSONDecodeError):
            enumerated_total = None

    index_mtime = None
    idx = export_dir / "index.jsonl"
    if idx.is_file():
        index_mtime = datetime.fromtimestamp(idx.stat().st_mtime, tz=timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")

    evidence = {
        "schema": "igi.kuna_evidence/1",
        "generated_at": datetime.now(timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ"),
        "export_index_mtime_utc": index_mtime,
        "retail_binary": "IGI.EXE",
        "exe_sha256": exe_sha,
        "exe_bytes": exe.stat().st_size if exe.is_file() else None,
        "kuna_version": args.kuna_version,
        "source_revision": args.source_revision,
        "export_dir_name": export_dir.name,
        "denominators": {
            "kuna_enumerated_functions": enumerated_total,
            "kuna_streamed_functions": len(records),
            "kuna_decompiled_ok": len(records) - len(failures),
            "kuna_failed": len(failures),
            "recovered_source_files": 5724,
            "recovered_symbols": 5734,
            "bridge_active_source_files": 1693,
            "us_differential_verified_manifests": len(uniq_rows),
            "note": "Different tools/denominators; do not equate decompiled count with verified C11 count.",
        },
        "counts": {
            "retail_records": len(retail),
            "duplicate_addresses": len(records) - len({r.get("addr", "").lower() for r in records}),
            "invalid_slices": out_of_range,
            "header_mismatches": header_mismatch,
            "manifest_rows": len(uniq_rows),
            "c11_mapped": sum(1 for m in mappings if m["mapped"]),
            "mapped_decompiled": mapped_decompiled,
            "mapped_kuna_failed": mapped_failed,
            "mapped_kuna_missing": mapped_missing,
        },
        "export_artifacts": artifacts,
        "failures": failures,
        "retail_functions": retail,
        "c11_verified_mappings": mappings,
    }

    if structural_errors:
        print("KUNA_EVIDENCE_REJECTED: malformed/inconsistent export:", file=sys.stderr)
        for e in structural_errors[:20]:
            print("  -", e, file=sys.stderr)
        return 2

    output.parent.mkdir(parents=True, exist_ok=True)
    tmp = output.with_suffix(output.suffix + ".tmp")
    tmp.write_text(json.dumps(evidence, indent=2, sort_keys=True) + "\n")
    tmp.replace(output)
    print(f"KUNA_EVIDENCE_OK records={len(retail)} ok={len(retail)-len(failures)} "
          f"failed={len(failures)} manifests={len(uniq_rows)} mapped={sum(1 for m in mappings if m['mapped'])} "
          f"decompiled={mapped_decompiled} kuna_failed={mapped_failed} missing={mapped_missing}")
    print(f"wrote {output} ({output.stat().st_size} bytes)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
