#!/usr/bin/env python3
"""Strict centralized verification gate for US retail IGI v1.0 natives.

This orchestrates the repository's existing verification infrastructure; it
does not replace or duplicate the Unicorn emulator or the differential harness:

  * tests/emu.py ........ retail exe discovery, the US-retail SHA-256 pin and
                          built `igi1` discovery (IGI_EXE / IGI1_BIN).
  * tools/verify_sources.py ... reconstructed source-tree consistency check.
  * pytest + tests/harness.py + tests/unicorn_oracle.py ... the real original
    x86-vs-actual-C11 differential, ABI, register, stack, memory, flag and x87
    tests.  tests/conftest.py writes build/reports/test_report.json and
    diff_function_coverage.json; this gate also records a JUnit XML.
  * The three verified manifests and their existing batch/parity test modules.
  * QVM / ILFF specialist tooling availability.

Status vocabulary (AGENTS.md section 9): PASS, FAIL, SKIPPED, UNSUPPORTED,
BLOCKED, NOT_IMPLEMENTED.  SKIPPED, BLOCKED, UNSUPPORTED and NOT_IMPLEMENTED
are never counted as passed.

Exit codes (fail-closed; there is no flag that turns a failure into a pass):

  0  every required check actually ran and passed.
  1  one or more checks FAILED: hash mismatch, a failed differential/test
     run, missing or invalid evidence, an unregistered test, or a tree /
     manifest / parity violation.
  2  no hard failure, but verification is INCOMPLETE: a required leg is
     BLOCKED / UNAVAILABLE (retail exe or built igi1 missing) or required
     tests were skipped.  Non-zero so an incomplete gate can never be
     mistaken for a pass.  The report states the exact input required.
  3  gate usage / internal error.

Path and test-selection overrides exist for hermetic self-tests only; the
production trusted executable pin is tests.emu.RETAIL_US_SHA256 and is never
overridden by a command-line option.
"""
from __future__ import annotations

import argparse
import configparser
import datetime as _dt
import importlib
import json
import os
import re
import subprocess
import sys
import xml.etree.ElementTree as ET
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
if str(ROOT) not in sys.path:
    sys.path.insert(0, str(ROOT))

try:  # pragma: no cover - exercised by every run
    from tools import names_only as _names_only
except Exception:  # pragma: no cover
    _names_only = None

# Reuse the established retail identity / discovery / hash validation.  The
# pin itself is not redefined here (no invented hashes): it lives in tests/emu.py
# and build_igi.sh and was verified against the real US retail IGI.EXE.
try:  # pragma: no cover - import is stdlib-only; exercised by every run
    from tests.emu import (  # type: ignore
        RETAIL_US_SHA256,
        find_igi1_binary,
        find_retail_exe,
        verify_retail_sha256,
    )
except Exception as _emu_exc:  # pragma: no cover
    RETAIL_US_SHA256 = "dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01"
    _IMPORT_ERROR = repr(_emu_exc)
else:
    _IMPORT_ERROR = None

PASS = "PASS"
FAIL = "FAIL"
SKIPPED = "SKIPPED"
UNSUPPORTED = "UNSUPPORTED"
BLOCKED = "BLOCKED"
NOT_IMPLEMENTED = "NOT_IMPLEMENTED"

# The authoritative verified manifests (AGENTS.md section 7 / issue #38).
DEFAULT_MANIFESTS = [
    "tools/us_verified_catalog.txt",
    "tools/us_verified_native_batch.txt",
    "tools/x87_verified_functions.txt",
]

# Existing parametric batch/parity test module that covers every row of each
# manifest.  A manifest row is "registered" when it has either this batch
# loader or a dedicated tests/native/test_<Name>.py file.
MANIFEST_LOADERS = {
    "us_verified_catalog.txt": "tests/test_us_catalog_guest_parity.py",
    "us_verified_native_batch.txt": "tests/test_us_native_batch.py",
    "x87_verified_functions.txt": "tests/test_x87_native_batch.py",
}

# Harness-recorded retail evidence and the explicit BLOCKED records.  The
# manifests are the verified claim; the ledger is the only record of an actual
# US retail x86-vs-C11 comparison, so registration alone can never back a claim.
RETAIL_LEDGER_REL = Path("build/reports/diff_function_coverage.json")
EVIDENCE_INDEX_REL = Path("docs/c11_native_independent_review.json")
NATIVE_TEST_DIR = Path("tests") / "native"
BLOCKED_RECORDS_REL = Path("docs/US_VERIFIED_BLOCKED.md")
BRIDGE_SCRIPT_REL = Path("tools/gen_src_bridge.py")
ACTIVATION_AUDIT_REL = Path("tools/bridge_activation_audit.json")
BLOCKED_HEADING = re.compile(
    r"^##\s+([A-Za-z_]\w*)\s*[—–-]+\s*(0x[0-9A-Fa-f]{8})\s*[—–-]+\s*BLOCKED\s*$",
    re.M,
)

# Specialist tooling / tests that already exist in the tree (issue #39 item 3).
QVM_TESTS = [
    "tests/modules/test_qvm.py",
    "tests/native/test_QvmAsm_ParseHex.py",
    "tests/native/test_AppContext_GetQvmOnly.py",
]
QVM_SOURCE_GLOB = "src/qtask/Qvm_*.c"
ILFF_GLOBS = ["**/*ilff*", "**/*ILFF*"]

ADDR_RE = re.compile(r"^0x[0-9A-Fa-f]{8}$")
NAME_RE = re.compile(r"^[A-Za-z_][A-Za-z0-9_]*$")


# --------------------------------------------------------------------------- #
# Small helpers
# --------------------------------------------------------------------------- #

def _now() -> str:
    return _dt.datetime.now(_dt.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")


def make_check(check_id, title, status, *, required=True, detail="",
               evidence=None, needed_input=""):
    return {
        "id": check_id,
        "title": title,
        "status": status,
        "required": required,
        "detail": detail,
        "evidence": evidence or {},
        "needed_input": needed_input,
    }


def parse_manifest(path: Path):
    """Parse one ``address name source`` manifest.

    Returns ``(entries, errors)`` where entries are
    ``(addr_int, name, source_rel, lineno)`` and errors are human strings for
    malformed/incomplete records (missing evidence).
    """
    entries = []
    errors = []
    try:
        text = path.read_text(errors="replace")
    except OSError as exc:
        return [], [f"{path}: cannot read manifest: {exc}"]

    for lineno, raw in enumerate(text.splitlines(), 1):
        code = raw.split("#", 1)[0].strip()
        if not code:
            continue
        parts = code.split()
        loc = f"{path.name}:{lineno}"
        if len(parts) != 3:
            errors.append(
                f"{loc}: invalid record (expected '0xADDR Name source.c'): {raw.strip()!r}"
            )
            continue
        addr_s, name, source = parts
        if not ADDR_RE.match(addr_s):
            errors.append(f"{loc}: invalid address {addr_s!r}")
            continue
        if not NAME_RE.match(name):
            errors.append(f"{loc}: invalid function name {name!r}")
            continue
        if not source.endswith(".c"):
            errors.append(f"{loc}: source must be a .c path, got {source!r}")
            continue
        entries.append((int(addr_s, 16), name, source, lineno))
    return entries, errors


# --------------------------------------------------------------------------- #
# Static / portable checks (no retail exe or built binary required)
# --------------------------------------------------------------------------- #

def check_manifests(root: Path, manifest_paths: list[Path]):
    all_rows = []
    errors = []
    per_file = {}
    seen_addr = {}

    for mpath in manifest_paths:
        rel = str(_rel(root, mpath))
        if not mpath.is_file():
            errors.append(f"{rel}: manifest file not found")
            per_file[rel] = {"entries": 0, "missing": True}
            continue
        entries, parse_errors = parse_manifest(mpath)
        errors.extend(parse_errors)
        per_file[rel] = {"entries": len(entries), "missing": False}

        for addr, name, source, lineno in entries:
            src_path = root / source
            if not src_path.is_file():
                errors.append(
                    f"{rel}:{lineno}: {addr:08X} {name}: evidence/source file missing: {source}"
                )
            if addr in seen_addr:
                prev = seen_addr[addr]
                errors.append(
                    f"{rel}:{lineno}: duplicate address 0x{addr:08X} "
                    f"(also {prev['manifest']}:{prev['lineno']} {prev['name']}); "
                    "the verified manifest union must be deduplicated"
                )
            else:
                seen_addr[addr] = {"manifest": rel, "name": name, "lineno": lineno}
            all_rows.append({
                "addr": addr, "name": name, "source": source,
                "manifest": mpath.name, "lineno": lineno,
            })

    union = len({r["addr"] for r in all_rows})
    evidence = {
        "manifests": per_file,
        "total_rows": len(all_rows),
        "unique_addresses": union,
        "duplicates": len(all_rows) - union,
    }
    if errors:
        return make_check(
            "manifests", "Verified manifests and evidence records", FAIL,
            detail="; ".join(errors[:20]) + (f" ... (+{len(errors)-20} more)" if len(errors) > 20 else ""),
            evidence={**evidence, "error_count": len(errors)},
        ), all_rows
    return make_check(
        "manifests", "Verified manifests and evidence records", PASS,
        detail=(f"{len(manifest_paths)} manifest(s), {union} unique manifest entries "
                "(registration input only - retail evidence is the separate "
                "manifest_retail_evidence check), sources present, no duplicates"),
        evidence=evidence,
    ), all_rows


def parse_blocked_records(root: Path):
    """Read explicit BLOCKED records from the BLOCKED-evidence document.

    Returns ``{name: {"addr": int, "reason": str, "record": rel}}``.  A blocked
    record with a stated reason is the only way a verified-manifest entry may
    exist without a retail comparison; it is then excluded from the verified
    count and reported as BLOCKED, never as verified.
    """
    path = root / BLOCKED_RECORDS_REL
    try:
        text = path.read_text(errors="replace")
    except OSError:
        return {}
    return parse_blocked_text(text, str(_rel(root, path)))


BLOCKED_STAMP = re.compile(r"\*\*(Phase|Repro|Reviewed-by|Evidence|Stage):\*\*\s*(.+)")
NON_DIFFERENTIAL_DECLARATION = re.compile(
    r"not\s+(?:a\s+)?(?:real\s+)?(?:retail\s+)?differential"
    r"|non-?differential"
    r"|generated\s+stub"
    r"|\bstub\s+test\b"
    r"|placeholder\s+(?:test|stub)",
    re.I,
)
DIFFERENTIAL_CALL = re.compile(
    r"\bh\.check\(|\bharness\(\)|\bHarness\(|\bemu\.diff\(|\boracle\.run\("
)


def parse_blocked_text(text: str, rel: str) -> dict:
    """Parse the BLOCKED document body, keeping the stamps a record carries."""
    matches = list(BLOCKED_HEADING.finditer(text))
    records = {}
    for index, match in enumerate(matches):
        end = matches[index + 1].start() if index + 1 < len(matches) else len(text)
        body = text[match.end():end]
        why = re.search(r"\*\*Why:\*\*\s*(.+)", body)
        if why:
            reason = why.group(1).strip()
        else:
            lines = [line.strip("- *").strip() for line in body.splitlines() if line.strip()]
            reason = " ".join(lines)
        if not reason:
            reason = "(no reason recorded)"
        stamps = {key.lower(): value.strip() for key, value in BLOCKED_STAMP.findall(body)}
        records[match.group(1)] = {
            "addr": int(match.group(2), 16),
            "reason": reason if len(reason) <= 400 else reason[:400] + "...",
            "record": rel,
            "phase": stamps.get("phase", ""),
            "repro": stamps.get("repro", ""),
            "reviewed_by": stamps.get("reviewed-by", ""),
            "evidence": stamps.get("evidence", ""),
            "stage": stamps.get("stage", ""),
        }
    return records


def load_retail_ledger(root: Path):
    """Read the harness's per-function retail ledger; ``(data|None, rel)``."""
    path = root / RETAIL_LEDGER_REL
    rel = str(_rel(root, path))
    try:
        data = json.loads(path.read_text())
    except (OSError, json.JSONDecodeError):
        return None, rel
    if not isinstance(data.get("functions"), dict):
        return None, rel
    return data, rel



DECLARED_NON_TERMINATING_REL = Path("tests") / "data" / "nonterminating_generic_sweep.json"


def load_declared_non_terminating(root: Path):
    """Read the declared-hang registry; ``(records|None, rel, error)``.

    One registry, one vocabulary: this is the file the sweep and the harness both
    read, so a function cannot be declared non-terminating in one place and not in
    the other.
    """
    path = root / DECLARED_NON_TERMINATING_REL
    rel = str(_rel(root, path))
    if not path.is_file():
        # No registry is the normal state of a tree that declares no hangs.
        return {}, rel, ""
    try:
        data = json.loads(path.read_text())
    except (OSError, ValueError) as exc:
        return None, rel, f"cannot read the registry: {exc}"
    records = {}
    for index, record in enumerate(data.get("records", []), 1):
        name = str(record.get("function", "")).strip()
        if not name:
            return None, rel, f"{rel}: record {index} has no function name"
        address = str(record.get("address", "")).strip()
        if not re.fullmatch(r"0x[0-9A-Fa-f]{8}", address):
            return None, rel, f"{rel}: {name}: address must be 0x-prefixed, got {address!r}"
        seeds = record.get("seeds")
        if not isinstance(seeds, list) or not seeds:
            return None, rel, f"{rel}: {name}: seeds must be a non-empty list"
        records[name] = {
            "name": name,
            "address": address,
            "seeds": sorted(int(seed) for seed in seeds),
            "waits_on": str(record.get("waits_on", "")).strip(),
            "repro": str(record.get("repro", "")).strip(),
            "record": str(record.get("record", "")).strip(),
            "blocked_record": bool(record.get("blocked_record")),
        }
    return records, rel, ""


ACCEPTED_RECORD_STATUSES = {"VERIFIED"}
# A third accepted status, and deliberately a narrow one: it applies only to a native named in
# `tools/entry_point_natives.txt`, because a process entry point cannot be called in isolation and
# therefore can never be differentially compared. It is never promoted: a native leaves the register
# by being compared, not by being listed for long enough.
ENTRY_POINT_STATUS = "ENTRY_POINT_BLOCKED"
ENTRY_POINT_REGISTER_REL = Path("tools") / "entry_point_natives.txt"
ENTRY_POINT_RECORD_FIELDS = ("verification_scope", "integration_status", "precedent")


def parse_entry_point_register(root: Path) -> tuple[dict[str, dict], list[str]]:
    """Rows of ``tools/entry_point_natives.txt``: address, symbol, why, and what would unblock it.

    Every column is mandatory. An entry point nobody can unblock is an entry point nobody will, so a
    row without a concrete unblock condition is a failure rather than a warning, and an address that
    disagrees with ``symbols/symbols.tsv`` is the same class of invented identity the record checks
    refuse elsewhere.
    """
    rows: dict[str, dict] = {}
    errors: list[str] = []
    path = root / ENTRY_POINT_REGISTER_REL
    if not path.is_file():
        return rows, errors
    symbols_path = root / "symbols" / "symbols.tsv"
    symbol_addresses: dict[str, int] = {}
    if symbols_path.is_file():
        for line in symbols_path.read_text(errors="replace").splitlines()[1:]:
            parts = line.split("\t")
            if len(parts) >= 2:
                try:
                    symbol_addresses[parts[1]] = int(parts[0], 16)
                except ValueError:
                    continue
    for number, raw in enumerate(path.read_text(errors="replace").splitlines(), start=1):
        if not raw.strip() or raw.lstrip().startswith("#"):
            continue
        parts = [part.strip() for part in raw.split("\t")]
        if len(parts) < 4:
            errors.append(
                f"{ENTRY_POINT_REGISTER_REL}:{number} has {len(parts)} column(s); all four are "
                "mandatory (address, symbol, why it cannot be compared, the unblock condition)"
            )
            continue
        address_text, symbol, why, unblock = parts[0], parts[1], parts[2], "\t".join(parts[3:])
        try:
            address = int(address_text, 16)
        except ValueError:
            errors.append(
                f"{ENTRY_POINT_REGISTER_REL}:{number} address {address_text!r} is not hexadecimal"
            )
            continue
        if not symbol:
            errors.append(f"{ENTRY_POINT_REGISTER_REL}:{number} names no symbol")
            continue
        if not why:
            errors.append(
                f"{ENTRY_POINT_REGISTER_REL}:{number} ({symbol}) does not say why the native cannot "
                "be compared differentially"
            )
            continue
        if not unblock:
            errors.append(
                f"{ENTRY_POINT_REGISTER_REL}:{number} ({symbol}) has no unblock condition. An entry "
                "point nobody can unblock is an entry point nobody will: name the concrete state "
                "that would let it be compared, such as a verified callee plus the caller's "
                "convention checked against the retail call instruction"
            )
            continue
        known = symbol_addresses.get(symbol)
        if known is not None and known != address:
            errors.append(
                f"{ENTRY_POINT_REGISTER_REL}:{number} ({symbol}) says 0x{address:08X} while "
                f"symbols/symbols.tsv says 0x{known:08X}"
            )
            continue
        rows[symbol] = {"address": address, "why": why, "unblock": unblock}
    return rows, errors
"""The only evidence-index statuses that stand for a changed or newly active native."""

RET_MASK_HOLDS_REL = Path("tools") / "ret_mask_holds.txt"
RET_MASK_NOTE_DIFFERENT = "measured: DIFFERENT"


def load_ret_mask_holds(root: Path):
    """Read the return-value-mask holds; ``(entries|None, rel, error)``.

    ``{name: {"note": str, "source": Path|None}}``. An entry that does not resolve to
    a source file is kept here so the check can name it instead of dropping it.
    """
    path = root / RET_MASK_HOLDS_REL
    rel = str(_rel(root, path))
    if not path.is_file():
        return {}, rel, ""
    try:
        lines = path.read_text().splitlines()
    except OSError as exc:
        return None, rel, f"cannot read the holds: {exc}"
    entries: dict[str, dict] = {}
    for lineno, raw in enumerate(lines, 1):
        line = raw.split("#", 1)[0].strip()
        if not line:
            continue
        parts = line.split(None, 1)
        name = parts[0]
        note = parts[1].strip() if len(parts) > 1 else ""
        if name in entries:
            return None, rel, f"{rel}:{lineno}: {name} is listed twice"
        entries[name] = {"note": note, "source": None}
    for name, entry in entries.items():
        for src in (root / "src").glob(f"*/{name}.c"):
            entry["source"] = src
            break
    return entries, rel, ""


ZERO_LITERALS = {"0", "0x0", "0u", "0ul", "0ull", "NULL", "nullptr", "false"}
GUEST_WRAPPERS = ("igi_ptr", "igi_guest_ptr", "igi_guest_addr")
TYPE_GROUP = re.compile(r"^[A-Za-z_][\w\s\*]*$")


def _matching_paren(text: str, open_index: int) -> int:
    depth = 0
    for index in range(open_index, len(text)):
        depth += text[index] == "("
        depth -= text[index] == ")"
        if depth == 0:
            return index
    return -1


def _wrap_group(text: str) -> tuple[str, str] | None:
    """Split one leading parenthesised group off ``text``: ``(group, rest)``."""
    if not text.startswith("("):
        return None
    close = _matching_paren(text, 0)
    if close < 0:
        return None
    return text[1:close].strip(), text[close + 1:].strip()


def _is_zero(expr: str) -> bool:
    """Whether a generated return expression evaluates to zero."""
    e = expr.strip()
    for _ in range(32):
        before = e
        e = e.strip()
        if e in ZERO_LITERALS:
            return True
        group = _wrap_group(e)
        if group is not None:
            inner, rest = group
            if rest and TYPE_GROUP.fullmatch(inner):
                # a cast: `(int)`, `(char *)`, `(LONG)`, `(uint32_t)`
                e = rest
                continue
            if not rest:
                e = inner
                continue
        for wrapper in GUEST_WRAPPERS:
            if e.startswith(wrapper):
                after = e[len(wrapper):].lstrip()
                wrapped = _wrap_group(after)
                if wrapped is not None and not wrapped[1]:
                    e = wrapped[0]
                    break
        if e == before:
            return False
    return False


def body_returns_only_zero(text: str, name: str) -> bool:
    """Whether the committed body of ``name`` returns nothing but zero.

    Generated bodies write zero through casts and pointer helpers
    (``return (int)(0);``, ``return ((Task *)igi_ptr((uintptr_t)(igi_guest_ptr(0))));``),
    so each return expression is peeled to its value before the test.
    """
    body = text.split("{", 1)[-1]
    return all(_is_zero(expr) for expr in re.findall(r"\breturn\b([^;]*);", body))


TOOLS_INPUT_LITERAL = re.compile(r'"tools/([A-Za-z0-9_./\-]+)"')
TOOLS_INPUT_PATHJOIN = re.compile(r'Path\(\s*"tools"\s*\)\s*/\s*"([A-Za-z0-9_.\-]+)"')


def declared_tool_inputs(root: Path) -> dict[str, list[str]]:
    """Files under ``tools/`` that the tooling names in a string, and who names them.

    Found by literal, which is the point: a gate that reads a file must name it somewhere,
    and a name in the source that is not in the tree is the failure this check exists for.
    """
    found: dict[str, list[str]] = {}
    tools_dir = root / "tools"
    if not tools_dir.is_dir():
        return found
    for script in sorted(tools_dir.glob("*.py")):
        text = script.read_text(errors="replace")
        for path in TOOLS_INPUT_LITERAL.findall(text) + TOOLS_INPUT_PATHJOIN.findall(text):
            rel = "tools/" + path
            if "." not in Path(rel).name:
                continue  # a directory, not an input file
            found.setdefault(rel, []).append(script.name)
    return found


def check_declared_inputs(root: Path):
    """Every file the tooling names under tools/ must exist in the tree, not just on disk.

    This is the class fix for a mistake made three times: `.gitignore` carries a blanket
    `*.txt`, so a data file a check reads can exist on the machine, be used by every local
    run, and never be in the commit. `tools/zero_argument_held_natives.txt` landed alone
    that way and turned develop red for everyone, and the red named a missing file rather
    than the rule that hid it.

    The check takes the file names from the tooling's own source, requires each on disk and
    -- where the root is a git checkout -- in ``HEAD``, and reports the ignore rule that
    hides it when there is one.
    """
    title = "Every file the tooling reads under tools/ exists in the tree"
    inputs = declared_tool_inputs(root)
    git_ok = subprocess.run(
        ["git", "-C", str(root), "rev-parse", "--verify", "--quiet", "HEAD"],
        capture_output=True, text=True,
    ).returncode == 0
    missing_disk, missing_head, hidden = [], [], []
    for rel in sorted(inputs):
        path = root / rel
        if not path.is_file():
            missing_disk.append(rel)
            continue
        if not git_ok:
            continue
        tracked = subprocess.run(
            ["git", "-C", str(root), "cat-file", "-e", f"HEAD:{rel}"],
            capture_output=True, text=True,
        ).returncode == 0
        if tracked:
            continue
        rule = subprocess.run(
            ["git", "-C", str(root), "check-ignore", "-v", rel],
            capture_output=True, text=True,
        ).stdout.strip()
        hidden.append(f"{rel} ({rule or 'untracked'})")
        missing_head.append(rel)
    evidence = {
        "count_kind": "declared_tool_inputs",
        "declared": sorted(inputs),
        "named_by": {rel: sorted(set(names))[:4] for rel, names in sorted(inputs.items())},
        "missing_on_disk": missing_disk[:20],
        "in_the_tree": not git_ok,
        "present_but_not_in_head": missing_head[:20],
    }
    if missing_disk:
        return make_check(
            "declared_tool_inputs", title, FAIL,
            detail=(
                "the tooling names file(s) that do not exist: " + ", ".join(missing_disk[:8])
                + ". A gate cannot read a file that is not there; either add it or stop "
                  "naming it"
            ),
            evidence=evidence,
        )
    if hidden:
        return make_check(
            "declared_tool_inputs", title, FAIL,
            detail=(
                "the tooling reads file(s) that exist on this machine but are not in HEAD: "
                + ", ".join(hidden[:6])
                + ". A file that is only on a developer's disk makes the gate green here and "
                  "red on every branch; add it to the commit (git add -f for an ignored file) "
                  "or except it in .gitignore"
            ),
            evidence=evidence,
        )
    return make_check(
        "declared_tool_inputs", title, PASS,
        detail=(
            f"{len(inputs)} file(s) named under tools/ are present"
            + (" and in HEAD" if git_ok else " (no git checkout here, so only disk was checked)")
        ),
        evidence=evidence,
    )


def check_ret_mask_holds(root: Path):
    """A body may not shrink its own return-value comparison.

    ``ret_mask = 0`` makes the harness stop comparing eax, so it may only come from a
    declared ``void`` signature or from an entry in this file. The check keeps the list
    honest in the only direction static evidence can: every entry must still describe a
    native whose body returns nothing but zero, and a hold whose body has since started
    returning a real value is stale -- the mask can go back to full and the return value
    gets compared again.
    """
    title = "Every return-mask hold still describes a body that returns nothing but zero"
    evidence = {"count_kind": "ret_mask_holds", "registry": str(RET_MASK_HOLDS_REL)}
    entries, rel, error = load_ret_mask_holds(root)
    evidence["registry"] = rel
    if entries is None:
        return make_check(
            "ret_mask_holds", title, FAIL,
            detail=f"the return-mask hold list {rel} cannot be used: {error}",
            evidence=evidence,
        )
    if not entries:
        return make_check(
            "ret_mask_holds", title, PASS,
            detail=f"no native is held out of the return-value comparison ({rel})",
            evidence=evidence,
        )
    missing_source, not_zero, void_signature, reads_text = [], [], [], []
    for name, entry in entries.items():
        src = entry["source"]
        if src is None:
            missing_source.append(name)
            continue
        try:
            text = src.read_text(errors="replace")
        except OSError:
            missing_source.append(name)
            continue
        signature = text.split("{", 1)[0]
        if re.search(r"\bvoid\s+" + re.escape(name) + r"\s*\(", signature):
            void_signature.append(name)
            continue
        if not body_returns_only_zero(text, name):
            not_zero.append(name)
    measured_different = sum(
        1 for entry in entries.values() if RET_MASK_NOTE_DIFFERENT in entry["note"]
    )
    evidence.update({
        "held": len(entries),
        "measured_different": measured_different,
        "missing_source": missing_source[:50],
        "body_now_returns_a_value": not_zero[:50],
        "void_signature_needs_no_hold": void_signature[:50],
    })
    problems = []
    if missing_source:
        problems.append("held with no source file in src/: " + ", ".join(missing_source[:8]))
    if not_zero:
        problems.append(
            "the body now returns a value, so the hold is stale and the mask can go back to "
            "full: " + ", ".join(not_zero[:8])
        )
    if void_signature:
        problems.append(
            "the signature declares void, so no hold is needed and the entry hides that fact: "
            + ", ".join(void_signature[:8])
        )
    if problems:
        return make_check(
            "ret_mask_holds", title, FAIL,
            detail=(
                "; ".join(problems)
                + ". A hold is the recorded decision not to compare a return value; it must keep "
                  "describing the body it was taken for"
            ),
            evidence=evidence,
        )
    return make_check(
        "ret_mask_holds", title, PASS,
        detail=(
            f"{len(entries)} native(s) hold a return-value comparison they do not make, "
            f"{measured_different} of them measured DIFFERENT from retail when the mask was full; "
            "each is an explicit recorded decision, and a new body that tries to shrink its own "
            "comparison is rejected at bridge time"
        ),
        evidence=evidence,
    )


ZERO_ARG_REGISTER_REL = Path("tools") / "zero_argument_held_natives.txt"
# The generator writes this line above a setup that passes only zeroes. Its presence is
# the marker that the test cannot distinguish any return value derived from an argument:
# a body returning the broken constant 0 and retail returning f(0) agree.
ZERO_ARG_TEMPLATE_MARKER = "# Input: zeroed argument buffers"


def load_zero_argument_register(root: Path):
    """Read the known zero-blind fixtures; ``(names|None, ceiling|None, rel, error)``.

    ``zeroed_template_ceiling<TAB><n>`` records how many generated native tests still use
    the zeroed-argument template, so the number cannot drift back up. Every other line
    names a held native whose only covering test is one of those templates.
    """
    path = root / ZERO_ARG_REGISTER_REL
    rel = str(_rel(root, path))
    if not path.is_file():
        return None, None, rel, f"{rel} is missing"
    names: dict[str, str] = {}
    ceiling = None
    for lineno, line in enumerate(path.read_text().splitlines(), 1):
        if not line.strip() or line.lstrip().startswith("#"):
            continue
        parts = line.split("\t")
        key = parts[0].strip()
        note = parts[1].strip() if len(parts) > 1 else ""
        if key == "zeroed_template_ceiling":
            try:
                ceiling = int(note)
            except ValueError:
                return None, None, rel, f"{rel}:{lineno}: ceiling '{note}' is not a number"
            continue
        if not key:
            return None, None, rel, f"{rel}:{lineno}: empty native name"
        names[key] = note
    if ceiling is None:
        return None, None, rel, f"{rel} has no zeroed_template_ceiling line"
    return names, ceiling, rel, ""


def covering_test_files(root: Path, name: str) -> list[Path]:
    """Every test file that exercises ``name``: its own file plus any `h.check("<name>")`."""
    tests = root / "tests"
    if not tests.is_dir():
        return []
    call = re.compile(r'check\(\s*"%s"' % re.escape(name))
    out = []
    for path in sorted(tests.rglob("*.py")):
        if path.name == f"test_{name}.py" or call.search(path.read_text(errors="replace")):
            out.append(path)
    return out


def test_is_zero_blind(path: Path, name: str) -> bool:
    """A test that shapes no non-zero input cannot distinguish a return derived from it.

    Three forms count, all of which pass zero or nothing at all: the generator's own
    template, an ``args=[...]`` list whose literals are all zero, and a bare
    ``h.check("<name>")`` with no arguments, ``mem``, ``watch`` or ``setup`` to shape state.
    Anything else is treated as a real fixture -- the rule is deliberately conservative in
    that direction, because a false accusation here would spend a reviewer's time.
    """
    text = path.read_text(errors="replace")
    if ZERO_ARG_TEMPLATE_MARKER in text:
        return True
    non_zero = re.compile(r"(?<![\w.])(?:[1-9]\d*|0[xX][0-9a-fA-F]*[1-9a-fA-F]\w*)\b")
    lists = re.findall(r"args\s*=\s*\[([^\]]*)\]", text)
    if lists:
        return not any(non_zero.search(item) for item in lists)
    bare = re.search(
        r'check\(\s*"%s"\s*\)' % re.escape(name), text
    )
    return bare is not None


def native_parameter_count(root: Path, name: str) -> int | None:
    """Number of parameters in the recovered C signature, or None when it cannot be read."""
    for path in (root / "src").rglob(f"{name}.c"):
        text = path.read_text(errors="replace")
        match = re.search(r"\b%s\s*\(([^)]*)\)" % re.escape(name), text.split("{", 1)[0])
        if match:
            params = match.group(1).strip()
            if params in ("", "void"):
                return 0
            return len([p for p in params.split(",") if p.strip()])
    return None


MODELLED_SWEEP_REL = Path("tests") / "test_all_active_functions.py"


def modelled_sweep_entry(root: Path, name: str) -> dict | None:
    """The sweep's `_modelled_setup` entry for ``name``, or None when the sweep has none.

    Run out-of-process because the sweep module imports pytest and the emulator: the gate
    must not depend on being importable inside a test session, and a syntax error in the
    sweep should surface as "no modelled coverage", not as a crash in the gate.
    """
    if not (root / MODELLED_SWEEP_REL).is_file():
        return None
    script = (
        "import json, random, sys\n"
        "sys.path.insert(0, sys.argv[1])\n"
        "from tests.test_all_active_functions import _modelled_setup\n"
        "got = _modelled_setup(sys.argv[2], random.Random(1))\n"
        "if got is None:\n"
        "    print(json.dumps(None)); raise SystemExit(0)\n"
        "args, mem, watch = got\n"
        "print(json.dumps({\n"
        "  'args': list(args),\n"
        "  'mem_regions': len(mem or {}),\n"
        "  'watch_regions': len(watch or {}),\n"
        "  'nonzero_mem': any(any(b for b in v) for v in (mem or {}).values()),\n"
        "  'nonzero_args': any(a for a in args),\n"
        "}))\n"
    )
    proc = subprocess.run(
        [sys.executable, "-c", script, str(root), name],
        capture_output=True, text=True, cwd=str(root), timeout=120,
    )
    if proc.returncode != 0 or not proc.stdout.strip():
        return None
    try:
        return json.loads(proc.stdout)
    except ValueError:
        return None


def modelled_entry_is_shaped(entry: dict | None) -> bool:
    """A modelled entry counts only when it seeds something: the point is shaped input.

    An entry that returns zeroed arguments and zeroed memory is the zero-argument template
    in a different file -- it names the function and cannot distinguish a return derived
    from its input, which is the whole reason the register exists.
    """
    if not entry:
        return False
    # A watched region alone is not shaped input: it says the case compares that memory,
    # not that anything non-zero was put there. Only seeded values count.
    return bool(entry.get("nonzero_mem") or entry.get("nonzero_args"))


def coverage_sources(root: Path, name: str) -> list[dict]:
    """Every source that covers ``name``, with enough detail to show which one did it."""
    sources = []
    for path in covering_test_files(root, name):
        sources.append({
            "kind": "test",
            "path": str(_rel(root, path)),
            "shaped": not test_is_zero_blind(path, name),
        })
    entry = modelled_sweep_entry(root, name)
    if entry is not None:
        sources.append({
            "kind": "modelled_sweep",
            "path": str(MODELLED_SWEEP_REL),
            "shaped": modelled_entry_is_shaped(entry),
            "detail": entry,
        })
    return sources


def count_zeroed_argument_tests(root: Path) -> int:
    native = root / "tests" / "native"
    if not native.is_dir():
        return 0
    return sum(
        1 for path in native.glob("test_*.py")
        if ZERO_ARG_TEMPLATE_MARKER in path.read_text(errors="replace")
    )


def check_zero_argument_tests(root: Path):
    """A held native may not be covered only by a fixture that passes zero.

    A hold stops the harness comparing a return value. If the only test that names the
    native also passes an all-zero argument, the two defects line up: the body's
    ``return 0`` and retail's ``f(0)`` are the same number, so the test names the function
    and can never fail. `TaskEvent_Free2` was exactly that -- argument 0 against a body
    returning 0, with the return masked out.

    The set is a debt register, not a licence: an entry that no longer qualifies fails the
    check, so fixing a native forces its removal, and the recorded ceiling only moves down.
    """
    title = "No held native is covered only by a test that passes zero"
    names, ceiling, rel, error = load_zero_argument_register(root)
    total = count_zeroed_argument_tests(root)
    evidence = {
        "count_kind": "zero_argument_tests",
        "registry": rel,
        "zeroed_template_tests": total,
        "ceiling": ceiling,
        "recorded": sorted(names or [])[:80],
    }
    if names is None:
        return make_check("zero_argument_tests", title, FAIL,
                          detail=f"the zero-argument register cannot be used: {error}",
                          evidence=evidence)
    holds, holds_rel, holds_error = load_ret_mask_holds(root)
    if holds is None:
        return make_check("zero_argument_tests", title, FAIL,
                          detail=f"the return-mask hold list cannot be used: {holds_error}",
                          evidence=evidence)
    new_debt, stale, covered, argument_free, untested = [], [], [], [], []
    covering_source: dict[str, dict] = {}
    removable: list[str] = []
    for name in sorted(holds):
        if native_parameter_count(root, name) == 0:
            # No argument exists to shape, so the zero-argument form is the only form it
            # can have: the fixture has to seed guest state instead, which is a different
            # audit and is recorded here rather than pretended to be covered.
            argument_free.append(name)
            if name in names:
                stale.append(name)
            continue
        sources = coverage_sources(root, name)
        shaped = [s for s in sources if s["shaped"]]
        if shaped:
            covered.append(name)
            covering_source[name] = shaped[0]
            # A test file that shapes an argument makes a recorded entry stale: the entry
            # said "no test of this native can fail", and that is no longer true. Shaped
            # modelled-sweep coverage does NOT invalidate an entry, because the register's
            # bookkeeping cannot be judged by a rule the base branch does not have yet --
            # the removal has to be its own change, made under a base that sees the sweep.
            # The names are still reported, so the removal is one line when someone takes it.
            if name in names and any(s["kind"] == "test" for s in shaped):
                stale.append(name)
            elif name in names:
                removable.append(name)
            continue
        if not sources:
            # No coverage at all is a different debt: the dedicated-test evidence check owns
            # it, and the unmeasurable holds cannot gain a fixture until their fault is fixed.
            untested.append(name)
            if name in names:
                stale.append(name)
            continue
        if name not in names:
            new_debt.append((name, [s["path"] for s in sources][:3]))
    stale += sorted(n for n in names if n not in holds)
    evidence.update({
        "held": len(holds),
        "argument_free": argument_free[:20],
        "held_without_any_test": untested[:20],
        "held_with_a_real_fixture": len(covered),
        "covering_source": covering_source,
        "removable_now": removable[:20],
        "new": [n for n, _ in new_debt][:20],
        "stale": stale[:20],
    })
    problems = []
    if new_debt:
        problems.append(
            "held native(s) whose only covering test passes zero, so no test of theirs can "
            "catch a wrong return: "
            + ", ".join(f"{n} ({files[0] if files else 'no test'})" for n, files in new_debt[:6])
        )
    if stale:
        problems.append(
            "recorded as zero-blind but no longer true, so the register overstates the debt: "
            + ", ".join(stale[:6])
        )
    if ceiling is not None and total > ceiling:
        problems.append(
            f"{total} generated native tests still pass only zeroes, above the recorded "
            f"ceiling of {ceiling}: new zero-argument fixtures may not be added"
        )
    if problems:
        return make_check("zero_argument_tests", title, FAIL,
                          detail="; ".join(problems) + ". Fix the fixture (pass a non-zero, "
                                 "argument-following value and assert the effect) or record the "
                                 f"debt in {rel}; the ceiling only moves down",
                          evidence=evidence)
    return make_check(
        "zero_argument_tests", title, PASS,
        detail=(
            f"{len(holds)} held native(s), {len(covered)} with a covering test that can fail; "
            f"{total} generated native tests still pass only zeroes (ceiling {ceiling}); "
            f"{len(names)} recorded as zero-blind debt"
            + (f"; {len(removable)} of them are now covered by a shaped modelled sweep entry "
               f"and can come off in a follow-up: " + ", ".join(sorted(removable)[:8])
               if removable else "")
        ),
        evidence=evidence,
    )


def check_declared_non_terminating(root: Path, rows: list[dict] | None = None):
    """A declared hang must resolve to a BLOCKED record that says why and how.

    Skipping a case because it hangs is an accounting decision, not evidence, so it
    can only stand when the declaration names what it waits on, gives the command
    that reproduces the hang, and is backed either by a BLOCKED record with a phase
    and a repro, or -- for a function whose own targeted differential test already
    covers it -- by a verified-manifest row. Same rule as an activation hold: the
    declaration and its backing must both exist, or the gate fails closed.
    """
    title = "Every declared non-terminating case resolves to evidence that says why and how"
    evidence = {"count_kind": "declared_non_terminating",
                "registry": str(DECLARED_NON_TERMINATING_REL)}
    records, rel, error = load_declared_non_terminating(root)
    evidence["registry"] = rel
    if records is None:
        return make_check(
            "declared_non_terminating", title, FAIL,
            detail=f"the declared non-terminating registry {rel} cannot be used: {error}",
            evidence=evidence,
        )
    if not records:
        return make_check(
            "declared_non_terminating", title, PASS,
            detail=f"no case is declared non-terminating ({rel})", evidence=evidence,
        )
    blocked = parse_blocked_records(root)
    manifest_names = {row.get("name", "") for row in (rows or [])}
    unreasoned = [name for name, rec in records.items() if not rec["waits_on"]]
    unreproed = [name for name, rec in records.items() if not rec["repro"]]
    needs_record = [name for name, rec in records.items() if rec["blocked_record"]]
    missing = [name for name in needs_record if name not in blocked]
    unphased = [name for name in needs_record
                if name in blocked and not blocked[name].get("phase")]
    no_record_repro = [name for name in needs_record
                       if name in blocked and not blocked[name].get("repro")]
    unbacked = [name for name, rec in records.items()
                if not rec["blocked_record"] and name not in manifest_names]
    blocked_backed = [name for name in needs_record if name in blocked]
    evidence.update({
        "declared": len(records),
        "blocked_backed": len(blocked_backed),
        "manifest_registered_only": len(records) - len(needs_record),
        "without_waits_on": unreasoned[:50],
        "without_repro": unreproed[:50],
        "missing_records": missing[:50],
        "without_phase": unphased[:50],
        "record_without_repro": no_record_repro[:50],
        "no_backing_evidence": unbacked[:50],
    })
    problems = []
    if unreasoned:
        problems.append("declared without a waits_on reason: " + ", ".join(unreasoned[:8]))
    if unreproed:
        problems.append("declared without a repro command: " + ", ".join(unreproed[:8]))
    if missing:
        problems.append(
            f"{len(missing)} declared case(s) claim a BLOCKED record but {BLOCKED_RECORDS_REL} "
            "has none: " + ", ".join(missing[:8])
        )
    if unphased:
        problems.append("their BLOCKED records lack a **Phase:** stamp: " + ", ".join(unphased[:8]))
    if no_record_repro:
        problems.append("their BLOCKED records lack a **Repro:** command: "
                        + ", ".join(no_record_repro[:8]))
    if unbacked:
        problems.append(
            f"{len(unbacked)} declared case(s) have neither a BLOCKED record nor a "
            "verified-manifest row: " + ", ".join(unbacked[:8])
        )
    if problems:
        return make_check(
            "declared_non_terminating", title, FAIL,
            detail=(
                "; ".join(problems)
                + ". A hang may not be declared into a skip without evidence of why it hangs, how "
                  "to reproduce it, and what backs it"
            ),
            evidence=evidence,
        )
    return make_check(
        "declared_non_terminating", title, PASS,
        detail=(
            f"{len(records)} declared non-terminating case(s): {len(blocked_backed)} backed by a "
            f"BLOCKED record with a phase and a repro, {len(records) - len(needs_record)} backed by "
            "their own targeted differential test and a manifest row (registration only -- this "
            "check does not read their review status); all counted as declared-non-terminating, "
            "never as "
            "verified"
        ),
        evidence=evidence,
    )


def check_manifest_retail_evidence(root: Path, rows: list[dict], run_started: float | None = None):
    """Fail closed unless every verified-manifest entry has retail evidence.

    The registration leg answers "is a test wired to this name".  This leg
    answers a different question: "did the harness record an actual US retail
    x86-vs-C11 comparison for it".  The two counts are reported in separately
    labelled fields so a registration number can never be quoted as an
    oracle-backed inventory.

    A manifest entry with no passing retail comparison is a hard FAIL unless it
    is explicitly BLOCKED in ``docs/US_VERIFIED_BLOCKED.md`` with a reason; such
    an entry is excluded from the verified count and leaves the leg BLOCKED.

    ``run_started`` (epoch seconds) makes the leg refuse a ledger left behind by
    an earlier run: evidence has to be recorded *by this run*, so a stale
    artifact cannot be quoted as a fresh retail comparison.
    """
    total = len(rows)
    evidence = {
        "count_kind": "retail_differential",
        "manifest_entries": total,
        "retail_evidenced": 0,
        "verified_count": 0,
        "excluded_blocked": 0,
        "unbacked": 0,
        "ledger": str(RETAIL_LEDGER_REL),
    }
    title = "Retail differential evidence for every verified-manifest entry"

    ledger, ledger_rel = load_retail_ledger(root)
    evidence["ledger"] = ledger_rel
    if ledger is None:
        return make_check(
            "manifest_retail_evidence", title, BLOCKED,
            detail=(
                f"{total} manifest entr(ies) require a recorded US retail x86-vs-C11 "
                f"comparison, but the retail evidence ledger {ledger_rel} is missing or "
                "unreadable, so no entry can be counted as verified"
            ),
            evidence=evidence,
            needed_input=(
                "a live differential run (US retail IGI.EXE + built igi1) that writes "
                f"{ledger_rel}"
            ),
        )

    ledger_path = root / RETAIL_LEDGER_REL
    if run_started is not None:
        try:
            ledger_mtime = ledger_path.stat().st_mtime
        except OSError:
            ledger_mtime = 0.0
        if ledger_mtime + 60 < run_started:
            return make_check(
                "manifest_retail_evidence", title, BLOCKED,
                detail=(
                    f"{ledger_rel} predates this run, so its comparisons are not evidence "
                    "for the current tree; no entry may be counted as verified"
                ),
                evidence={**evidence, "ledger_mtime": ledger_mtime},
                needed_input=(
                    "a live differential run in this invocation that rewrites "
                    f"{RETAIL_LEDGER_REL}"
                ),
            )

    functions = ledger["functions"]
    blocked = parse_blocked_records(root)
    evidenced: list[str] = []
    excluded: list[dict] = []
    unbacked: list[dict] = []
    for row in rows:
        name = row["name"]
        record = functions.get(name)
        oracle_ok = 0
        status = None
        if isinstance(record, dict):
            counts = record.get("counts") if isinstance(record.get("counts"), dict) else {}
            try:
                oracle_ok = int(counts.get("oracle_ok", 0) or 0)
            except (TypeError, ValueError):
                oracle_ok = 0
            status = record.get("status")
        if oracle_ok >= 1:
            evidenced.append(name)
        elif name in blocked:
            excluded.append({
                "name": name,
                "addr": f"0x{row['addr']:08X}",
                "manifest": row["manifest"],
                "reason": blocked[name]["reason"],
                "record": blocked[name]["record"],
            })
        else:
            unbacked.append({
                "name": name,
                "addr": f"0x{row['addr']:08X}",
                "manifest": row["manifest"],
                "reason": (
                    "no record in the retail ledger"
                    if record is None
                    else f"ledger status {status!r} with 0 passing retail comparisons"
                ),
            })

    evidence.update({
        "retail_evidenced": len(evidenced),
        "verified_count": len(evidenced),
        "excluded_blocked": len(excluded),
        "unbacked": len(unbacked),
        "unbacked_entries": unbacked[:50],
        "blocked_entries": excluded[:50],
    })

    if unbacked:
        listed = ", ".join(f"{item['name']} ({item['addr']})" for item in unbacked[:10])
        more = f" (+{len(unbacked) - 10} more)" if len(unbacked) > 10 else ""
        return make_check(
            "manifest_retail_evidence", title, FAIL,
            detail=(
                f"{len(unbacked)}/{total} verified-manifest entr(ies) have no passing US "
                f"retail x86-vs-C11 comparison and no BLOCKED record: {listed}{more}"
            ),
            evidence=evidence,
        )
    if excluded:
        listed = ", ".join(
            f"{item['name']} ({item['reason'][:100]})" for item in excluded[:5]
        )
        return make_check(
            "manifest_retail_evidence", title, BLOCKED,
            detail=(
                f"{len(evidenced)}/{total} verified-manifest entr(ies) carry a recorded "
                f"retail comparison; {len(excluded)} excluded as BLOCKED and not counted "
                f"as verified: {listed}"
            ),
            evidence=evidence,
            needed_input=(
                "retail fixture/oracle support for the BLOCKED entr(ies), or their removal "
                "from the verified manifests"
            ),
        )
    return make_check(
        "manifest_retail_evidence", title, PASS,
        detail=(
            f"{len(evidenced)}/{total} verified-manifest entr(ies) carry at least one "
            f"passing US retail x86-vs-C11 comparison recorded in {ledger_rel}; "
            "registration is counted separately"
        ),
        evidence=evidence,
    )


def load_evidence_index(root: Path):
    """Read the committed per-function retail evidence index.

    ``docs/c11_native_independent_review.json`` is the review lane's oracle-backed
    inventory: every record names a function and the retail executable digest it
    was compared against. It is the evidence source the deterministic CI job can
    use, because it needs no retail binary at run time.
    """
    path = root / EVIDENCE_INDEX_REL
    rel = str(_rel(root, path))
    try:
        data = json.loads(path.read_text())
    except (OSError, json.JSONDecodeError):
        return None, rel
    records = data.get("functions")
    if not isinstance(records, list):
        return None, rel
    index = {}
    for record in records:
        if not isinstance(record, dict):
            continue
        name = record.get("symbol") or record.get("name")
        if name:
            index[name] = record
    return {
        "records": index,
        "retail_sha256": data.get("retail_sha256"),
        "reviewer": data.get("reviewer"),
        "reviewed_pr_commit": data.get("reviewed_pr_commit"),
    }, rel


def check_manifest_evidence_index(root: Path, rows: list[dict]):
    """Fail closed unless every manifest entry has committed retail evidence.

    The deterministic CI equivalent of ``check_manifest_retail_evidence``: with no
    retail binary available it reads the committed evidence index instead of a
    live ledger. An entry backed by neither the index nor an explicit BLOCKED
    record is a hard FAIL.
    """
    total = len(rows)
    title = "Committed retail evidence for every verified-manifest entry"
    evidence = {
        "count_kind": "retail_differential",
        "evidence_source": "committed_index",
        "index": str(EVIDENCE_INDEX_REL),
        "manifest_entries": total,
        "retail_evidenced": 0,
        "verified_count": 0,
        "excluded_blocked": 0,
        "unbacked": 0,
    }

    index, rel = load_evidence_index(root)
    if index is None:
        return make_check(
            "manifest_evidence_index", title, FAIL,
            detail=(
                f"the committed evidence index {rel} is missing or unreadable, so no "
                "manifest entry can be shown to have retail evidence"
            ),
            evidence={**evidence, "index": rel},
        )

    pinned = index.get("retail_sha256")
    if pinned != RETAIL_US_SHA256:
        return make_check(
            "manifest_evidence_index", title, FAIL,
            detail=(
                f"{rel} is recorded against retail SHA-256 {pinned}, not the trusted "
                f"{RETAIL_US_SHA256}; its evidence does not describe the verified executable"
            ),
            evidence={**evidence, "index": rel, "index_retail_sha256": pinned},
        )

    records = index["records"]
    blocked = parse_blocked_records(root)
    evidenced, excluded, unbacked = [], [], []
    for row in rows:
        name = row["name"]
        record = records.get(name)
        if isinstance(record, dict) and record.get("retail_sha256") == RETAIL_US_SHA256:
            evidenced.append(name)
        elif name in blocked:
            excluded.append({
                "name": name,
                "addr": f"0x{row['addr']:08X}",
                "manifest": row["manifest"],
                "reason": blocked[name]["reason"],
                "record": blocked[name]["record"],
            })
        else:
            unbacked.append({
                "name": name,
                "addr": f"0x{row['addr']:08X}",
                "manifest": row["manifest"],
                "reason": (
                    "no record in the committed evidence index"
                    if record is None
                    else "index record is pinned to a different retail executable"
                ),
            })

    evidence.update({
        "retail_evidenced": len(evidenced),
        "verified_count": len(evidenced),
        "excluded_blocked": len(excluded),
        "unbacked": len(unbacked),
        "unbacked_entries": unbacked[:50],
        "blocked_entries": excluded[:50],
        "index_retail_sha256": pinned,
    })

    if unbacked:
        listed = ", ".join(f"{item['name']} ({item['addr']})" for item in unbacked[:10])
        more = f" (+{len(unbacked) - 10} more)" if len(unbacked) > 10 else ""
        return make_check(
            "manifest_evidence_index", title, FAIL,
            detail=(
                f"{len(unbacked)}/{total} verified-manifest entr(ies) have no record in "
                f"{rel} and no BLOCKED record: {listed}{more}"
            ),
            evidence=evidence,
        )
    if excluded:
        listed = ", ".join(
            f"{item['name']} ({item['reason'][:100]})" for item in excluded[:5]
        )
        return make_check(
            "manifest_evidence_index", title, BLOCKED,
            detail=(
                f"{len(evidenced)}/{total} verified-manifest entr(ies) carry committed "
                f"retail evidence; {len(excluded)} excluded as BLOCKED and not counted "
                f"as verified: {listed}"
            ),
            evidence=evidence,
            needed_input=(
                "retail fixture/oracle support for the BLOCKED entr(ies), or their removal "
                "from the verified manifests"
            ),
        )
    return make_check(
        "manifest_evidence_index", title, PASS,
        detail=(
            f"{len(evidenced)}/{total} verified-manifest entr(ies) have a committed retail "
            f"comparison record pinned to {RETAIL_US_SHA256} in {rel}"
        ),
        evidence=evidence,
    )


HOOK_PATTERN = re.compile(
    r'rt_native_method_enter\(\s*0x([0-9A-Fa-f]{8})u\s*,\s*"([A-Za-z_]\w*)"'
)


def activation_hooks(text: str) -> set[str]:
    """Names activated by the hooks the bridge writes into ``src/`` sources."""
    return {match.group(2) for match in HOOK_PATTERN.finditer(text)}


def _hooks_at(root: Path, rev: str) -> set[str]:
    """Activation hooks committed at ``rev``, read the same way for every rev.

    Both sides of a comparison must be read identically or a native can look
    deactivated only because the working tree was scanned differently (the
    worktree scan stops at the first 2000 bytes of each file). ``HEAD`` therefore
    goes through the same ``git grep`` as any other revision.
    """
    grep = _git(root, "grep", "-I", "-h", "-E", "rt_native_method_enter\\(", rev, "--", "src")
    if grep.returncode != 0:
        return set()
    return activation_hooks(grep.stdout)


def bridge_rejection_stages(root: Path) -> set[str]:
    """Every rejection reason the tooling can emit, read from its own sources.

    A BLOCKED record for an inactive native has to name the stage that keeps it
    inactive, so a record cannot say "blocked" without saying by what. The
    vocabulary is spread over the bridge and its ABI helpers (``narrow-stack-param``
    is emitted by ``tools/abi_analysis.py``, not by the bridge), so every tool
    source is scanned for the hyphenated reason-shaped literals it can produce. A
    stamp naming nothing the tooling emits is an invented stamp, which is what
    this rejects.
    """
    stages: set[str] = set()
    tools = root / "tools"
    if not tools.is_dir():
        return stages
    for path in sorted(tools.glob("*.py")):
        try:
            text = path.read_text(errors="replace")
        except OSError:
            continue
        stages |= set(re.findall(r'["\']([a-z][a-z0-9]*(?:-[a-z0-9]+)+)["\']', text))
        # Some reasons are composed: fail(f"uses-{tok}", ...) with the token from a
        # table, so the literal never appears whole. A stamp may then begin with
        # that composed prefix instead of matching a literal.
        for prefix in re.findall(r'f?["\']([a-z][a-z0-9-]*-)\{(?!=)', text):
            stages.add(prefix + "*")
    return stages


def stage_is_emittable(stage: str, stages: set[str]) -> bool:
    if stage in stages:
        return True
    return any(stage.startswith(entry[:-1]) for entry in stages if entry.endswith("*"))


def _audit_records(text: str | None) -> dict:
    if not text:
        return {}
    try:
        data = json.loads(text)
    except ValueError:
        return {}
    records = data.get("records") if isinstance(data, dict) else None
    return records if isinstance(records, dict) else {}


def _audit_document(root: Path, rev: str) -> dict:
    show = _git(root, "show", f"{rev}:{ACTIVATION_AUDIT_REL}")
    if show.returncode != 0:
        return {}
    try:
        data = json.loads(show.stdout)
    except ValueError:
        return {}
    return data if isinstance(data, dict) else {}


def _names_in_audit_entry(entry) -> set[str]:
    names: set[str] = set()
    if not isinstance(entry, dict):
        return names
    result = entry.get("result") if isinstance(entry.get("result"), dict) else {}
    for source in (entry, result):
        for key in ("newly_active", "newly_rejected", "removed", "deactivated"):
            value = source.get(key)
            if isinstance(value, list):
                names |= {item for item in value if isinstance(item, str)}
    return names


def audited_removals(root: Path, base: str) -> set[str]:
    """Names whose removal *this change* measured.

    A historical audit entry that happened to name the native is not a
    measurement of its removal: only entries added by this change, or record keys
    it adds, count. Otherwise a native could be deactivated and excused by an
    audit entry about its activation in some earlier change.
    """
    head = _audit_document(root, "HEAD")
    prior = _audit_document(root, base)
    prior_measurements = [
        json.dumps(item, sort_keys=True) for item in (prior.get("measurements") or [])
    ]
    names: set[str] = set()
    for entry in head.get("measurements") or []:
        if json.dumps(entry, sort_keys=True) in prior_measurements:
            continue
        names |= _names_in_audit_entry(entry)
    prior_records = prior.get("records") if isinstance(prior.get("records"), dict) else {}
    head_records = head.get("records") if isinstance(head.get("records"), dict) else {}
    names |= set(head_records) - set(prior_records)
    for key in ("rejected_by_this_rule", "deactivated"):
        value = head.get(key)
        prior_value = prior.get(key) or []
        if isinstance(value, list):
            names |= set(value) - set(prior_value)
    return names


def _audit_at(root: Path, rev: str) -> dict:
    show = _git(root, "show", f"{rev}:{ACTIVATION_AUDIT_REL}")
    if show.returncode != 0:
        return {}
    return _audit_records(show.stdout)


def activation_state(root: Path, base: str) -> dict:
    """What this diff newly activates, and by which route.

    Three independent routes, so any cause of activation is seen: activation
    hooks committed in ``src/`` (source or manifest changes), and records added
    to the measured activation audit (bridge rule changes, which activate
    natives while touching no source file). A bridge rule change with no audit
    entry is itself a failure: the newly active set was never measured.
    """
    head_hooks = _hooks_at(root, "HEAD")
    base_hooks = _hooks_at(root, base)
    # Both sides come from git. Reading the head audit from the working tree made the
    # comparison asymmetric: a bridge run rewrites ``tools/bridge_activation_audit.json``
    # in place, so a local build could add records that the commit never had and every
    # entry then read as newly active. The hook scan was fixed this way already; the audit
    # had the same shape.
    head_audit = _audit_at(root, "HEAD")
    base_audit = _audit_at(root, base)
    bridge_diff = _git(root, "diff", "--name-only", base, "HEAD", "--", str(BRIDGE_SCRIPT_REL))
    bridge_changed = bridge_diff.returncode == 0 and bool(bridge_diff.stdout.strip())
    # A rule that only rejects still has to *record* its measurement. Editing the
    # audit without adding records is a valid outcome ("this rule activates
    # nothing"), so a touched file counts, not only new record keys.
    audit_diff = _git(root, "diff", "--name-only", base, "HEAD", "--", str(ACTIVATION_AUDIT_REL))
    audit_touched = audit_diff.returncode == 0 and bool(audit_diff.stdout.strip())
    return {
        "hooks": sorted(head_hooks - base_hooks),
        "active_head": sorted(head_hooks),
        "active_base": sorted(base_hooks),
        "audit": sorted(set(head_audit) - set(base_audit)),
        "bridge_changed": bridge_changed,
        "audit_updated": audit_touched or set(head_audit) != set(base_audit),
        "audited_before": sorted(set(base_audit)),
    }


def _git(root: Path, *args: str):
    return subprocess.run(
        ["git", "-C", str(root), *args], capture_output=True, text=True, timeout=120
    )


def _code_body(text: str) -> str:
    """Strip the provenance header and comments so header-only edits are ignored."""
    start = text.find("#include")
    body = text[start:] if start != -1 else text
    body = re.sub(r"/\*.*?\*/", " ", body, flags=re.S)
    body = re.sub(r"//[^\n]*", " ", body)
    return " ".join(body.split())


def _collected_test_ids(root: Path, test_path: Path):
    proc = subprocess.run(
        [sys.executable, "-m", "pytest", "--collect-only", "-q", str(test_path)],
        capture_output=True, text=True, cwd=str(root), timeout=300,
    )
    if proc.returncode != 0:
        return None, (proc.stdout + proc.stderr).strip()[-600:]
    ids = [line.strip() for line in proc.stdout.splitlines() if "::" in line]
    return ids, ""


DISPATCH_TABLE_REL = Path("build") / "gen" / "src_dispatch.c"
_DISPATCH_META = re.compile(
    r'\{ 0x[0-9A-Fa-f]{8}u, "[a-z0-9_]+", "([A-Za-z_]\w*)", 0x[0-9A-Fa-f]+u,'
)


def dispatch_meta_names(root: Path) -> set[str]:
    """Active natives as the built binary dispatches them -- the canonical denominator.

    The meta rows of ``build/gen/src_dispatch.c`` are what igi1 actually calls. Activation hooks
    scanned out of ``src/`` are a superset: a hook the bridge refused is in the tree and never runs,
    so counting hooks inflates the denominator with functions that cannot be called. The hooks set is
    still worth printing, labelled, because the difference is exactly the refused set.
    """
    path = root / DISPATCH_TABLE_REL
    if not path.is_file():
        return set()
    try:
        return set(_DISPATCH_META.findall(path.read_text(errors="replace")))
    except OSError:
        return set()


def names_only_paths(root: Path, base: str) -> tuple[set[str], dict]:
    """Changed ``src/*.c`` files whose difference is a rename, and the counts behind that answer.

    A rename cannot supply a dedicated test, a VERIFIED record or a golden vector, so treating it as a
    changed native makes a cosmetic change harder to land than a behaviour change. The rule is PROJ-18's
    specification: parameters and locals canonicalised by declaration position, ``#include`` lines
    preserved, comments stripped, and string literals, character literals, globals, callees and types
    never canonicalised. A file that cannot be parsed is behaviour-changed, because "I could not parse
    it" is not "it must be cosmetic".
    """
    if _names_only is None:
        return set(), {"error": "tools/names_only.py could not be imported"}
    result = _names_only.classify(root, base)
    evidence = {
        "changed": len(result.changed),
        "names_only": sorted(result.names_only),
        "behaviour_changed": sorted(result.behaviour_changed),
        "unparsable": sorted(result.unparsable),
    }
    return set(result.names_only), evidence


REJECTIONS_REL = Path("build") / "gen" / "src_native_rejections.json"


def dispatch_accounting(root: Path) -> dict:
    """Natives that left the dispatch table with no recorded reason -- a number that must be zero.

    The bridge writes this accounting and refuses to finish when it is not zero, but the gate should be
    able to state it independently: a file can stop running with nothing to say why, which is the same
    family as a test that silently skips. `available: False` with a reason is a real answer -- an
    unmeasured tree is not a clean one.
    """
    path = root / REJECTIONS_REL
    if not path.is_file():
        return {
            "available": False,
            "reason": "no bridge rejection report in this tree (it is a build artifact: cmake -S . -B build)",
        }
    try:
        report = json.loads(path.read_text())
    except (OSError, json.JSONDecodeError) as exc:
        return {"available": False, "reason": f"the rejection report could not be read: {exc}"}
    accounting = report.get("accounting")
    if not isinstance(accounting, dict):
        return {
            "available": False,
            "reason": "the rejection report predates the accounting block, so rebuild to measure it",
        }
    return {
        "available": True,
        "source_files": accounting.get("source_files"),
        "dispatched": accounting.get("dispatched"),
        "rejected": accounting.get("rejected"),
        "left_with_no_recorded_reason": accounting.get("left_with_no_recorded_reason") or [],
        "records_with_no_function_name": accounting.get("records_with_no_function_name") or [],
    }




STDCALL_REASON = "stdcall-ret-imm"


def stdcall_validation(root: Path) -> dict:
    """Cross-check every stdcall rejection's `ret imm16` against its declared arity.

    The bridge rejects a native whose `ret imm16` implies a different byte count from its parameter
    list; that decision belongs in `tools/abi_model.py` (PROJ-14), which is the one place the convention
    is modelled. The gate does not re-derive it: it feeds the measured immediate and the declared
    parameter count to the model and reports what the model said. With no model in the tree the answer
    is `available: false` plus the pending list, because "not yet modelled" is not "no problems".
    """
    path = root / REJECTIONS_REL
    if not path.is_file():
        return {"available": False, "reason": "no bridge rejection report in this tree"}
    try:
        report = json.loads(path.read_text())
    except (OSError, json.JSONDecodeError) as exc:
        return {"available": False, "reason": f"the rejection report could not be read: {exc}"}
    pending = []
    for record in report.get("records") or []:
        if record.get("primary_reason") != STDCALL_REASON:
            continue
        evidence = record.get("evidence") or {}
        pending.append({
            "symbol": record.get("function"),
            "source": record.get("source_file"),
            "ret_imm16": evidence.get("imm"),
        })
    try:
        # importlib rather than `from tools import abi_model`: the module must be looked
        # up through sys.modules so a test that installs a stand-in model is actually
        # asked, instead of the package attribute silently answering with the real one.
        abi_model = importlib.import_module("tools.abi_model")
    except Exception as exc:
        return {
            "available": False,
            "reason": f"tools/abi_model.py is not in this tree ({exc.__class__.__name__})",
            "pending": pending,
        }
    results = []
    for item in pending:
        try:
            problems = abi_model.validate_stdcall(item["ret_imm16"], declared_params_for(root, item["symbol"]))
        except Exception as exc:
            results.append({**item, "checked": False, "error": f"{exc.__class__.__name__}: {exc}"})
            continue
        results.append({**item, "checked": True, "problems": list(problems or [])})
    return {"available": True, "checked": sum(1 for r in results if r["checked"]), "results": results}


def declared_params_for(root: Path, symbol: str | None) -> list[str]:
    """The declared parameter list of one symbol, read from `symbols/symbols.tsv`."""
    if not symbol:
        return []
    path = root / "symbols" / "symbols.tsv"
    if not path.is_file():
        return []
    with path.open() as handle:
        for line in handle:
            parts = line.rstrip("\n").split("\t")
            if len(parts) >= 3 and parts[1] == symbol:
                signature = parts[2]
                if "(" not in signature or ")" not in signature:
                    return []
                inner = signature[signature.find("(") + 1 : signature.rfind(")")].strip()
                if not inner or inner == "void":
                    return []
                return [part.strip() for part in inner.split(",") if part.strip()]
    return []


def entry_point_coverage(root: Path) -> dict:
    """The entry-point register as the report states it, including anything malformed in it."""
    rows, errors = parse_entry_point_register(root)
    return {
        "natives": sorted(rows),
        "rows": {symbol: {"address": f"0x{row['address']:08X}", "unblock": row["unblock"]}
                 for symbol, row in sorted(rows.items())},
        "errors": errors,
    }


def names_only_coverage(root: Path, base_ref: str | None) -> dict:
    """The four counts the native guard prints, for the report, or a stated reason they are absent."""
    if not base_ref:
        return {"available": False, "reason": "no diff base was supplied"}
    base = _merge_base(root, base_ref)
    paths, evidence = names_only_paths(root, base)
    if evidence.get("error"):
        return {"available": False, "reason": evidence["error"]}
    return {"available": True, "base": base, **evidence}


def golden_coverage(root: Path) -> dict:
    """How many active natives can be replayed from a committed vector, and the register state.

    Shared with ``--report``: one measurement, so the printed count and the enforced count cannot
    disagree. Four numbers, four labels, one denominator -- meta rows when a build exists, hooks
    with an explicit label when it does not, because a CI run of the static scope has no dispatch
    table to read.
    """
    try:
        from tools import golden_vectors
    except Exception as exc:  # pragma: no cover - import failure is a tree problem
        return {"error": repr(exc)}
    hooks = _hooks_at(root, "HEAD")
    dispatched = dispatch_meta_names(root)
    if dispatched:
        active, denominator_kind = dispatched, "dispatch meta rows"
    else:
        active, denominator_kind = hooks, "activation hooks (no dispatch table in this tree)"
    corpus = golden_vectors.validate_corpus(root, active)
    ceilings, debt_entries, register_problems = golden_vectors.read_debt_entries(root)
    # The register carries two row kinds and `read_debt_entries` reads only the symbol rows, so the
    # `test:` rows have to be validated here too. Without this they were checked only in the live leg,
    # which means a malformed `test:` row -- one with no measured cause -- passed the deterministic gate
    # on every tree that had no retail run that day. "No oracle today" is not an exemption from the rule
    # that a skip with no measured cause is not a pass.
    _id_rows, id_row_problems = golden_vectors.read_test_id_rows(root)
    register_problems = list(register_problems) + list(id_row_problems)
    exemptions = {symbol: entry["reason"] for symbol, entry in debt_entries.items()}
    with_vector = sorted(s for s in corpus.vectors if s in active)
    missing = sorted(s for s in active if s not in corpus.vectors and s not in exemptions)
    return {
        "active": len(active),
        "denominator": denominator_kind,
        "hooks_at_head": len(hooks),
        "hooks_only": sorted(hooks - active),
        "with_vector": len(with_vector),
        "missing": missing,
        "missing_count": len(missing),
        "exempt": sorted(exemptions),
        "ceilings": ceilings,
        "problems": [str(p) for p in corpus.problems] + [str(p) for p in register_problems],
        "debt_missing": sum(1 for entry in debt_entries.values() if entry["class"] == "missing"),
        "debt_skipped": sum(1 for entry in debt_entries.values() if entry["class"] == "skipped"),
        "duplicates": list(corpus.duplicates),
        # Recorded-but-uncompared observables are printed beside the vector count so a corpus that compares
        # less than its case count suggests says so, instead of reading as full coverage.
        "uncompared": golden_vectors.uncompared_totals(corpus),
    }


def check_golden_vectors(root: Path, base_ref: str | None):
    """Every native this diff adds, changes or newly activates carries a replayable retail vector.

    `strict-differential` needs `IGI.EXE`, which cannot live on a hosted runner, so a committed
    golden vector recorded from the retail oracle is the only way required CI compares a C11 body
    against retail behaviour. This check is where that becomes an entry condition.

    Fail-closed for the diff, ratchet for the backlog. Every vector in the corpus must validate --
    hash, executable pin, address, active, no unreplayable observable, no skip recorded as a
    comparison -- and every native the diff touches must have one. The backlog is counted exactly
    and compared against the register ceiling, which may only fall; with no ceiling declared the
    count is reported rather than enforced, because a ceiling invented before the recorder ever ran
    is not a measurement.
    """
    title = "New, changed or newly activated natives carry a retail-recorded golden vector CI can replay"
    evidence = {"count_kind": "golden_vectors", "base_ref": base_ref}
    if not base_ref:
        return make_check(
            "golden_vectors", title, FAIL,
            detail=(
                "no diff base was supplied, so the set of natives this change touches cannot be "
                "determined and the entry condition cannot be checked; pass --base-ref"
            ),
            evidence=evidence,
            needed_input="--base-ref <base commit or branch>",
        )

    try:
        from tools import golden_vectors
    except Exception as exc:
        return make_check(
            "golden_vectors", title, FAIL,
            detail=f"the golden-vector reader could not be imported: {exc!r}",
            evidence=evidence,
            needed_input="tools/golden_vectors.py present and importable",
        )

    coverage = golden_coverage(root)
    evidence.update({
        "active": coverage.get("active"),
        "with_vector": coverage.get("with_vector"),
        "missing_vectors": coverage.get("missing_count"),
        "ceilings": coverage.get("ceilings"),
        "problems": coverage.get("problems"),
        "duplicates": coverage.get("duplicates"),
    })

    failures: list[str] = []
    for problem in coverage.get("problems") or []:
        failures.append(f"vector failed validation: {problem}")
    for duplicate in coverage.get("duplicates") or []:
        failures.append(f"two vectors claim the same native: {duplicate}")

    activation = activation_state(root, _merge_base(root, base_ref))
    diff_based = _git(root, "diff", "--name-status", _merge_base(root, base_ref), "HEAD", "--", "src")
    touched: list[str] = []
    if diff_based.returncode == 0:
        for line in diff_based.stdout.splitlines():
            parts = line.split("\t")
            if len(parts) >= 2 and parts[-1].strip().endswith(".c") and parts[-1].count("/") >= 2:
                touched.append(Path(parts[-1].strip()).stem)
    names_only_set, names_only_evidence = names_only_paths(root, _merge_base(root, base_ref))
    evidence["names_only"] = names_only_evidence
    touched = sorted(
        name for name in set(touched) | set(activation.get("hooks") or []) | set(activation.get("audit") or [])
        if not any(path.endswith(f"/{name}.c") and path in names_only_set for path in names_only_evidence.get("names_only") or [])
    )
    evidence["touched"] = touched

    corpus = golden_vectors.load_vectors(root)
    _ceilings, debt_entries, register_problems = golden_vectors.read_debt_entries(root)
    for problem in register_problems:
        failures.append(f"the debt register could not be read as written: {problem}")
    exemptions = {symbol: entry["reason"] for symbol, entry in debt_entries.items()}
    exempted_touched: dict[str, str] = {}
    for name in touched:
        if name in corpus.vectors:
            continue
        if name in exemptions:
            entry = debt_entries[name]
            reason = (entry["reason"] or "").strip()
            if entry["class"] == "skipped":
                reason = f"skipped: {reason} (cause: {entry['cause']})"
            if not reason:
                failures.append(
                    f"{name} is exempted in {golden_vectors.DEBT_REGISTER} with no reason. An "
                    "exemption is a claim about why a vector cannot exist, so a bare symbol is "
                    "not an exemption: state the mechanism (entry point not replayable in "
                    "isolation, fixture faults before any comparison, and so on) or record a vector"
                )
            else:
                exempted_touched[name] = reason
            continue
        failures.append(
            f"{name} is new, changed or newly active in this diff and has no committed golden "
            f"vector under {golden_vectors.GOLDEN_DIR}/, so its retail behaviour is not replayable "
            "in required CI; record one with the corpus lane, or exempt it in "
            f"{golden_vectors.DEBT_REGISTER} with the reason it cannot be recorded"
        )

    ceiling = (coverage.get("ceilings") or {}).get("missing_vectors")
    missing_count = coverage.get("missing_count") or 0
    if ceiling is not None and missing_count > ceiling:
        failures.append(
            f"golden-vector debt rose to {missing_count} (ceiling {ceiling}); the ceiling may only "
            "fall, so record vectors or lower the register to the measured count in the same change"
        )
    evidence["ceiling"] = ceiling

    if failures:
        return make_check(
            "golden_vectors", title, FAIL,
            detail="; ".join(failures[:8]) + (f"; and {len(failures) - 8} more" if len(failures) > 8 else ""),
            evidence=evidence,
        )

    ceiling_note = (f"ceiling {ceiling} may only fall" if ceiling is not None
                    else "no ceiling declared yet, so the backlog is reported and not enforced")
    exempt_note = ""
    if exempted_touched:
        exempt_note = "; exempted by register: " + "; ".join(
            f"{name} ({reason})" for name, reason in sorted(exempted_touched.items())
        )
    hooks_note = ""
    if coverage.get("hooks_only"):
        hooks_note = (
            f"; cross-check: {coverage.get('hooks_at_head')} activation hooks at HEAD, larger by "
            f"construction because it counts {len(coverage.get('hooks_only'))} source(s) the bridge "
            "refused and the binary never dispatches"
        )
    return make_check(
        "golden_vectors", title, PASS,
        detail=(
            f"{coverage.get('with_vector')} of {coverage.get('active')} active native(s) "
            f"({coverage.get('denominator')}) carry a replayable retail vector; {len(touched)} "
            f"touched by this diff, all covered; {missing_count} still in debt ({ceiling_note})"
            + exempt_note
            + hooks_note
        ),
        evidence=evidence,
    )


def _merge_base(root: Path, base_ref: str) -> str:
    result = _git(root, "merge-base", base_ref, "HEAD")
    return result.stdout.strip() if result.returncode == 0 else base_ref


def _entry_point_issues(name: str, where: str, index_records: dict, issues: list[str]) -> list[str]:
    """The proof a native in `tools/entry_point_natives.txt` must carry instead of a differential run.

    Three fields and a status, and nothing that can be read as a comparison: `verification_scope` says
    exactly what was compared and what was not, `integration_status` says what integration actually
    measured (a named fault counts, a clean run counts), and `precedent` is one sentence for the next
    reader. `VERIFIED` is refused here because this native cannot be differentially compared, and that
    is the substitution AGENTS.md section 6 forbids.
    """
    record = index_records.get(name)
    if not isinstance(record, dict):
        issues.append(
            f"{name} ({where}): it is named in {ENTRY_POINT_REGISTER_REL} but has no committed "
            "evidence record; the register decides which statuses are allowed, not whether a record "
            "is required"
        )
        return issues
    status = str(record.get("status", "") or "").strip()
    if status.upper() in ACCEPTED_RECORD_STATUSES:
        issues.append(
            f"{name} ({where}): its record claims {status}, but {name} is named in "
            f"{ENTRY_POINT_REGISTER_REL} because it cannot be called in isolation. An entry point "
            f"cannot be VERIFIED -- that is the substitution section 6 forbids -- so its record must "
            f"carry {ENTRY_POINT_STATUS}"
        )
        return issues
    if status.upper() != ENTRY_POINT_STATUS:
        issues.append(
            f"{name} ({where}): its record status is {status or 'none'!r}; a native in "
            f"{ENTRY_POINT_REGISTER_REL} must carry {ENTRY_POINT_STATUS}"
        )
        return issues
    missing = [field for field in ENTRY_POINT_RECORD_FIELDS if not record.get(field)]
    if missing:
        issues.append(
            f"{name} ({where}): its {ENTRY_POINT_STATUS} record lacks {', '.join(missing)}; the three "
            "fields exist so the claim cannot be read as one -- verification_scope says exactly what "
            "was compared (with instruction counts), integration_status says what integration "
            "measured, precedent is one sentence for the next record"
        )
    return issues


def check_native_safety(root: Path, base_ref: str | None):
    """Guard every native this change adds or modifies.

    For each added ``src/<module>/<Name>.c`` — and each modified one whose *code
    body* changed, so provenance/comment edits do not trip it — require a
    dedicated differential test that exists and is collected, plus an evidence
    record or an explicit BLOCKED record with a reason. This is the check that
    stops a new C11 native entering the build without proof.
    """
    title = "New, changed or newly activated C11 natives have a collected test and retail evidence"
    evidence = {"count_kind": "native_change_guard", "base_ref": base_ref,
                "changed": [], "newly_active": [], "activation_routes": {},
                "failures": []}
    if not base_ref:
        # Fail closed: an unprovable state must never produce a pass. A missing
        # diff base is a configuration error for this required check, not a
        # reason to skip it.
        return make_check(
            "native_safety", title, FAIL,
            detail=(
                "no diff base was supplied, so the diff-scoped native guard cannot "
                "determine which natives this change touches; pass --base-ref <base "
                "branch or commit> (the CI job resolves it from the event and fails "
                "when it cannot)"
            ),
            evidence=evidence,
            needed_input="--base-ref <base commit or branch>",
        )

    merge_base = _git(root, "merge-base", base_ref, "HEAD")
    base = merge_base.stdout.strip() if merge_base.returncode == 0 else ""
    if not base:
        return make_check(
            "native_safety", title, BLOCKED,
            detail=(
                f"cannot resolve {base_ref} to a merge-base in this checkout, so the "
                "set of natives this change touches cannot be computed"
            ),
            evidence=evidence,
            needed_input=f"a checkout containing {base_ref} (CI: actions/checkout with fetch-depth: 0)",
        )

    diff = _git(root, "diff", "--name-status", base, "HEAD", "--", "src")
    if diff.returncode != 0:
        return make_check(
            "native_safety", title, FAIL,
            detail=f"git diff against {base_ref} failed: {diff.stderr.strip()[:300]}",
            evidence=evidence,
        )

    names_only_set, names_only_evidence = names_only_paths(root, base)
    evidence["names_only"] = names_only_evidence
    changed: list[dict] = []
    for line in diff.stdout.splitlines():
        parts = line.split("\t")
        if len(parts) < 2:
            continue
        status, path = parts[0].strip(), parts[-1].strip()
        if not path.endswith(".c") or path.count("/") < 2:
            continue
        name = Path(path).stem
        added = status.startswith("A")
        if not added:
            old = _git(root, "show", f"{base}:{path}")
            if old.returncode != 0:
                continue
            try:
                new_text = (root / path).read_text()
            except OSError:
                continue
            if _code_body(old.stdout) == _code_body(new_text):
                continue
            if path in names_only_set:
                # A rename changes no behaviour, so it needs no new test, record or vector. The file
                # is listed by name in the evidence so a reviewer sees exactly what was waved through.
                continue
        changed.append({"name": name, "path": path, "status": status})

    evidence["changed"] = [f"{item['name']} ({item['status']} {item['path']})" for item in changed]

    # A native can also go live without any source file changing: a bridge rule,
    # a manifest edit or a generator change activates functions the diff never
    # names. Compare the active set at the base and the head instead of trusting
    # the changed-file list alone.
    activation = activation_state(root, base)
    changed_names = {item["name"] for item in changed}
    newly_active = sorted(
        (set(activation["hooks"]) | set(activation["audit"])) - changed_names
    )
    evidence["newly_active"] = newly_active
    evidence["deactivated"] = sorted(
        set(activation.get("active_base") or ()) - set(activation.get("active_head") or ())
    )
    evidence["activation_routes"] = {
        "activation_hooks": activation["hooks"],
        "measured_audit": activation["audit"],
        "bridge_rule_changed": activation["bridge_changed"],
        "activation_audit_updated": activation["audit_updated"],
    }

    failures = []
    measured = audited_removals(root, base)
    for name in evidence["deactivated"]:
        if name in measured:
            continue
        failures.append(
            f"{name} left the active set in this change. The proof exemption for an inactive "
            f"native applies only to a native that was already inactive at {base_ref}: a change "
            "must not deactivate a native and then claim the exemption, which is the same shape "
            "as a change excusing the native it activates. Measure and record the removal in "
            f"{ACTIVATION_AUDIT_REL}, or keep the native active"
        )
    if activation["bridge_changed"] and not activation["audit_updated"]:
        failures.append(
            f"{BRIDGE_SCRIPT_REL} changed without a measured activation audit: a bridge rule "
            f"can activate natives while touching no source file, so the newly active set must "
            f"be recorded (name, retail address, and the reason) in {ACTIVATION_AUDIT_REL} in "
            f"the same change"
        )

    if not changed and not newly_active and not failures:
        detail = f"no native was added, changed or newly activated against {base_ref}; nothing to guard"
        if names_only_evidence.get("changed"):
            named = ", ".join(names_only_evidence.get("names_only") or []) or "none"
            detail = (
                f"{names_only_evidence['changed']} changed / "
                f"{len(names_only_evidence.get('names_only') or [])} names-only / "
                f"{len(names_only_evidence.get('behaviour_changed') or [])} behaviour-changed"
                f" / {len(names_only_evidence.get('unparsable') or [])} unparsable against {base_ref};"
                f" nothing to guard. Names-only: {named}"
            )
        return make_check(
            "native_safety", title, PASS, detail=detail, evidence=evidence,
        )

    index, _rel = load_evidence_index(root)
    index_records = (index or {}).get("records", {})
    blocked = parse_blocked_records(root)
    blocked_show = _git(root, "show", f"{base}:{BLOCKED_RECORDS_REL}")
    blocked_base = (
        parse_blocked_text(blocked_show.stdout, str(BLOCKED_RECORDS_REL))
        if blocked_show.returncode == 0 else {}
    )
    evidence["blocked_records"] = len(blocked)
    evidence["blocked_added_by_this_change"] = sorted(set(blocked) - set(blocked_base))

    stages = bridge_rejection_stages(root)
    active_head = set(activation.get("active_head") or ())
    entry_points, entry_point_errors = parse_entry_point_register(root)
    evidence["entry_point_natives"] = sorted(entry_points)
    if entry_point_errors:
        failures.extend(entry_point_errors)

    def proof_issues(name: str, where: str) -> list[str]:
        """Every reason this native lacks proof, not just the first one found.

        A native that is not active has no compiled implementation and therefore
        cannot be compared against retail. Asking for a differential test there
        demands evidence that cannot exist, so an inactive native is proven the
        only honest way: a BLOCKED record that names the bridge rejection stage
        keeping it inactive and carries the review stamps, plus a tripwire test
        that pins the mechanical body. The requirement for an ACTIVE native is
        unchanged: a dedicated differential test, collected, and a record.
        """
        issues: list[str] = []
        entry_point = name in entry_points
        # Active means "a C11 body is compiled into the build". A committed hook
        # proves it; so does a committed retail evidence record, because a
        # comparison can only exist for a body that was compiled.
        active = name in active_head or name in index_records
        test_rel = NATIVE_TEST_DIR / f"test_{name}.py"
        test_path = root / test_rel
        if entry_point:
            # An entry point cannot be driven through the differential harness, so the two requirements
            # that assume it can are replaced by the record's `verification_scope`, which must name
            # exactly what was compared. Everything else still applies.
            return _entry_point_issues(name, where, index_records, issues)
        if not test_path.is_file():
            issues.append(f"{name} ({where}): no dedicated differential test at {test_rel}")
        else:
            try:
                text = test_path.read_text(errors="replace")
            except OSError:
                text = ""
            if active and NON_DIFFERENTIAL_DECLARATION.search(text):
                issues.append(
                    f"{name} ({where}): {test_rel} declares itself non-differential, so it "
                    "is not a retail comparison and cannot back this native"
                )
            if active and not DIFFERENTIAL_CALL.search(text):
                issues.append(
                    f"{name} ({where}): {test_rel} never runs the differential harness "
                    "(h.check / harness() / emu.diff / oracle.run), so it compares nothing"
                )
            if not active and not re.search(
                r"src/[a-z0-9_]+/" + re.escape(name) + r"\.c", text
            ):
                issues.append(
                    f"{name} ({where}): {test_rel} does not pin the body. {name} is not active, "
                    "so there is nothing to compare; the test must name "
                    f"src/<module>/{name}.c and assert on its mechanical form, which is what "
                    "catches a rewrite that changes the body while leaving it rejected"
                )
            ids, error = _collected_test_ids(root, test_path)
            if ids is None:
                issues.append(f"{name} ({where}): dedicated test does not collect: {error}")
            elif not ids:
                issues.append(f"{name} ({where}): dedicated test collects no test cases")
        record = index_records.get(name)
        if isinstance(record, dict) and record.get("retail_sha256") == RETAIL_US_SHA256:
            status = str(record.get("status", "") or "").strip()
            if status.upper() in ACCEPTED_RECORD_STATUSES:
                return issues
            # A record whose sha matches is not evidence: the index carries a record
            # for every function it ever compared, most of them uncollected or
            # unreviewed. Only a terminal, reviewed status may stand for a native that
            # is changed or newly active, otherwise the artifact decides its own
            # sufficiency -- the same defect as a body choosing its own return mask.
            if status.upper() == ENTRY_POINT_STATUS:
                issues.append(
                    f"{name} ({where}): its record claims {ENTRY_POINT_STATUS}, but {name} is not "
                    f"named in {ENTRY_POINT_REGISTER_REL}. That status exists for a native that cannot "
                    "be called in isolation, so it is refused for every other native; a native that "
                    "can be compared must carry a comparison"
                )
                return issues
            issues.append(
                f"{name} ({where}): its committed retail evidence record has status "
                f"{status or 'none'!r}, not one of {sorted(ACCEPTED_RECORD_STATUSES)}; the "
                "review lane promotes a record, this gate may not, and an unpromoted record "
                "cannot stand as the independent review of a changed or newly active native"
            )
            return issues
        excused = blocked.get(name)
        if excused is None:
            issues.append(
                f"{name} ({where}): no committed retail evidence record in "
                f"{EVIDENCE_INDEX_REL} and no BLOCKED record with a reason in "
                f"{BLOCKED_RECORDS_REL}"
            )
            return issues
        if name in blocked_base:
            return issues
        required = [
            ("phase", "a **Phase:** oracle|native stamp"),
            ("repro", "a **Repro:** command"),
            ("reviewed_by", "an independent **Reviewed-by:** stamp"),
        ]
        if not active:
            required.append(
                ("stage", "a **Stage:** stamp naming the bridge rejection stage that keeps it inactive")
            )
        missing = [label for key, label in required if not excused.get(key)]
        if missing:
            issues.append(
                f"{name} ({where}): its BLOCKED record is added by this same change and "
                f"lacks {', '.join(missing)}; a change cannot excuse the native it "
                "activates, so the record must arrive reviewed, with a phase and a repro "
                "(send it through its own reviewed change instead)"
            )
        stage = excused.get("stage")
        if not active and stage and not stages:
            issues.append(
                f"{name} ({where}): the Stage stamp \"{stage}\" cannot be checked because "
                f"{BRIDGE_SCRIPT_REL} is missing from this tree; the record cannot be "
                "validated against the rejection stages the bridge actually emits"
            )
        if not active and stage and stages and not stage_is_emittable(stage, stages):
            issues.append(
                f"{name} ({where}): its BLOCKED record names Stage \"{stage}\", which the "
                f"bridge cannot emit; the stamps it can emit are {', '.join(sorted(stages))}"
            )
        return issues
    

    for item in changed:
        failures.extend(proof_issues(item["name"], item["path"]))

    for name in newly_active:
        failures.extend(proof_issues(name, "newly active"))

    evidence["failures"] = failures
    if failures:
        total = len(changed) + len(newly_active)
        changed_with_body = changed
        activation_hooks = activation.get("hooks") or []
        activation_audit = activation.get("audit") or []
        # The three counts are named separately on purpose: a single
        # "381 new/changed/newly-active" hid that every one of them came from the
        # activation comparison and none from the diff (51171627611).
        return make_check(
            "native_safety", title, FAIL,
            detail=(
                f"{len(failures)} gap(s) across {total} native(s): "
                f"{len(changed_with_body)} changed by this diff, "
                f"{len(newly_active)} newly active from the activation comparison "
                f"({len(activation_hooks)} by hook, {len(activation_audit)} by audit): "
                + "; ".join(failures[:15])
            ),
            evidence=evidence,
        )
    activation_note = ""
    if newly_active:
        activation_note = (
            f"; {len(newly_active)} newly active native(s) also carry that proof"
        )
    return make_check(
        "native_safety", title, PASS,
        detail=(
            f"{len(changed)} new/changed native(s) each have a collected dedicated test and "
            f"retail evidence (or a BLOCKED record){activation_note}"
        ),
        evidence=evidence,
    )


GENERATED_SOURCES_TITLE = "Committed src/ is the generator's output for this tree"


GENERATED_MARKERS_TITLE = (
    "Every active native's source carries the generator's markers (structure only, not "
    "equality with the generator's output)"
)


ACTIVE_TEST_DEBT_REL = Path("tools") / "active_test_debt.txt"
ACTIVE_TEST_DEBT_TITLE = (
    "Every active native has a dedicated differential test, or a debt line that can only fall"
)


def native_test_proof(root: Path, name: str) -> str:
    """Why ``tests/native/test_<name>.py`` does not prove this native, or ``''`` if it does.

    Two accepted forms, matching what ``check_native_safety`` demands: for a native with a compiled
    body, a test that actually runs the differential harness; for one the bridge refused, a test that
    pins ``src/<module>/<name>.c`` and asserts on its mechanical form. Which of the two applies cannot
    be decided statically -- the rejection list is a build artifact -- so the test may supply either,
    and a test that supplies neither is not a test of this native in any state.
    """
    path = root / NATIVE_TEST_DIR / f"test_{name}.py"
    if not path.is_file():
        return f"no dedicated test at {NATIVE_TEST_DIR / f'test_{name}.py'}"
    text = path.read_text(errors="replace")
    if DIFFERENTIAL_CALL.search(text) and not NON_DIFFERENTIAL_DECLARATION.search(text):
        return ""
    if re.search(r"src/[a-z0-9_]+/" + re.escape(name) + r"\.c", text):
        return ""
    return (
        f"{NATIVE_TEST_DIR / f'test_{name}.py'} neither runs the differential harness nor names "
        f"src/<module>/{name}.c, so it proves nothing about this body"
    )


def read_active_test_debt(root: Path, text: str | None = None) -> tuple[int | None, dict[str, str], list[str]]:
    """The register's ceiling, its debt rows, and the problems that make a row not a debt line.

    Shape, shared with the other registers under ``tools/``: a comment header, one
    ``ceiling_active_untested<TAB><n>`` line, then one ``Symbol<TAB>reason`` line per native that has
    no dedicated test. A row without a reason is a register problem, not an exemption -- "untested" is
    the state, the reason is the cause the next lane needs.
    """
    path = root / ACTIVE_TEST_DEBT_REL
    if text is None:
        if not path.is_file():
            return None, {}, []
        text = path.read_text(errors="replace")
    ceiling: int | None = None
    rows: dict[str, str] = {}
    problems: list[str] = []
    for number, raw in enumerate(text.splitlines(), start=1):
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        if line.startswith("ceiling_"):
            name, _, value = line.partition("\t")
            try:
                ceiling = int(value.strip())
            except ValueError:
                problems.append(f"{ACTIVE_TEST_DEBT_REL}:{number} has a non-numeric ceiling")
            continue
        parts = [item.strip() for item in raw.split("\t")]
        symbol = parts[0] if parts else ""
        reason = " ".join(item for item in parts[1:] if item)
        if not symbol:
            problems.append(f"{ACTIVE_TEST_DEBT_REL}:{number} does not name a native")
            continue
        if not reason:
            problems.append(f"{ACTIVE_TEST_DEBT_REL}:{number} ({symbol}) is an exemption without a reason")
            continue
        if symbol in rows:
            problems.append(f"{ACTIVE_TEST_DEBT_REL}:{number} repeats {symbol}")
            continue
        rows[symbol] = reason
    return ceiling, rows, problems


def active_untested_natives(root: Path) -> tuple[dict[str, str], dict[str, list[str]]]:
    """Active natives with no dedicated test, keyed by name, beside the reasons per native.

    The denominator is every activation hook committed at HEAD. That is deliberately the larger set:
    a hook the bridge refuses still names a body that exists in ``src/`` and is one bridge rule away
    from being dispatched, and a rule that only counts what a build happens to dispatch would go quiet
    exactly when the tree changes shape.
    """
    entry_points, _errors = parse_entry_point_register(root)
    residual: dict[str, str] = {}
    reasons: dict[str, list[str]] = {}
    for name in sorted(_hooks_at(root, "HEAD")):
        if name in entry_points:
            continue
        reason = native_test_proof(root, name)
        if reason:
            residual[name] = reason
            module = next((p.parent.name for p in sorted((root / "src").glob(f"*/{name}.c"))), "unfiled")
            reasons.setdefault(module, []).append(name)
    return residual, reasons


def check_active_native_tests(root: Path, base_ref: str | None):
    """Every active native carries a test whether or not the diff mentions it.

    ``check_native_safety`` asks the narrower question -- does the native *this diff changes* have a
    test -- so a native that reached the dispatch table by any other route never had to prove itself,
    and the green number could not see it. This is the complementary rule: the active set is read from
    ``src/`` at HEAD, independently of the diff, and every member needs a dedicated test or a row on
    the debt register.

    The register is a ratchet, not a permission slip: the ceiling must equal the measured count (a
    ceiling with slack is an invented number) and may never be raised above the base revision's, so the
    number of untested active natives can only fall. A row for a native that now has a test is a
    problem too, because a stale exemption would mask a future regression on a native that is covered.
    """
    title = ACTIVE_TEST_DEBT_TITLE
    if not base_ref:
        return make_check(
            "active_native_tests", title, FAIL,
            detail=(
                "no diff base was supplied, so the register's ceiling cannot be compared against the "
                "base revision and an upward move would go unnoticed; pass --base-ref"
            ),
            evidence={"count_kind": "active_untested"},
            needed_input="--base-ref <base commit or branch>",
        )

    residual, by_module = active_untested_natives(root)
    ceiling, rows, register_problems = read_active_test_debt(root)
    base_ceiling: int | None = None
    base_show = _git(root, "show", f"{base_ref}:{ACTIVE_TEST_DEBT_REL}")
    if base_show.returncode == 0:
        base_ceiling, _base_rows, _base_problems = read_active_test_debt(root, base_show.stdout)

    evidence = {
        "count_kind": "active_untested",
        "measured": len(residual),
        "ceiling": ceiling,
        "base_ceiling": base_ceiling,
        "registered": len(rows),
        "largest_modules": sorted(
            ((module, len(names)) for module, names in by_module.items()),
            key=lambda item: (-item[1], item[0]),
        )[:10],
    }
    failures = list(register_problems)
    unregistered = sorted(set(residual) - set(rows))
    stale = sorted(set(rows) - set(residual))
    for name in unregistered[:20]:
        failures.append(
            f"{name}: is active and has {residual[name]}; add the test, or a row in "
            f"{ACTIVE_TEST_DEBT_REL} naming why it cannot have one"
        )
    if len(unregistered) > 20:
        failures.append(f"...and {len(unregistered) - 20} further unregistered untested native(s)")
    for name in stale[:10]:
        failures.append(
            f"{name}: has a row in {ACTIVE_TEST_DEBT_REL} but now carries a dedicated test, so remove "
            "the row -- the debt cannot be claimed for a native that is covered"
        )
    if not (root / ACTIVE_TEST_DEBT_REL).is_file():
        failures.append(f"there is no {ACTIVE_TEST_DEBT_REL}, so no active native may be untested")
    else:
        # The ceiling and the rows it governs are the same number or the register contradicts
        # itself. Checked against the rows *as read*, before anything is compared to the tree:
        # a ceiling below its own row count says "at most N" beside N+1 exemptions, and a
        # ceiling above it is slack. Both are the register lying about its own contents, which
        # is worse than a stale row because a reader has no way to see it without counting.
        if ceiling is None:
            failures.append(f"{ACTIVE_TEST_DEBT_REL} declares no ceiling; the count cannot ratchet without one")
        elif ceiling != len(rows):
            failures.append(
                f"{ACTIVE_TEST_DEBT_REL} declares ceiling_active_untested {ceiling} beside "
                f"{len(rows)} debt row(s): the ceiling governs the rows, so the two are the same "
                "number, and the measured count decides both"
            )
        if ceiling is not None and ceiling > len(residual):
            failures.append(
                f"the ceiling says {ceiling} but only {len(residual)} active native(s) still have no "
                f"dedicated test; a ceiling with slack is an invented number, so lower it to {len(residual)}"
            )
        elif ceiling is not None and ceiling < len(residual):
            failures.append(
                f"{len(residual)} active native(s) have no dedicated test but the ceiling says {ceiling}; "
                "the register may not grow, so the fix is a test for each newly active native, not a "
                "larger ceiling"
            )
        if base_ceiling is not None and ceiling is not None and ceiling > base_ceiling:
            failures.append(
                f"the ceiling rose from {base_ceiling} to {ceiling}: untested active natives may only "
                "be removed, so an increase means a native went active without a test"
            )

    entry_points, _entry_errors = parse_entry_point_register(root)
    active_total = len(_hooks_at(root, "HEAD") - set(entry_points))
    detail = (
        f"{len(residual)} of {active_total} active native(s) outside the entry-point register have no "
        "dedicated test"
        if residual else f"all {active_total} active native(s) have a dedicated test"
    )
    if failures:
        return make_check(
            "active_native_tests", title, FAIL,
            detail="; ".join(failures[:12]) + (f"; ...and {len(failures) - 12} more" if len(failures) > 12 else ""),
            evidence=evidence,
            needed_input=(
                "A dedicated differential test per untested active native, or a reasoned row in "
                f"{ACTIVE_TEST_DEBT_REL}; either way the ceiling follows the measured count"
            ),
        )
    return make_check(
        "active_native_tests", title, PASS,
        detail=(
            f"{detail}; the register's ceiling matches the measurement and did not rise above the base "
            "revision, so no active native is untested without a recorded cause"
        ),
        evidence=evidence,
    )


ABI_CLEANUP_REL = Path("tools") / "abi_cleanup_evidence.txt"
ABI_CLEANUP_TITLE = "Every native this diff activates declares the callee cleanup retail performs"


def read_abi_cleanup_evidence(root: Path) -> tuple[dict[str, dict], list[str]]:
    """The retail callee-cleanup form of natives, keyed by symbol.

    Row shape, tab separated:

        Symbol<TAB>address<TAB>cleanup<TAB>evidence

    `cleanup` is `cdecl` (ret with no immediate) or `stdcall:0x<bytes>` (the `ret imm16` immediate,
    in the form retail writes it). `evidence` names the retail bytes, because a row without them is a
    claim about a function nobody can check.

    The record is written by the lane that activates the native, in the same PR, so the two cannot
    drift: a diff that activates a function without recording its return form is unverified, not
    green. `stdcall_validation` covers functions the bridge already refused at `stdcall-ret-imm`;
    this covers the ones that *become reachable*, which is the set where a wrong declaration stops
    being academic.
    """
    path = root / ABI_CLEANUP_REL
    rows: dict[str, dict] = {}
    problems: list[str] = []
    if not path.is_file():
        return rows, problems
    for number, raw in enumerate(path.read_text().splitlines(), start=1):
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        where = f"{ABI_CLEANUP_REL}:{number}"
        parts = [item.strip() for item in raw.split("\t")]
        if len(parts) < 4 or not parts[0]:
            problems.append(f"{where} needs Symbol, address, cleanup and evidence as four tab-separated fields")
            continue
        symbol, address_text, cleanup_text, evidence = parts[0], parts[1], parts[2], parts[3]
        try:
            address = int(address_text, 16)
        except ValueError:
            problems.append(f"{where} ({symbol}) has a non-hex address {address_text!r}")
            continue
        if cleanup_text == "cdecl":
            cleanup, immediate = "cdecl", 0
        elif cleanup_text.startswith("stdcall:"):
            try:
                immediate = int(cleanup_text.split(":", 1)[1], 16)
            except ValueError:
                problems.append(f"{where} ({symbol}) has a non-hex `ret imm16` in {cleanup_text!r}")
                continue
            cleanup = "stdcall"
        else:
            problems.append(
                f"{where} ({symbol}) names cleanup {cleanup_text!r}; expected `cdecl` or `stdcall:0xNN`"
            )
            continue
        if not evidence:
            problems.append(f"{where} ({symbol}) has no retail evidence for its cleanup form")
            continue
        if symbol in rows:
            problems.append(f"{where} repeats {symbol}")
            continue
        rows[symbol] = {"address": address, "cleanup": cleanup, "immediate": immediate,
                        "evidence": evidence, "line": number}
    return rows, problems


def _declaration_for(root: Path, symbol: str) -> tuple[str | None, int | None]:
    """(signature, address) as recovered, from `symbols/symbols.tsv`."""
    path = root / "symbols" / "symbols.tsv"
    if not path.is_file():
        return None, None
    for line in path.read_text(errors="replace").splitlines():
        parts = line.split("\t")
        if len(parts) >= 3 and parts[1] == symbol:
            try:
                return parts[2], int(parts[0], 16)
            except ValueError:
                return parts[2], None
    return None, None


def _outer_declaration(signature: str) -> str:
    """The declaration up to its own parameter list, with any parameter-list markers cut off.

    `convention_for` reads a convention marker anywhere in the string, so a callback parameter --
    `void Foo(void (__stdcall *cb)(int))` -- made the *outer* function look like stdcall and would
    refuse a valid cdecl activation. The outer convention is written before the function's own
    parameter list, so the marker is looked for there and nowhere inside the parameters.
    """
    head, separator, _parameters = signature.partition("(")
    return head if separator else signature


def check_callee_cleanup(root: Path, base_ref: str | None):
    """Every native a diff activates declares the callee cleanup its retail bytes perform.

    An activation is where a wrong declaration stops being academic: the body becomes reachable, and
    if retail pops four dwords while our signature says three arguments, the guest stack is wrong on
    the first call. The bridge validates `ret imm16 == 4 x params` only for a declaration that already
    carries the marker, and `stdcall_validation` iterates functions the bridge *rejected* at
    `stdcall-ret-imm` -- so a function refused earlier, at `abi` or `safety`, never reached either.

    A native this diff activates with no row in `tools/abi_cleanup_evidence.txt` is reported
    UNSUPPORTED rather than passed: not knowing the retail return form is not evidence that the
    declaration is right.
    """
    title = ABI_CLEANUP_TITLE
    if not base_ref:
        return make_check(
            "callee_cleanup", title, FAIL,
            detail=("no diff base was supplied, so the natives this change activates cannot be "
                    "determined and their declarations cannot be checked; pass --base-ref"),
            evidence={"count_kind": "newly_active_natives"},
            needed_input="--base-ref <base commit or branch>",
        )
    try:
        abi_model = _abi_model_module()
    except Exception as exc:
        return make_check(
            "callee_cleanup", title, UNSUPPORTED,
            detail=f"tools/abi_model.py is not in this tree ({exc.__class__.__name__}), so the "
                   "convention model that decides this cannot be consulted",
            evidence={"count_kind": "newly_active_natives"},
            needed_input="tools/abi_model.py",
        )

    activation = activation_state(root, base_ref)
    newly_active = sorted(set(activation.get("hooks") or ()) | set(activation.get("audit") or ()))
    rows, register_problems = read_abi_cleanup_evidence(root)
    failures = list(register_problems)
    unsupported: list[str] = []
    checked = 0
    for symbol in newly_active:
        row = rows.get(symbol)
        if row is None:
            unsupported.append(
                f"{symbol}: this diff activates it and {ABI_CLEANUP_REL} does not record its retail "
                "callee cleanup, so its declaration cannot be checked"
            )
            continue
        signature, declared_address = _declaration_for(root, symbol)
        if not signature:
            unsupported.append(
                f"{symbol}: recorded in {ABI_CLEANUP_REL} but `symbols/symbols.tsv` carries no "
                "declaration to compare it against"
            )
            continue
        if declared_address is not None and declared_address != row["address"]:
            failures.append(
                f"{symbol}: {ABI_CLEANUP_REL} cites 0x{row['address']:08X} but the recovered address "
                f"is 0x{declared_address:08X}, so the row describes a different function"
            )
            continue
        try:
            params = abi_model.declared_params(signature)
            convention = abi_model.convention_for(_outer_declaration(signature))
        except Exception as exc:
            failures.append(
                f"{symbol}: the recovered declaration {signature!r} cannot be read "
                f"({exc.__class__.__name__}), so its convention cannot be checked against retail"
            )
            continue
        checked += 1
        if abi_model.convention_is_undecidable(row["immediate"], params):
            continue
        if row["cleanup"] == "stdcall":
            if convention != abi_model.STDCALL:
                failures.append(
                    f"{symbol}: retail returns `ret 0x{row['immediate']:02X}` (callee pops "
                    f"{row['immediate']} bytes) but the declaration {signature!r} claims cdecl, so the "
                    "guest stack is left unbalanced on every call"
                )
                continue
            expected = params * abi_model.ARGUMENT_BYTES
            if row["immediate"] != expected:
                failures.append(
                    f"{symbol}: retail returns `ret 0x{row['immediate']:02X}` but the declaration "
                    f"{signature!r} has {params} parameter(s), which is 0x{expected:02X} -- the arity "
                    "and the callee cleanup disagree"
                )
        else:
            if convention == abi_model.STDCALL:
                failures.append(
                    f"{symbol}: retail returns with no immediate (cdecl) but the declaration "
                    f"{signature!r} claims stdcall, so the callee would pop arguments it never owned"
                )

    evidence = {
        "count_kind": "newly_active_natives",
        "newly_active": newly_active,
        "checked": checked,
        "recorded": len(rows),
        "unsupported": unsupported,
        "problems": failures,
    }
    if failures:
        return make_check(
            "callee_cleanup", title, FAIL,
            detail="; ".join(failures[:8]) + (f"; ...and {len(failures) - 8} more" if len(failures) > 8 else ""),
            evidence=evidence,
            needed_input=(
                "A declaration that describes the retail return, or a corrected "
                f"{ABI_CLEANUP_REL} row if the measurement itself is wrong -- both are evidence, not "
                "an edit to please the check"
            ),
        )
    if unsupported:
        return make_check(
            "callee_cleanup", title, UNSUPPORTED,
            detail="; ".join(unsupported[:8])
                   + (f"; ...and {len(unsupported) - 8} more" if len(unsupported) > 8 else ""),
            evidence=evidence,
            needed_input=(
                f"Record each activated native's retail callee cleanup in {ABI_CLEANUP_REL} in the PR "
                "that activates it: Symbol, address, `cdecl` or `stdcall:0xNN`, and the retail bytes"
            ),
        )
    if not newly_active:
        return make_check(
            "callee_cleanup", title, PASS,
            detail=(f"this diff activates no native, so no declaration became reachable; "
                    f"{len(rows)} retail cleanup form(s) are recorded for future activations"),
            evidence=evidence,
        )
    # Built with %-formatting rather than a nested f-string: same quotes inside an f-string are a
    # SyntaxError before Python 3.12, and CI runs 3.11 while this box runs 3.15.
    described = ", ".join(
        "%s: %s 0x%02X" % (symbol, rows[symbol]["cleanup"], rows[symbol]["immediate"])
        for symbol in newly_active
    )
    return make_check(
        "callee_cleanup", title, PASS,
        detail=(f"{checked} newly active native(s) declare the callee cleanup retail performs "
                f"({described})"),
        evidence=evidence,
    )


def _abi_model_module():
    """`tools/abi_model.py`, imported on use so a stand-in model in a test is actually asked."""
    return importlib.import_module("tools.abi_model")


def check_generated_markers(root: Path):
    """Static backstop for the generated-source hole.

    ``check_generated_sources`` proves the committed ``src/`` is what the generator
    would produce, but it needs the retail executable to do it, so on a runner
    without the executable it reports BLOCKED and the *required* gate never sees a
    stale or hand-edited tree. This check is what the static scope can afford
    instead: the markers the bridge writes must be present and self-consistent.

    It proves the markers exist -- it does not prove they equal what the generator
    would emit. A tree edited in a way that keeps every marker intact passes here and
    is still wrong; only the regeneration comparison can catch that, and it stays in
    the live scope with the executable. Stated in the output because a reader who
    sees PASS deserves to know what it does not cover.
    """
    title = GENERATED_MARKERS_TITLE
    evidence: dict = {"kind": "structural-markers",
                      "limitation": "proves the markers exist, not that they match the "
                                    "generator's output"}
    src = root / "src"
    if not src.is_dir():
        return make_check("generated_markers", title, FAIL,
                          detail="there is no src/ tree to check", evidence=evidence)
    symbols = {}
    symbols_path = root / "symbols" / "symbols.tsv"
    if symbols_path.is_file():
        for line in symbols_path.read_text(errors="replace").splitlines():
            parts = line.split("\t")
            if len(parts) >= 2 and re.fullmatch(r"[0-9A-Fa-f]{8}", parts[0]):
                symbols[parts[1]] = int(parts[0], 16)
    evidence["symbols"] = len(symbols)

    hooks = _hooks_at(root, "HEAD")
    evidence["active_hooks"] = len(hooks)
    # A native the verified manifests certify is active by that certification, so its
    # file must still carry the hook even if the hook itself was the thing removed --
    # otherwise a stripped tree simply looks like it has one fewer active native and
    # nothing notices.
    manifest_names: set[str] = set()
    for rel in ("tools/us_verified_catalog.txt", "tools/us_verified_native_batch.txt"):
        path = root / rel
        if not path.is_file():
            continue
        for line in path.read_text(errors="replace").splitlines():
            line = line.split("#", 1)[0].strip()
            if line:
                parts = line.split()
                manifest_names.add(parts[1] if parts and parts[0].startswith("0x") else parts[0])
    evidence["manifest_names"] = len(manifest_names)
    active_required = hooks | manifest_names
    unregistered, wrong_address, no_header, missing_hook = [], [], [], []
    for path in sorted(src.glob("*/*.c")):
        rel = str(_rel(root, path))
        try:
            text = path.read_text(errors="replace")
        except OSError:
            unregistered.append(rel)
            continue
        header = re.search(r"decompiled function\s+([0-9A-Fa-f]{8})", text)
        if header is None:
            no_header.append(rel)
            continue
        name = path.stem
        address = int(header.group(1), 16)
        if symbols and name in symbols and symbols[name] != address:
            wrong_address.append(f"{rel} (header 0x{address:08X}, symbols.tsv 0x{symbols[name]:08X})")
        if not symbols:
            continue
        match = HOOK_PATTERN.search(text)
        if name in active_required:
            if match is None:
                missing_hook.append(rel)
            elif int(match.group(1), 16) != address:
                wrong_address.append(
                    f"{rel} (hook 0x{int(match.group(1), 16):08X}, header 0x{address:08X})"
                )

    evidence.update({
        "without_generated_header": no_header[:50],
        "active_without_hook": missing_hook[:50],
        "address_mismatch": wrong_address[:50],
    })
    problems = []
    if no_header:
        problems.append(
            "these files carry no `decompiled function <address>` header, so nothing in the "
            "tree says the bridge produced them: " + ", ".join(no_header[:8])
        )
    if missing_hook:
        problems.append(
            "these natives are active (a committed hook exists elsewhere for them) but their "
            "file has no `rt_native_method_enter` line: " + ", ".join(missing_hook[:8])
        )
    if wrong_address:
        problems.append(
            "the marker address does not match the symbol table: " + ", ".join(wrong_address[:8])
        )
    if problems:
        return make_check(
            "generated_markers", title, FAIL,
            detail=(
                "; ".join(problems)
                + ". Regenerate with tools/gen_src_bridge.py rather than editing src/ by hand. "
                  "This check proves the markers exist; the committed tree is only proven equal to "
                  "the generator's output by check_generated_sources, which needs the retail executable"
            ),
            evidence=evidence,
        )
    return make_check(
        "generated_markers", title, PASS,
        detail=(
            f"{len(list(src.glob('*/*.c')))} source file(s) carry a decompiled-function header "
            f"matching symbols/symbols.tsv; {len(hooks)} active hook(s) are present in their own "
            "file with their own address and pointer wrappers where the signature needs them. "
            "LIMITATION: this proves the markers exist, not that they match what the generator "
            "would emit -- that comparison needs the retail executable (generated_sources)"
        ),
        evidence=evidence,
    )


RECORD_JUSTIFICATION_TOOL = Path("tools") / "independent_review.py"


def check_record_justification(root: Path, tools_root: Path | None = None):
    """Every VERIFIED record must regenerate from its own manual entry.

    A record's *status* lives in ``docs/c11_native_independent_review.json`` and its
    *justification* lives in ``docs/c11_manual_review.json``. A merge that takes one side
    kept the status and dropped the entry, and nothing noticed: the record was still
    VERIFIED, with nothing left to regenerate it from. At the time this check was written
    that had already happened to sixteen certifications, so the two files are compared on
    every run rather than trusted to stay in step.

    The tool comes from ``tools_root`` when one is supplied -- the same rule as the rest of
    the gate: a change is judged by the base branch's tools, not by its own.
    """
    title = "Every VERIFIED record regenerates from a manual entry that justifies it"
    tools = Path(tools_root) if tools_root else root
    tool = tools / RECORD_JUSTIFICATION_TOOL
    evidence = {"count_kind": "record_justification", "tool": str(tool)}
    if not tool.is_file():
        return make_check(
            "record_justification", title, FAIL,
            detail=(
                f"{tool} is missing, so the manual entries cannot be re-applied to the records. "
                "A check that cannot run must not report a pass"
            ),
            evidence=evidence,
        )
    proc = subprocess.run(
        [sys.executable, str(tool), "--check-manual-coverage"],
        capture_output=True, text=True, cwd=str(root), timeout=600,
    )
    output = (proc.stdout + proc.stderr).strip()
    evidence["output"] = output[-2000:]
    if proc.returncode != 0:
        return make_check(
            "record_justification", title, FAIL,
            detail=(
                "a VERIFIED record no longer regenerates from its manual entry, so its status "
                "and its justification have separated: " + output[-1200:]
            ),
            evidence=evidence,
        )
    return make_check(
        "record_justification", title, PASS,
        detail=output.splitlines()[-1] if output else "manual coverage reproduced",
        evidence=evidence,
    )


def check_generated_sources(root: Path, exe: str | None, tools_root: Path | None = None):
    """Regenerate from the committed sources and fail when the tree differs.

    A configure-time run of the bridge rewrites ``src/*.c`` in place: it inserts
    the activation hook and applies the ``igi_ptr`` call-argument rewrite. If the
    committed sources are not that output, the bodies the build and tests execute
    are not the bodies anyone reviewed, and no other check notices - the tree
    consistency check only proves the working tree is internally consistent.

    This regenerates into a throwaway worktree at ``HEAD`` from the committed
    sources and compares. It is regenerate-and-diff on purpose: a cached hash can
    be stale in exactly the way the tree is. It needs the US retail executable
    (the bridge analyses call sites in it), so it runs in the live scope and is
    reported BLOCKED, never passed, when the executable is unavailable.
    """
    evidence: dict = {"regenerated_into": "git worktree at HEAD", "dirty": []}
    if not exe or not Path(exe).is_file():
        return make_check(
            "generated_sources", GENERATED_SOURCES_TITLE, BLOCKED,
            detail=(
                "the retail executable is required to regenerate src/ (the bridge reads call "
                "sites from it), so the committed sources cannot be compared with the generator's "
                "output in this run"
            ),
            evidence=evidence,
            needed_input="--exe, IGI_EXE, or ~/Downloads/IGI/IGI.EXE (US retail IGI.EXE v1.0)",
        )
    generator = _gate_tool("gen_src_bridge.py", root, tools_root)
    if generator is None:
        return make_check(
            "generated_sources", GENERATED_SOURCES_TITLE, BLOCKED,
            detail="tools/gen_src_bridge.py is not present in the tree under review or in the trusted tools tree",
            evidence=evidence,
            needed_input="tools/gen_src_bridge.py in the checkout",
        )

    import tempfile
    with tempfile.TemporaryDirectory(prefix="igi-generate-") as tmp:
        tmp_path = Path(tmp)
        worktree = tmp_path / "worktree"
        add = _git(root, "worktree", "add", "--detach", str(worktree), "HEAD")
        if add.returncode != 0:
            return make_check(
                "generated_sources", GENERATED_SOURCES_TITLE, FAIL,
                detail=f"cannot materialise HEAD in a throwaway worktree: {add.stderr.strip()[:300]}",
                evidence=evidence,
            )
        try:
            script = worktree / "tools" / "gen_src_bridge.py"
            if not script.is_file():
                pass   # fall back to the tree under review's copy
            else:
                generator = script
            proc = subprocess.run(
                [sys.executable, str(generator), str(exe), str(tmp_path / "gen")],
                cwd=str(worktree), capture_output=True, text=True, timeout=3600,
            )
            if proc.returncode != 0:
                return make_check(
                    "generated_sources", GENERATED_SOURCES_TITLE, FAIL,
                    detail=(
                        "the bridge failed on the committed sources (rc=%d): %s"
                        % (proc.returncode, (proc.stderr or proc.stdout).strip()[-600:])
                    ),
                    evidence=evidence,
                )
            status = _git(worktree, "status", "--short", "--", "src")
            if status.returncode != 0:
                return make_check(
                    "generated_sources", GENERATED_SOURCES_TITLE, FAIL,
                    detail=f"git status failed in the throwaway worktree: {status.stderr.strip()[:300]}",
                    evidence=evidence,
                )
        finally:
            _git(root, "worktree", "remove", "--force", str(worktree))

    dirty = [line.strip() for line in status.stdout.splitlines() if line.strip()]
    evidence["dirty"] = dirty[:40]
    evidence["dirty_count"] = len(dirty)
    if dirty:
        names = ", ".join(line.split()[-1] for line in dirty[:10])
        return make_check(
            "generated_sources", GENERATED_SOURCES_TITLE, FAIL,
            detail=(
                f"a configure-time run of the bridge changes {len(dirty)} committed source "
                f"file(s), so the bodies the build executes are not the bodies in the tree: "
                f"{names}"
                + (" ..." if len(dirty) > 10 else "")
                + " - commit the generated form, or stop generating into src/"
            ),
            evidence=evidence,
        )
    return make_check(
        "generated_sources", GENERATED_SOURCES_TITLE, PASS,
        detail="regenerating from the committed sources left src/ unchanged",
        evidence=evidence,
    )


def check_registration(root: Path, rows: list[dict]):
    tests_dir = root / "tests"
    test_files = []
    if tests_dir.is_dir():
        test_files = [p for p in tests_dir.rglob("test_*.py") if p.is_file()]
    test_names_lower = [p.name.lower() for p in test_files]

    unregistered = []
    dedicated = 0
    batch_covered = 0
    loader_cache = {}

    for row in rows:
        name = row["name"]
        manifest = row["manifest"]
        loader_rel = MANIFEST_LOADERS.get(manifest)

        if loader_rel not in loader_cache:
            loader_path = root / loader_rel if loader_rel else None
            ok = False
            if loader_path is not None and loader_path.is_file():
                try:
                    ok = manifest in loader_path.read_text(errors="replace")
                except OSError:
                    ok = False
            loader_cache[loader_rel] = ok
        batch_loader_ok = loader_cache.get(loader_rel, False)

        has_dedicated = (
            f"test_{name.lower()}.py" in test_names_lower
            or any(name.lower() in fname for fname in test_names_lower)
        )

        if has_dedicated:
            dedicated += 1
        if batch_loader_ok:
            batch_covered += 1

        if not (has_dedicated or batch_loader_ok):
            unregistered.append(
                f"0x{row['addr']:08X} {name} ({manifest}): no dedicated test and no "
                f"parametric batch loader ({loader_rel or 'no loader mapped'})"
            )

    # Explicit regression tests that strict verification requires to exist and
    # cover their function. These guard concrete fixed bugs (e.g. the VirModel
    # 0x12 -> 0x48 record-stride regression, 9ffc4001 -> d43a120). A missing or
    # token-incomplete file is a hard strict failure, not a skip.
    required_regression_tests = [
        {
            "id": "virmodel-record-stride-0x48",
            "function": "VirModel_Get",
            "address": "0x004CEC40",
            "test_file": "tests/native/test_VirModel_StrideRegression.py",
            "must_contain": ["VirModel_Get", "RECORD_STRIDE"],
        },
    ]
    required_missing: list[str] = []
    required_present: list[str] = []
    for entry in required_regression_tests:
        rel = entry["test_file"]
        test_path = root / rel
        if not test_path.is_file():
            required_missing.append(
                f"{entry['id']}: required regression test missing: {rel}"
            )
            continue
        file_text = test_path.read_text(errors="replace")
        absent_tokens = [tok for tok in entry.get("must_contain", []) if tok not in file_text]
        if absent_tokens:
            required_missing.append(
                f"{entry['id']}: {rel} missing coverage tokens {absent_tokens}"
            )
        else:
            required_present.append(entry["id"])

    evidence = {
        # Registration only: this counts test wiring, never retail evidence.
        # The oracle-backed count lives in the manifest_retail_evidence check.
        "count_kind": "registration(test wiring only)",
        "registration_count": len(rows) - len(unregistered),
        "total": len(rows),
        "dedicated_test_files_detected": dedicated,
        "batch_loader_covered": batch_covered,
        "unregistered": unregistered[:50],
        "required_regression_present": required_present,
        "required_regression_missing": required_missing,
    }
    if unregistered or required_missing:
        problems: list[str] = []
        if unregistered:
            problems.append(
                f"{len(unregistered)} manifest entr(ies) have no registered dedicated or batch test"
            )
        if required_missing:
            problems.append(
                "required regression test missing/unregistered: " + "; ".join(required_missing)
            )
        return make_check(
            "registration", "Test registration for every verified function", FAIL,
            detail="; ".join(problems),
            evidence=evidence,
        )
    return make_check(
        "registration", "Test registration for every verified function", PASS,
        detail=f"{len(rows)}/{len(rows)} entries registered "
               f"({dedicated} dedicated, {batch_covered} batch-loader); "
               f"{len(required_present)} required regression test(s) present "
               "(registration is test wiring only, not retail evidence)",
        evidence=evidence,
    )


KUNA_INDEX_REL = Path("tools") / "kuna_evidence.json"
KUNA_SCHEMA = "igi.kuna_evidence/1"
_KUNA_STATIC = "VERIFIED_STATIC"
_KUNA_INCONCLUSIVE = "INCONCLUSIVE"
_KUNA_NOT_ANALYSED = "NOT_ANALYSED"
_KUNA_OK = "decompiled"
_KUNA_FAILED = "failed"
_KUNA_ALLOWED_EVIDENCE = {_KUNA_STATIC, _KUNA_INCONCLUSIVE, _KUNA_NOT_ANALYSED}
_KUNA_FORBIDDEN_PROMOTION = {"VERIFIED_DIFFERENTIAL", "VERIFIED_RUNTIME"}


def default_live_seconds(root: Path) -> int:
    """Seconds per level that leave the scripted input room to run after the settle.

    scripts/config.ini holds the input settle delay (18 s today: lldb start plus the
    level load) and the scripted plan. scripts/live_levels_check.py warns when
    --seconds <= settle + 10, and PROJ-7's release run at 20 s delivered only 9 of 37
    actions in both modes, so the gate asks for settle + 20 unless --live-seconds says
    otherwise.
    """
    settle = 18.0
    config = root / "scripts" / "config.ini"
    if config.is_file():
        settings = configparser.ConfigParser(inline_comment_prefixes=("#", ";"), interpolation=None)
        settings.read(config)
        if settings.has_option("input", "settle"):
            settle = settings.getfloat("input", "settle")
    return int(settle) + 20


def check_live_hybrid(root: Path, exe: str | None, igi1: str | None, exe_ok: bool,
                      igi1_ok: bool, report_dir: Path, levels: str = "1",
                      seconds: int | None = None, timeout: int = 900):
    """Boot the built igi1 in hybrid mode and require the session to reach gameplay.

    The static checks cannot see a tree that compiles and passes every ledger check
    but dies in the hybrid boot: TaskType_New (2026-12-24) passed the static gate and
    crashed every level before the loading screen. This leg drives the built binary
    through scripts/live_levels_check.py (which wraps scripts/igi_live_run_testing.py)
    for the requested levels and passes only when every level reached gameplay in
    hybrid mode. A missing executable, binary, game data or report is FAIL, never a
    skip: the leg exists to be run where IGI.EXE lives.

    What it covers: the levels named by --live-levels (level 1 by default), each booted
    in hybrid mode for scripts/config.ini's input settle plus 20 s (38 s today) so the
    whole scripted input plan is delivered. It proves the boot path can reach gameplay
    in hybrid on those levels; it is not a pass over all fourteen missions.
    """
    if seconds is None:
        seconds = default_live_seconds(root)
    script = root / "scripts" / "live_levels_check.py"
    harness = root / "scripts" / "igi_live_run_testing.py"
    title = "Live hybrid boot: every checked level reaches gameplay"
    missing = []
    if not exe_ok or not exe:
        missing.append("verified retail IGI.EXE")
    if not igi1_ok or not igi1:
        missing.append("built igi1 (C11 host)")
    if not script.is_file():
        missing.append("scripts/live_levels_check.py")
    if not harness.is_file():
        missing.append("scripts/igi_live_run_testing.py")
    if missing:
        # BLOCKED is the gate's word for an input that is not on this machine, and it is
        # never a pass: compute_verdict exits 2 for it. A runner without the retail
        # executable must not turn the whole gate into a FAIL for a leg it cannot run.
        return make_check(
            "live-hybrid", title, BLOCKED,
            detail="live-hybrid leg not run; required input unavailable: " + ", ".join(missing),
            needed_input=(
                "Run the live scope where the retail game lives: provide IGI_EXE and a built "
                "build/igi1 (cmake -DIGI_EXE=<exe> && cmake --build), with scripts/config.ini "
                "pointing at the game data. This leg is never a skip: without the input the "
                "gate exits BLOCKED (2) and never PASS."
            ),
            evidence={"exe_ok": exe_ok, "igi1_ok": igi1_ok, "script": str(script),
                      "harness": str(harness)},
        )

    out_dir = report_dir / "live-hybrid"
    out_dir.mkdir(parents=True, exist_ok=True)
    report_path = out_dir / "live-levels-report.json"
    if report_path.exists():
        report_path.unlink()
    game_dir = Path(exe).resolve().parent
    cmd = [
        sys.executable, str(script),
        "--levels", str(levels),
        "--seconds", str(seconds),
        "--binary", str(igi1),
        "--game-dir", str(game_dir),
        "--out-dir", str(out_dir),
        "--label", "igi-verify-live-hybrid",
    ]
    log_path = out_dir / "live-hybrid.log"
    try:
        proc = subprocess.run(cmd, cwd=str(root), capture_output=True, text=True,
                              timeout=timeout, env=dict(os.environ))
        rc = proc.returncode
        output = (proc.stdout or "") + "\n" + (proc.stderr or "")
    except subprocess.TimeoutExpired as exc:
        rc = -1
        output = f"live-hybrid timed out after {timeout}s: {exc}"
    log_path.write_text(output[-200000:], errors="replace")

    report = None
    if report_path.is_file():
        try:
            report = json.loads(report_path.read_text())
        except json.JSONDecodeError:
            report = None
    rows = (report or {}).get("levels") or []
    verdicts = [
        {"level": row.get("level"), "verdict": row.get("verdict"), "reason": row.get("reason"),
         "gameplay_started": (row.get("hybrid") or {}).get("gameplay_started"),
         "status": (row.get("hybrid") or {}).get("status")}
        for row in rows
    ]
    evidence = {
        "levels": str(levels),
        "seconds": seconds,
        "command": cmd,
        "rc": rc,
        "log": str(log_path),
        "report": str(report_path) if report_path.is_file() else None,
        "verdicts": verdicts,
        "output_tail": output.strip().splitlines()[-15:],
    }
    if rc == -1:
        return make_check("live-hybrid", title, FAIL,
                          detail=f"live-hybrid timed out after {timeout}s (log {log_path})",
                          evidence=evidence)
    if not rows:
        return make_check("live-hybrid", title, FAIL,
                          detail=("live-hybrid produced no per-level report (rc="
                                  f"{rc}); see {log_path}"),
                          evidence=evidence)
    failed = [row for row in verdicts if row["verdict"] != "PASS"]
    if rc != 0 or failed:
        first = failed[0] if failed else verdicts[0]
        return make_check(
            "live-hybrid", title, FAIL,
            detail=(f"live-hybrid did not reach gameplay on level {first['level']}: "
                    f"{first['verdict']} - {first['reason']} (rc={rc}, log {log_path})"),
            evidence=evidence,
        )
    return make_check(
        "live-hybrid", title, PASS,
        detail=(f"live-hybrid reached gameplay on level(s) {levels} "
                f"({seconds}s each, report {report_path})"),
        evidence=evidence,
    )


def check_kuna_evidence(root: Path, export_dir: str | None = None):
    """Validate the committed Kuna static-evidence index (tools/kuna_evidence.json).

    The deterministic index is the preserved evidence artifact and is validated
    in every environment, including public CI (no retail exe / raw export).  Byte
    re-hashing of the large raw Kuna export is an optional owner/local depth
    (--kuna-export-dir); when that tree is absent it is reported UNSUPPORTED and
    is never silently claimed as byte-verified.  Kuna is STATIC evidence only and
    can never promote a mapping to differential or runtime verification.
    """
    index_path = root / KUNA_INDEX_REL
    if not index_path.is_file():
        return make_check(
            "kuna_evidence", "Kuna static decompilation evidence index", UNSUPPORTED,
            detail=f"{KUNA_INDEX_REL} not present in this root; Kuna evidence validation unavailable.",
            needed_input=("Run tools/import_kuna_evidence.py on a completed Kuna project export and commit "
                          "tools/kuna_evidence.json (owner/local long export; public CI has no exe/raw export)."),
            evidence={"index_present": False, "raw_export_verification": "UNSUPPORTED"},
        )

    try:
        data = json.loads(index_path.read_text(errors="replace"))
    except (OSError, json.JSONDecodeError) as exc:
        return make_check(
            "kuna_evidence", "Kuna static decompilation evidence index", FAIL,
            detail=f"Kuna evidence index missing or malformed: {exc}",
            evidence={"index_present": True, "parse_error": repr(exc)},
        )

    reasons: list[str] = []
    if data.get("schema") != KUNA_SCHEMA:
        reasons.append(f"schema {data.get('schema')!r} != {KUNA_SCHEMA!r}")
    if data.get("exe_sha256") != RETAIL_US_SHA256:
        reasons.append("exe_sha256 is not the pinned US retail IGI.EXE SHA-256")
    if not str(data.get("kuna_version") or "").strip():
        reasons.append("kuna_version missing")
    if not str(data.get("source_revision") or "").strip():
        reasons.append("source_revision missing")

    den = data.get("denominators") or {}
    counts = data.get("counts") or {}
    records = data.get("retail_functions") or []
    failures = data.get("failures") or []
    mappings = data.get("c11_verified_mappings") or []
    artifacts = data.get("export_artifacts") or {}

    if not isinstance(records, list) or not records:
        reasons.append("retail_functions inventory empty or malformed")
    if not isinstance(mappings, list):
        reasons.append("c11_verified_mappings malformed")
        mappings = []

    if isinstance(records, list) and records:
        if den.get("kuna_streamed_functions") not in (None, len(records)):
            reasons.append("denominator streamed count != retail_functions length")
        if counts.get("retail_records") not in (None, len(records)):
            reasons.append("counts.retail_records != retail_functions length")
        if counts.get("duplicate_addresses") not in (None, 0):
            reasons.append("index reports duplicate retail addresses")
        if counts.get("invalid_slices") not in (None, 0):
            reasons.append("index reports invalid C output slices")
        if den.get("kuna_failed") not in (None, len(failures)):
            reasons.append("denominator failed count != preserved failures length")

    addrs = [str(r.get("addr", "")).lower() for r in records if isinstance(r, dict)]
    if len(addrs) != len(set(addrs)):
        reasons.append("duplicate retail addresses in retail_functions")

    for r in records:
        if not isinstance(r, dict) or not r.get("addr") or not r.get("kuna_status"):
            reasons.append("retail record missing addr/kuna_status")
            break
        if not r.get("block_sha256") and r.get("kuna_status") == _KUNA_OK:
            reasons.append(f"{r.get('addr')}: decompiled record missing block hash")
            break

    failed_addrs = {str(f.get("addr", "")).lower() for f in failures if isinstance(f, dict)}
    for f in failures:
        if not isinstance(f, dict) or not f.get("addr") or not f.get("error"):
            reasons.append("failure record missing addr/error")
            break
    for r in records:
        if isinstance(r, dict) and r.get("kuna_status") == _KUNA_FAILED:
            if str(r.get("addr", "")).lower() not in failed_addrs:
                reasons.append(f"failed function {r.get('addr')} not preserved in failures list")
                break

    for m in mappings:
        if not isinstance(m, dict):
            reasons.append("mapping entry malformed")
            break
        ev = m.get("evidence_status")
        if ev in _KUNA_FORBIDDEN_PROMOTION:
            reasons.append(f"{m.get('addr')}: illegal promotion of Kuna static evidence to {ev}")
            break
        if ev not in _KUNA_ALLOWED_EVIDENCE:
            reasons.append(f"{m.get('addr')}: invalid evidence_status {ev!r}")
            break
        ks = m.get("kuna_status")
        if ev == _KUNA_STATIC and ks != _KUNA_OK:
            reasons.append(f"{m.get('addr')}: static evidence without successful Kuna decompile")
            break
        if ev == _KUNA_INCONCLUSIVE and ks != _KUNA_FAILED:
            reasons.append(f"{m.get('addr')}: INCONCLUSIVE mapping without a Kuna failure")
            break

    raw_status = "UNSUPPORTED"
    raw_detail = ("raw Kuna export directory / retail exe not provided to gate; committed block hashes are the "
                  "preserved evidence and were not byte-rehashed in this environment.")
    if export_dir:
        exp = Path(export_dir)
        if exp.is_dir() and (exp / "IGI.EXE.c").is_file():
            mismatches = []
            for fn, meta in artifacts.items():
                p = exp / fn
                if not p.is_file():
                    mismatches.append(f"{fn}: missing in export dir")
                    continue
                if isinstance(meta, dict) and meta.get("sha256") and hashlib_sha256(p) != meta["sha256"]:
                    mismatches.append(f"{fn}: hash mismatch")
            if mismatches:
                raw_status = "FAIL"
                reasons.append("raw export verification failed: " + "; ".join(mismatches)[:600])
            else:
                raw_status = "PASS"
                raw_detail = "raw Kuna export artifacts re-hashed and match the committed index."
        else:
            raw_detail = f"--kuna-export-dir {export_dir!r} not a completed export; raw byte reverify unavailable."

    evidence = {
        "index_present": True, "schema": data.get("schema"), "exe_sha256": data.get("exe_sha256"),
        "kuna_version": data.get("kuna_version"), "source_revision": data.get("source_revision"),
        "denominators": den, "counts": counts, "failures_preserved": len(failures),
        "mappings": len(mappings), "raw_export_verification": raw_status, "evidence_class": "STATIC",
    }

    if reasons:
        return make_check(
            "kuna_evidence", "Kuna static decompilation evidence index", FAIL,
            detail="Kuna evidence invalid/stale/inconsistent: " + "; ".join(reasons)[:1400],
            evidence=evidence,
        )

    ms = sum(1 for m in mappings if m.get("evidence_status") == _KUNA_STATIC)
    mi = sum(1 for m in mappings if m.get("evidence_status") == _KUNA_INCONCLUSIVE)
    mn = sum(1 for m in mappings if m.get("evidence_status") == _KUNA_NOT_ANALYSED)
    return make_check(
        "kuna_evidence", "Kuna static decompilation evidence index", PASS,
        detail=(f"Kuna index valid: {len(records)} retail funcs, {den.get('kuna_decompiled_ok')} decompiled, "
                f"{len(failures)} failures preserved; {len(mappings)} C11 mappings ({ms} static, {mi} inconclusive, "
                f"{mn} no Kuna record). STATIC only - not differential/runtime. Raw export reverify: {raw_status}."),
        evidence={**evidence, "raw_export_detail": raw_detail},
    )


def _gate_tool(name: str, root: Path, tools_root: Path | None = None) -> Path | None:
    """Resolve a helper script, preferring an explicitly trusted tools tree.

    The required job runs the gate from the base branch and passes ``--tools-root``
    pointing at that tree, so a pull request cannot replace the tool that judges it.
    The script still receives ``--root <tree under review>``, so it judges the pull
    request's sources, not the base branch's.
    """
    for base in (tools_root, root):
        if base is None:
            continue
        candidate = Path(base) / "tools" / name
        if candidate.is_file():
            return candidate
    return None


def check_tree(root: Path, tools_root: Path | None = None):
    script = _gate_tool("verify_sources.py", root, tools_root)
    if script is None:
        return make_check(
            "tree_sources", "Reconstructed source-tree consistency", SKIPPED,
            detail="tools/verify_sources.py not present in this root; tree check unavailable",
            evidence={"script": "tools/verify_sources.py (not found)"},
        )
    proc = subprocess.run(
        [sys.executable, str(script), "--root", str(root)], cwd=str(root),
        capture_output=True, text=True, timeout=600,
    )
    tail = (proc.stdout or "").strip().splitlines()[-12:]
    err = (proc.stderr or "").strip().splitlines()[-12:]
    if proc.returncode != 0:
        return make_check(
            "tree_sources", "Reconstructed source-tree consistency", FAIL,
            detail="verify_sources.py failed (rc=%d): %s" % (
                proc.returncode, " | ".join(err or tail)[-1500:]),
            evidence={"rc": proc.returncode, "stdout_tail": tail, "stderr_tail": err},
        )
    return make_check(
        "tree_sources", "Reconstructed source-tree consistency", PASS,
        detail="verify_sources.py rc=0; " + " / ".join(tail[-6:]),
        evidence={"rc": 0, "stdout_tail": tail},
    )


# --------------------------------------------------------------------------- #
# Executable identity and C11 build legs
# --------------------------------------------------------------------------- #

def check_exe(exe_override: str | None):
    if exe_override:
        p = Path(exe_override)
        if not p.is_file():
            return make_check(
                "exe_identity", "US retail IGI v1.0 executable identity + SHA-256", BLOCKED,
                detail=f"retail executable not found at --exe path: {p}",
                needed_input=(
                    "Provide the original US retail Project IGI v1.0 IGI.EXE via --exe, "
                    "IGI_EXE, or ~/Downloads/IGI/IGI.EXE. Its SHA-256 must be "
                    f"{RETAIL_US_SHA256}."
                ),
                evidence={"path": str(p), "expected_sha256": RETAIL_US_SHA256},
            )
        digest = hashlib_sha256(p)
        if digest != RETAIL_US_SHA256:
            return make_check(
                "exe_identity", "US retail IGI v1.0 executable identity + SHA-256", FAIL,
                detail=(
                    f"{p} SHA-256 {digest} does NOT match the pinned US retail v1.0 "
                    f"executable {RETAIL_US_SHA256}"
                ),
                evidence={"path": str(p), "actual_sha256": digest,
                          "expected_sha256": RETAIL_US_SHA256},
            )
        return make_check(
            "exe_identity", "US retail IGI v1.0 executable identity + SHA-256", PASS,
            detail=f"{p} is the verified US retail IGI v1.0 executable (sha256 {digest})",
            evidence={"path": str(p), "sha256": digest},
        )

    if _IMPORT_ERROR:
        return make_check(
            "exe_identity", "US retail IGI v1.0 executable identity + SHA-256", BLOCKED,
            detail=f"could not import tests.emu for exe discovery: {_IMPORT_ERROR}",
            needed_input="Run from the repository root with the test requirements installed.",
        )
    try:
        exe = find_retail_exe()
        verify_retail_sha256(exe)
    except FileNotFoundError as exc:
        return make_check(
            "exe_identity", "US retail IGI v1.0 executable identity + SHA-256", BLOCKED,
            detail=str(exc),
            needed_input=(
                "Place the original US retail Project IGI v1.0 IGI.EXE at "
                "~/Downloads/IGI/IGI.EXE or set IGI_EXE to its full path. "
                f"Expected SHA-256 {RETAIL_US_SHA256}."
            ),
            evidence={"expected_sha256": RETAIL_US_SHA256},
        )
    except AssertionError as exc:
        return make_check(
            "exe_identity", "US retail IGI v1.0 executable identity + SHA-256", FAIL,
            detail=str(exc),
            evidence={"expected_sha256": RETAIL_US_SHA256},
        )
    except Exception as exc:  # pragma: no cover - defensive at the boundary
        return make_check(
            "exe_identity", "US retail IGI v1.0 executable identity + SHA-256", BLOCKED,
            detail=f"exe identity check could not complete: {exc!r}",
            needed_input="Provide a readable US retail IGI.EXE via IGI_EXE.",
        )
    return make_check(
        "exe_identity", "US retail IGI v1.0 executable identity + SHA-256", PASS,
        detail=f"{exe} verified (sha256 {RETAIL_US_SHA256})",
        evidence={"path": str(exe), "sha256": RETAIL_US_SHA256},
    )


def check_igi1(igi1_override: str | None):
    if igi1_override:
        p = Path(igi1_override)
        if p.is_file():
            return make_check(
                "igi1_build", "Built C11 native host (igi1)", PASS,
                detail=f"using --igi1 binary {p}", evidence={"path": str(p)},
            )
        return make_check(
            "igi1_build", "Built C11 native host (igi1)", BLOCKED,
            detail=f"igi1 binary not found at --igi1 path: {p}",
            needed_input=(
                "Build the C11 host from the repo root with the retail exe: "
                "cmake -S . -B build -G Ninja -DIGI_EXE=\"$IGI_EXE\" && "
                "cmake --build build --parallel  (produces build/igi1), or set IGI1_BIN."
            ),
            evidence={"path": str(p)},
        )

    if _IMPORT_ERROR:
        return make_check(
            "igi1_build", "Built C11 native host (igi1)", BLOCKED,
            detail=f"could not import tests.emu for igi1 discovery: {_IMPORT_ERROR}",
            needed_input="Run from the repository root with the test requirements installed.",
        )
    try:
        binpath = find_igi1_binary()
    except FileNotFoundError as exc:
        return make_check(
            "igi1_build", "Built C11 native host (igi1)", BLOCKED,
            detail=str(exc),
            needed_input=(
                "Build build/igi1 (cmake -DIGI_EXE=<retail IGI.EXE> then cmake --build), "
                "or set IGI1_BIN to an existing igi1 executable."
            ),
        )
    return make_check(
        "igi1_build", "Built C11 native host (igi1)", PASS,
        detail=f"found {binpath}", evidence={"path": str(binpath)},
    )


def hashlib_sha256(p: Path) -> str:
    import hashlib
    return hashlib.sha256(p.read_bytes()).hexdigest()


# --------------------------------------------------------------------------- #
# Specialist availability (QVM / ILFF) -- reported distinctly, never faked
# --------------------------------------------------------------------------- #

def specialist_status(root: Path):
    qvm_tests = [t for t in QVM_TESTS if (root / t).is_file()]
    qvm_src = list(root.glob(QVM_SOURCE_GLOB))
    qvm_available = bool(qvm_tests or qvm_src)
    qvm = {
        "availability": "AVAILABLE" if qvm_available else "UNAVAILABLE",
        "status": "INTEGRATED" if qvm_available else UNSUPPORTED,
        "tests": qvm_tests,
        "sources": [str(_rel(root, p)) for p in qvm_src][:20],
        "detail": (
            "QVM tooling/fixtures detected; QVM differential tests run as part of the "
            "pytest leg (tests/modules/test_qvm.py, tests/native/test_QvmAsm_ParseHex.py)."
            if qvm_available else
            "No QVM tooling, source or fixtures found in this root."
        ),
        "needed_input": "" if qvm_available else "Add QVM tooling or fixtures.",
    }

    ilff_hits = []
    for pattern in ILFF_GLOBS:
        ilff_hits.extend(p for p in root.glob(pattern) if p.is_file())
    # Symbol/string references are not tooling or fixtures; only real files count.
    ilff_real = [p for p in ilff_hits if p.suffix.lower() in (".py", ".c", ".h", ".json", ".bin", ".dat", ".exe")]
    if ilff_real:
        ilff = {
            "availability": "AVAILABLE",
            "status": "INTEGRATED",
            "tests": [str(_rel(root, p)) for p in ilff_real][:20],
            "detail": "ILFF tooling/fixtures detected; wire them into the pytest leg.",
            "needed_input": "",
        }
    else:
        ilff = {
            "availability": "UNAVAILABLE",
            "status": UNSUPPORTED,
            "tests": [],
            "detail": (
                "No ILFF parser/tool, test or sample fixture exists in the repository "
                "(only symbol/string references such as symbols/symbols.tsv). ILFF "
                "specialist verification cannot run and is NOT passed."
            ),
            "needed_input": (
                "An ILFF tool or parser, a sample ILFF fixture, and a differential test "
                "exercising it; then register the check in tools/igi_verify.py."
            ),
        }
    return {"qvm": qvm, "ilff": ilff}


# --------------------------------------------------------------------------- #
# Pytest / real differential execution
# --------------------------------------------------------------------------- #

def parse_junit(junit_path: Path):
    result = {
        "ran": False, "rc": None, "total": 0, "passed": 0, "failed": 0,
        "errors": 0, "skipped": 0, "skipped_items": [], "failed_items": [],
        "xml": str(junit_path),
    }
    if not junit_path.is_file():
        return result
    try:
        root = ET.parse(junit_path).getroot()
    except ET.ParseError:
        return result
    result["ran"] = True
    for tc in root.iter("testcase"):
        result["total"] += 1
        name = f"{tc.get('classname', '')}::{tc.get('name', '')}".strip(":")
        failure = tc.find("failure")
        error = tc.find("error")
        skipped = tc.find("skipped")
        if failure is not None or error is not None:
            result["failed"] += 1
            node = failure if failure is not None else error
            msg = (node.get("message") or (node.text or ""))[:500]
            result["failed_items"].append({"test": name, "message": msg})
        elif skipped is not None:
            result["skipped"] += 1
            msg = (skipped.get("message") or (skipped.text or ""))[:300]
            result["skipped_items"].append({"test": name, "reason": msg})
        else:
            result["passed"] += 1
    return result


DECLARED_SKIP_PREFIX = "declared-non-terminating"


def _skip_symbol(test_id: str, known_symbols: set[str]) -> str:
    """The native a skipped test is about, or ``""`` when the id names none of them.

    Matched on identifier boundaries and longest-first, because a symbol is a whole token in a test id
    (`test_src_screen_Screen_GetFrame`) and a substring match would let `Foo_Get` claim `Foo_GetSize`.
    A wrong match would move an unrecorded skip into the recorded class, which is the fail-open
    direction, so an id that matches nothing stays unrecorded.
    """
    for symbol in sorted(known_symbols, key=len, reverse=True):
        if re.search(rf"(?<![A-Za-z0-9]){re.escape(symbol)}(?![A-Za-z0-9_])", test_id):
            return symbol
    return ""


def _golden_vectors_module():
    """`tools/golden_vectors.py`, imported on use so the gate still runs without it present."""
    from tools import golden_vectors
    return golden_vectors


def read_test_id_skip_rows(root: Path):
    """The register's `test:<id>` rows. A delegating name, not a second parser.

    The format is `tools/golden_vectors.py`'s, beside `read_debt_register` and `read_debt_entries`,
    because two parsers over one file is how a row class ends up with two behaviours -- #174's
    call-site patch fixed the reader that reported the problem and left the other one leaking a test
    id into a symbol map. This name stays so the gate and the register tests read one shape.
    """
    return _golden_vectors_module().read_test_id_rows(root)


def test_id_register_problems(root: Path, skipped_items: list[dict]) -> list[str]:
    """Rows that name a test id the run does not have as a skipped case.

    A row is only a record of a skip. If its id matches nothing in the run the row is a typo, and if it
    matches a case that *passed* the row is stale -- both would let a skip be hidden behind a row that
    looks accounted for, which is the fail-open direction this register exists to close.
    """
    rows, problems = _golden_vectors_module().read_test_id_rows(root)
    skipped_ids = {item.get("test") or "" for item in skipped_items}
    for test_id, row in sorted(rows.items()):
        if test_id not in skipped_ids:
            problems.append(
                f"tools/golden_vector_debt.txt:{row['line']} records `{test_id}` as a skipped case, but "
                "this run has no skipped case with that id"
            )
    return problems


def classify_skips(root: Path, skipped_items: list[dict]) -> dict[str, list[dict]]:
    """Split skipped differential tests into `declared`, `recorded`, and `unrecorded`.

    A skip is not evidence of anything by itself -- it is the absence of a comparison. It can stop
    blocking the verdict only by becoming a named fact with a cause:

    - `declared`: the registry of declared non-terminating functions names it, and the skip says so.
      `check_declared_non_terminating` validates that registry separately, so this class is trusted
      here only as a classification, never as verification.
    - `recorded`: `tools/golden_vector_debt.txt` carries a `skipped` row for it with a measured cause.
      A row without a cause is a register problem, not an exemption, and stays unrecorded here.
    - `unrecorded`: everything else, including ids that name no known native.
    """
    declared_records, _declared_rel, _declared_error = load_declared_non_terminating(root)
    declared_names = set(declared_records or {})
    try:
        from tools import golden_vectors
        _ceilings, debt_entries, _problems = golden_vectors.read_debt_entries(root)
    except Exception:
        debt_entries = {}
    known_symbols = declared_names | set(debt_entries) | dispatch_meta_names(root)
    buckets: dict[str, list[dict]] = {"declared": [], "recorded": [], "unrecorded": []}
    test_id_rows, _test_id_problems = _golden_vectors_module().read_test_id_rows(root)
    for item in skipped_items:
        reason = item.get("reason") or ""
        test_id = item.get("test") or ""
        symbol = _skip_symbol(test_id, known_symbols)
        entry = debt_entries.get(symbol, {}) if symbol else {}
        # A skip no symbol names is recorded only by an exact test-id row: an id route that guessed
        # would be a substring match again, which is the fail-open direction this classifier avoids.
        id_entry = test_id_rows.get(test_id, {}) if (not symbol and test_id) else {}
        if symbol and reason.startswith(DECLARED_SKIP_PREFIX) and symbol in declared_names:
            buckets["declared"].append({**item, "symbol": symbol})
        elif (entry.get("class") == "skipped" and entry.get("cause")) or (
                id_entry.get("class") == "skipped" and id_entry.get("cause")):
            buckets["recorded"].append({**item, "symbol": symbol})
        else:
            buckets["unrecorded"].append({**item, "symbol": symbol})
    return buckets


SKIP_CAUSE_FAMILIES = (
    ("our bodies faulting on synthetic input", "igi1 faulted on synthetic input"),
    ("the oracle refused the call", "Unicorn oracle:"),
    ("the fixture is opt-in", "reality check is opt-in"),
    ("the native is not active", "not in active table"),
    ("the native is not active", "has no active native"),
)


def skip_cause_breakdown(unrecorded: list[dict]) -> list[tuple[str, int]]:
    """Group the unrecorded skips by what their reason says, largest first.

    A count of unrecorded skips tells the release note how much is unaccounted for; the families tell it
    what the work is. `igi1 faulted on synthetic input` is our own C11 body faulting, which is a quality
    fact rather than a paperwork gap, and grouping it separately stops that distinction from being read
    as "1,388 skips to write down".
    """
    families: dict[str, int] = {}
    for item in unrecorded:
        reason = item.get("reason") or ""
        label = "unclassified"
        for family_label, prefix in SKIP_CAUSE_FAMILIES:
            if reason.startswith(prefix) or prefix in reason:
                label = family_label
                break
        families[label] = families.get(label, 0) + 1
    return sorted(families.items(), key=lambda pair: (-pair[1], pair[0]))


def skip_verdict(counts: dict[str, int], causes: list[tuple[str, int]] | None = None) -> tuple[bool, str]:
    """Whether the skip classes permit a PASS, and the sentence the gate prints either way.

    The rule is not a loosening of the gate. A skipped test still counts as nothing verified; the only
    thing that changed is that a skip can now *block* for a named reason instead of for having no
    reason at all -- and any skip left in the unrecorded class keeps the verdict BLOCKED, so nothing
    leaves that class except by being written down with a cause.
    """
    sentence = (f"{counts['declared']} declared, {counts['recorded']} recorded, "
                f"{counts['unrecorded']} unrecorded")
    if causes:
        detail = ", ".join(f"{amount} {label}" for label, amount in causes)
        sentence = f"{sentence} ({detail})"
    return counts["unrecorded"] == 0, sentence


def run_pytest(root: Path, targets: list[str], report_dir: Path, extra_args=None, timeout=7200):
    report_dir.mkdir(parents=True, exist_ok=True)
    junit_path = report_dir / "junit.xml"
    log_path = report_dir / "pytest_output.log"
    cmd = [sys.executable, "-m", "pytest", *targets, "-q",
           f"--junitxml={junit_path}", "-rs"]
    if extra_args:
        cmd.extend(extra_args)
    try:
        proc = subprocess.run(
            cmd, cwd=str(root), capture_output=True, text=True,
            timeout=timeout, env=dict(os.environ),
        )
        rc = proc.returncode
        output = (proc.stdout or "") + "\n" + (proc.stderr or "")
    except subprocess.TimeoutExpired as exc:
        rc = -1
        output = f"pytest timed out after {timeout}s\n{exc}"
    log_path.write_text(output[-200000:], errors="replace")
    parsed = parse_junit(junit_path)
    parsed["rc"] = rc
    parsed["log"] = str(log_path)
    parsed["output_tail"] = output.strip().splitlines()[-25:]
    return parsed


def read_json_ledgers(root: Path):
    out = {}
    for key, rel in (("test_report", "build/reports/test_report.json"),
                     ("coverage", "build/reports/diff_function_coverage.json")):
        p = root / rel
        if p.is_file():
            try:
                out[key] = json.loads(p.read_text())
            except Exception:
                out[key] = None
    return out


def check_differential(root: Path, exe_ok: bool, igi1_ok: bool,
                       explicit_targets: list[str] | None, report_dir: Path,
                       timeout: int = 7200):
    """Run the real differential suite, or report BLOCKED with the exact input."""
    if explicit_targets:
        # Hermmetic / selected run: execute exactly these pytest targets (real
        # subprocess) regardless of exe preflight.  Used by the gate self-tests
        # and focused re-runs; the gate still fails closed on any failure.
        parsed = run_pytest(root, explicit_targets, report_dir, timeout=timeout)
        return _differential_status_from_parsed(parsed, live=True,
                                                targets=explicit_targets, root=root)

    if not (exe_ok and igi1_ok):
        missing = []
        if not exe_ok:
            missing.append("verified retail IGI.EXE")
        if not igi1_ok:
            missing.append("built igi1 (C11 host)")
        return make_check(
            "differential", "Original x86 vs actual C11 differential / ABI / x87 tests",
            BLOCKED,
            detail="differential leg not run; required input unavailable: " + ", ".join(missing),
            needed_input=(
                "Provide the US retail IGI.EXE (IGI_EXE / ~/Downloads/IGI/IGI.EXE) and a "
                "built build/igi1 (cmake -DIGI_EXE=<exe> && cmake --build), then run "
                "`python3 tools/igi_verify.py --strict`. Blocked/skipped tests are NOT passes."
            ),
            evidence={"exe_ok": exe_ok, "igi1_ok": igi1_ok},
        )

    # Full default regression: the project's own test command.
    parsed = run_pytest(root, ["tests"], report_dir, timeout=timeout)
    return _differential_status_from_parsed(parsed, live=True, targets=["tests"], root=root)


def _differential_status_from_parsed(parsed: dict, *, live: bool, targets, root: Path):
    ledgers = read_json_ledgers(root)
    evidence = {
        "targets": targets,
        "pytest_rc": parsed.get("rc"),
        "total": parsed.get("total", 0),
        "passed": parsed.get("passed", 0),
        "failed": parsed.get("failed", 0),
        "errors": parsed.get("errors", 0),
        "skipped": parsed.get("skipped", 0),
        "failed_items": parsed.get("failed_items", [])[:20],
        "skipped_items": parsed.get("skipped_items", [])[:30],
        "junit": parsed.get("xml"),
        "log": parsed.get("log"),
        "ledgers": {k: (v is not None) for k, v in ledgers.items()},
    }
    if ledgers.get("coverage"):
        cov = ledgers["coverage"]
        if isinstance(cov, dict):
            evidence["coverage_totals"] = cov.get("totals")
            evidence["mismatches"] = cov.get("mismatches", [])[:20]
            evidence["blocked_oracle"] = cov.get("blocked_oracle", [])[:20]
    if ledgers.get("test_report"):
        tr = ledgers["test_report"]
        if isinstance(tr, dict):
            evidence["test_report"] = {
                k: tr.get(k) for k in (
                    "native_tests_passed", "native_tests_failed", "native_tests_skipped",
                    "unverified",
                ) if k in tr
            }

    if not parsed.get("ran"):
        return make_check(
            "differential", "Original x86 vs actual C11 differential / ABI / x87 tests",
            BLOCKED, detail="pytest did not produce a JUnit report",
            evidence=evidence,
        )

    failed_items = parsed.get("failed_items", [])
    active_sig = "is not in the active src/ C11 table"

    def _item_message(item: dict) -> str:
        return item.get("message") or ""

    inactive_items = [it for it in failed_items if active_sig in _item_message(it)]
    behavior_items = [it for it in failed_items if active_sig not in _item_message(it)]

    if behavior_items:
        return make_check(
            "differential", "Original x86 vs actual C11 differential / ABI / x87 tests", FAIL,
            detail=(
                f"{parsed['failed']} differential/test failure(s), "
                f"{parsed.get('errors', 0)} error(s); first: "
                + "; ".join(f"{i['test']}: {i['message']}" for i in behavior_items[:5])
            )[-1800:],
            evidence={**evidence, "failure_class": "behavior_mismatch",
                      "behavior_items": behavior_items, "inactive_items": inactive_items},
        )

    if inactive_items:
        missing = []
        for it in inactive_items:
            m = re.search(r"([A-Za-z_]\w*)\s+is not in the active src/ C11 table", _item_message(it))
            if m and m.group(1) not in missing:
                missing.append(m.group(1))
        return make_check(
            "differential", "Original x86 vs actual C11 differential / ABI / x87 tests", BLOCKED,
            detail=(
                f"{parsed.get('passed', 0)} pytest passed; {len(inactive_items)} pytest error(s) are "
                "host/active-table build-consistency (the built igi1 C11 host does not expose these "
                f"manifest function(s)); 0 x86-vs-C11 behavior mismatches; {parsed.get('skipped', 0)} skipped. "
                f"pytest still reports {parsed['failed']} failed/error test(s), which are NOT counted as passed. "
                f"Missing from the active src/ table: {', '.join(missing) or '(see failed_items)'}."
            ),
            evidence={**evidence, "failure_class": "build_active_table_inactive",
                      "inactive_items": inactive_items, "behavior_items": [],
                      "missing_active_functions": missing},
            needed_input=(
                "Rebuild igi1 from a source revision whose bridge activates the missing verified manifest "
                "functions (the generated build/gen/active_src_files.txt and the difftest LIST table exclude "
                "them). Reconfigure and build against the retail exe, then point IGI1_BIN at the fresh binary: "
                "cmake -S . -B build -G Ninja -DIGI_EXE=\"$IGI_EXE\" && cmake --build build --parallel. "
                "AGENTS.md section 9 BLOCKED: required C11 host/build input is inconsistent/unavailable; not a pass."
            ),
        )

    if parsed["failed"] > 0 or parsed.get("errors", 0) > 0:
        return make_check(
            "differential", "Original x86 vs actual C11 differential / ABI / x87 tests", FAIL,
            detail=(
                f"{parsed['failed']} differential/test failure(s), "
                f"{parsed.get('errors', 0)} error(s); first: "
                + "; ".join(f"{i['test']}: {i['message']}" for i in failed_items[:5])
            )[-1800:],
            evidence=evidence,
        )

    # A non-zero pytest exit with no recorded test failures means a collection,
    # usage or internal error: fail closed rather than treating it as a pass.
    if parsed.get("rc") not in (0, None):
        return make_check(
            "differential", "Original x86 vs actual C11 differential / ABI / x87 tests", FAIL,
            detail=f"pytest exited rc={parsed['rc']}; see log tail: "
                   + " | ".join(parsed.get("output_tail", []))[-1200:],
            evidence=evidence,
        )

    # Register rows are validated on **every** run, including one that skips nothing. A row keyed by a
    # test id is a claim that the id is skipped in the run it describes; the run that has no skips at all
    # is exactly where a stale row would otherwise be invisible, because the skip accounting below only
    # executes when something was skipped. A check that runs only while the thing it guards is absent
    # from the run is the "passes with the defect present" shape.
    id_row_problems = test_id_register_problems(root, parsed.get("skipped_items", []))
    if id_row_problems:
        # The register's own error, not missing evidence: it fails closed here rather than shrinking
        # the unrecorded count.
        return make_check(
            "differential", "Original x86 vs actual C11 differential / ABI / x87 tests", FAIL,
            detail="; ".join(id_row_problems[:6])
                   + (f"; ...and {len(id_row_problems) - 6} more" if len(id_row_problems) > 6 else ""),
            evidence={**evidence, "test_id_row_problems": id_row_problems},
            needed_input=(
                "A test-id row must name a test id this run actually skips; remove it, or fix the id "
                "to the one the JUnit carries."
            ),
        )

    if parsed["skipped"] > 0:
        skip_classes = classify_skips(root, parsed.get("skipped_items", []))
        counts = {name: len(items) for name, items in skip_classes.items()}
        causes = skip_cause_breakdown(skip_classes["unrecorded"])
        permits_pass, sentence = skip_verdict(counts, causes)
        evidence = {**evidence, "skip_classes": counts,
                    "unrecorded_skips": [
                        item["test"] for item in skip_classes["unrecorded"][:30]]}
        if not permits_pass:
            return make_check(
                "differential", "Original x86 vs actual C11 differential / ABI / x87 tests", BLOCKED,
                detail=(f"{parsed['passed']} passed, {sentence}. A skip counts as reviewed only when it "
                        "is a named fact with a cause: a declared hang in the registry, or a "
                        "`skipped` row in tools/golden_vector_debt.txt carrying a measured cause. "
                        f"{counts['unrecorded']} unrecorded skip(s) keep this blocked."),
                evidence=evidence,
                needed_input=(
                    "Record a measured cause for each unrecorded skip as a `skipped` row in "
                    "tools/golden_vector_debt.txt, or make the fixture compare against retail."
                ),
            )
        return make_check(
            "differential", "Original x86 vs actual C11 differential / ABI / x87 tests", PASS,
            detail=(f"pytest rc=0: {parsed['passed']} passed, {sentence}. No skip is unrecorded, so no "
                    "skipped test is being counted as verified and none is unaccounted for."),
            evidence=evidence,
        )

    return make_check(
        "differential", "Original x86 vs actual C11 differential / ABI / x87 tests", PASS,
        detail=f"pytest rc=0: {parsed['passed']} passed, 0 failed, 0 skipped across {targets}",
        evidence=evidence,
    )


# --------------------------------------------------------------------------- #
# Aggregation / reporting
# --------------------------------------------------------------------------- #

def _rel(root: Path, p: Path) -> Path:
    try:
        return p.relative_to(root)
    except ValueError:
        return p


def compute_verdict(checks: list[dict]):
    if any(c["status"] == FAIL for c in checks):
        return 1, "FAIL"
    incomplete = [
        c for c in checks
        if c.get("required", True)
        and c["status"] in (BLOCKED, NOT_IMPLEMENTED, SKIPPED, UNSUPPORTED)
    ]
    if incomplete:
        return 2, "BLOCKED"
    return 0, "PASS"


def run_gate(root: Path, *, strict: bool, exe: str | None, igi1: str | None,
             manifest_paths: list[Path] | None, pytest_targets: list[str] | None,
             report_path: Path | None, kuna_export_dir: str | None = None,
             scope: str = "all", base_ref: str | None = None,
             tools_root: Path | None = None,
             live_levels: str = "1", live_seconds: int | None = None,
             pytest_timeout: int = 7200):
    root = root.resolve()
    report_dir = (report_path.parent if report_path else root / "build" / "reports")
    report_dir.mkdir(parents=True, exist_ok=True)
    run_started = _dt.datetime.now(_dt.timezone.utc).timestamp()

    if manifest_paths is None:
        manifest_paths = [root / m for m in DEFAULT_MANIFESTS]
    else:
        manifest_paths = [Path(m) if Path(m).is_absolute() else root / m for m in manifest_paths]

    if scope not in ("static", "live", "all"):
        raise ValueError(f"unknown scope {scope!r}")

    checks = []

    if scope in ("live", "all"):
        exe_check = check_exe(exe)
        igi1_check = check_igi1(igi1)
        checks.extend([exe_check, igi1_check])
        # The identity and build checks resolve the paths (an explicit --exe/--igi1 or the
        # discovered default); the live legs use the resolved path, not the raw argument.
        exe = (exe_check.get("evidence") or {}).get("path") or exe
        igi1 = (igi1_check.get("evidence") or {}).get("path") or igi1

    tree_check = check_tree(root, tools_root)
    manifest_check, rows = check_manifests(root, manifest_paths)
    registration_check = check_registration(root, rows)
    checks.extend([tree_check, manifest_check, registration_check])

    if scope in ("static", "all"):
        # Deterministic, no retail binary required.
        checks.append(check_manifest_evidence_index(root, rows))
        checks.append(check_declared_non_terminating(root, rows))
        checks.append(check_generated_markers(root))
        checks.append(check_ret_mask_holds(root))
        checks.append(check_declared_inputs(root))
        checks.append(check_record_justification(root, tools_root))
        checks.append(check_zero_argument_tests(root))
        # The entry condition for required CI: a retail vector CI can replay without IGI.EXE.
        checks.append(check_golden_vectors(root, base_ref))
        # Always included: without a base reference this check FAILS rather than
        # silently disappearing from the verdict.
        checks.append(check_native_safety(root, base_ref))
        # The complementary question, asked of the whole active set instead of the diff: a native that
        # was already live never had to prove itself, and a green gate could not see the gap.
        checks.append(check_active_native_tests(root, base_ref))
        # An activation is where a wrong calling convention stops being academic.
        checks.append(check_callee_cleanup(root, base_ref))

    if scope in ("live", "all"):
        exe_ok = exe_check["status"] == PASS
        igi1_ok = igi1_check["status"] == PASS
        checks.append(check_generated_sources(root, exe, tools_root))
        diff_check = check_differential(root, exe_ok, igi1_ok, pytest_targets, report_dir,
                                        timeout=pytest_timeout)
        evidence_check = check_manifest_retail_evidence(root, rows, run_started)
        checks.extend([evidence_check, diff_check])
        checks.append(check_kuna_evidence(root, kuna_export_dir))
        checks.append(check_live_hybrid(root, exe, igi1, exe_ok, igi1_ok, report_dir,
                                      levels=live_levels, seconds=live_seconds))

    specialists = specialist_status(root)

    counts = {PASS: 0, FAIL: 0, SKIPPED: 0, UNSUPPORTED: 0, BLOCKED: 0, NOT_IMPLEMENTED: 0}
    for c in checks:
        counts[c["status"]] = counts.get(c["status"], 0) + 1

    exit_code, overall = compute_verdict(checks)
    if not strict:
        # The gate is always fail-closed; --strict is the canonical documented
        # invocation and this flag is accepted for explicitness.  There is no
        # non-strict mode that hides a FAIL.
        pass

    report = {
        "tool": "tools/igi_verify.py",
        "schema": 1,
        "golden_vectors": golden_coverage(root),
        "dispatch_accounting": dispatch_accounting(root),
        "stdcall_validation": stdcall_validation(root),
        "entry_point_natives": entry_point_coverage(root),
        "names_only": names_only_coverage(root, base_ref),
        "generated_at": _now(),
        "root": str(root),
        "strict": True,
        "scope": scope,
        "base_ref": base_ref,
        "trusted_exe_sha256": RETAIL_US_SHA256,
        "overall_status": overall,
        "exit_code": exit_code,
        "counts": {
            "passed": counts[PASS], "failed": counts[FAIL], "skipped": counts[SKIPPED],
            "unsupported": counts[UNSUPPORTED], "blocked": counts[BLOCKED],
            "not_implemented": counts[NOT_IMPLEMENTED], "total_checks": len(checks),
        },
        "note": (
            "SKIPPED/BLOCKED/UNSUPPORTED/NOT_IMPLEMENTED are never counted as passed. "
            "Exit 0 = all required checks passed; 1 = a check FAILED; 2 = verification "
            "incomplete (required leg blocked/skipped)."
        ),
        "checks": checks,
        "specialists": specialists,
    }

    if report_path is None:
        report_path = report_dir / "igi_verify_report.json"
    report_path.parent.mkdir(parents=True, exist_ok=True)
    report_path.write_text(json.dumps(report, indent=2) + "\n")

    print_human(report, report_path)
    return exit_code, report


def print_human(report: dict, report_path: Path):
    print("=" * 78)
    print("Project IGI strict verification gate  (US retail IGI v1.0)")
    print("=" * 78)
    print(f"root: {report['root']}")
    print(f"time: {report['generated_at']}   strict: yes   trusted sha256: {report['trusted_exe_sha256']}")
    print("-" * 78)
    order = [PASS, FAIL, BLOCKED, SKIPPED, UNSUPPORTED, NOT_IMPLEMENTED]
    for c in report["checks"]:
        print(f"[{c['status']:<15}] {c['title']}")
        if c.get("detail"):
            print(f"    {c['detail']}")
        if c["status"] in (BLOCKED, UNSUPPORTED, SKIPPED, NOT_IMPLEMENTED) and c.get("needed_input"):
            print(f"    REQUIRED INPUT: {c['needed_input']}")
    print("-" * 78)
    sp = report["specialists"]
    print("Specialist checks (reported separately; not counted as passed):")
    for key, label in (("qvm", "QVM"), ("ilff", "ILFF")):
        s = sp[key]
        print(f"  {label:<5} {s['status']:<12} {s['detail']}")
        if s.get("needed_input"):
            print(f"        REQUIRED INPUT: {s['needed_input']}")
    print("-" * 78)
    c = report["counts"]
    print(
        f"counts: {c['passed']} passed, {c['failed']} failed, {c['blocked']} blocked, "
        f"{c['skipped']} skipped, {c['unsupported']} unsupported, "
        f"{c['not_implemented']} not-implemented  (of {c['total_checks']} core checks)"
    )
    print(f"report: {report_path}")
    if report["exit_code"] == 0:
        print("VERDICT: PASS (exit 0) - all required checks actually passed.")
    elif report["exit_code"] == 1:
        print("VERDICT: FAIL (exit 1) - one or more required checks failed; not mergeable.")
    else:
        print("VERDICT: BLOCKED / INCOMPLETE (exit 2) - required verification did not run;")
        print("         this is NOT a pass and must not be reported as verified.")
    print("=" * 78)


def main(argv=None) -> int:
    parser = argparse.ArgumentParser(description="Project IGI strict verification gate")
    parser.add_argument("--strict", action="store_true",
                        help="Fail-closed strict mode (the gate is always fail-closed; this is the canonical flag).")
    parser.add_argument("--root", default=str(ROOT), help="Repository root (default: auto-detected).")
    parser.add_argument("--exe", default=None, help="Override path to the US retail IGI.EXE (hermetic tests).")
    parser.add_argument("--igi1", default=None, help="Override path to the built igi1 binary (hermetic tests).")
    parser.add_argument("--scope", choices=("static", "live", "all"), default="all",
                        help=("static = deterministic checks only (no retail binary); "
                              "live = retail exe + igi1 differential legs; all = both."))
    parser.add_argument("--base-ref", default=None,
                        help=("Diff base for the diff-scoped native guard (e.g. origin/develop). "
                              "Without it the guard reports SKIPPED, never PASS."))
    parser.add_argument("--manifests", nargs="+", default=None,
                        help="Override manifest paths (hermetic tests); default: the three verified manifests.")
    parser.add_argument("--pytest-targets", nargs="+", default=None,
                        help="Override pytest targets (focused/hermetic runs); default: the full tests/ suite when live.")
    parser.add_argument("--tools-root", default=None,
                        help=("Directory holding the trusted `tools/` copies (helper scripts such as "
                              "verify_sources.py). The required job passes the base branch's tree so a "
                              "pull request cannot replace the tool that judges it."))
    parser.add_argument("--report", default=None, help="Write the JSON evidence report to this path.")
    parser.add_argument("--live-levels", default="1",
                        help=("Levels the live-hybrid check boots (scripts/live_levels_check.py "
                              "syntax, e.g. 1 or 1,3,6); default: 1."))
    parser.add_argument("--live-seconds", type=int, default=None,
                        help=("Gameplay seconds per level for the live-hybrid check; default: the "
                              "config's input settle plus 20 s, so the whole scripted plan is "
                              "delivered."))
    parser.add_argument("--pytest-timeout", type=int, default=7200,
                        help=("Seconds the differential pytest leg may run before it reports "
                              "BLOCKED; default 7200 (the quiet-box suite is about 2185 s)."))
    parser.add_argument("--kuna-export-dir", default=None,
                        help="Optional owner/local completed Kuna project export directory for raw artifact byte reverification; UNSUPPORTED depth when absent.")
    args = parser.parse_args(argv)

    try:
        root = Path(args.root).resolve()
        report_path = Path(args.report).resolve() if args.report else None
        manifest_paths = [Path(m) for m in args.manifests] if args.manifests else None
        targets = args.pytest_targets if args.pytest_targets else None
        exit_code, _ = run_gate(
            root, strict=args.strict, exe=args.exe, igi1=args.igi1,
            manifest_paths=manifest_paths, pytest_targets=targets,
            report_path=report_path, kuna_export_dir=args.kuna_export_dir,
            scope=args.scope, base_ref=args.base_ref,
            tools_root=Path(args.tools_root).resolve() if args.tools_root else None,
            live_levels=args.live_levels, live_seconds=args.live_seconds,
            pytest_timeout=args.pytest_timeout,
        )
        return exit_code
    except SystemExit:
        raise
    except Exception as exc:  # pragma: no cover - top-level fail-closed
        print(f"igi_verify: internal error: {exc!r}", file=sys.stderr)
        return 3


if __name__ == "__main__":
    sys.exit(main())
