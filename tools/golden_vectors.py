"""Read, validate and staleness-check the committed golden-vector corpus.

A golden vector is a retail-recorded expectation: the observables of one
differential case, captured from the US retail machine code through the oracle,
committed so CI can replay them against the C11 body without `IGI.EXE`. The
format is specified in `docs/GOLDEN_VECTORS.md`.

Consumers (the gate's enforceable check, the per-native evidence bundle) must
call `iter_vectors`, `validate` and `is_stale` rather than re-implement hashing:
two implementations of the canonical form will disagree the first time it
changes.
"""
from __future__ import annotations

import hashlib
import json
import re
from pathlib import Path

SCHEMA = "igi-golden-vector/1"
# The US retail v1.0 executable every vector is recorded against.
EXE_SHA256 = "dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01"
GOLDEN_ROOT = Path("tests") / "golden"
DEBT_REGISTER = Path("tools") / "golden_vector_debt.txt"

# Observables the differential runtime compares. EFLAGS are absent on purpose:
# runtime/src/difftest.c never compares them, so a recorded flags value would be
# fabricated rather than measured.
REQUIRED_KEYS = ("schema", "recorded", "target", "cases", "content_hash")
CASE_KEYS = ("case_id", "inputs", "fixture_sha256", "expected")
EXPECTED_KEYS = ("status", "eax", "esp_delta", "callee_saved_intact", "x87", "mem")


def canonical_bytes(obj) -> bytes:
    """The canonical form both hashes are taken over."""
    return json.dumps(obj, sort_keys=True, separators=(",", ":"), ensure_ascii=False).encode("utf-8")


def sha256(obj) -> str:
    return hashlib.sha256(canonical_bytes(obj)).hexdigest()


def content_hash(vec: dict) -> str:
    body = {k: v for k, v in vec.items() if k != "content_hash" and not k.startswith("_")}
    return sha256(body)


def fixture_hash(args, mem) -> str:
    """Hash of one case's inputs: `args` plus the seeded windows, nothing else."""
    return sha256({"args": [int(a) for a in args],
                   "mem": [{"addr": int(a), "bytes": (b.hex() if isinstance(b, (bytes, bytearray)) else b)}
                           for a, b in sorted(mem.items())]})


def vector_path(root: Path, module: str, symbol: str) -> Path:
    return root / GOLDEN_ROOT / module / f"{symbol}.json"


def iter_vectors(root: Path):
    """Yield every parsed vector in the corpus, in path order."""
    base = root / GOLDEN_ROOT
    if not base.is_dir():
        return
    for path in sorted(base.rglob("*.json")):
        try:
            vec = json.loads(path.read_text())
        except json.JSONDecodeError as exc:  # a corrupt file is a finding, not a skip
            raise ValueError(f"{path}: not valid JSON: {exc}") from exc
        vec["_path"] = str(path.relative_to(root))
        yield vec


def _hex_bytes(value) -> bytes:
    if not isinstance(value, str) or len(value) % 2:
        raise ValueError(f"bytes must be an even-length hex string, got {value!r}")
    if re.search(r"[^0-9A-Fa-f]", value):
        raise ValueError(f"bytes must be hex, got {value!r}")
    return bytes.fromhex(value)


def validate(vec: dict) -> list[str]:
    """Return the reasons `vec` is not a valid golden vector; empty means valid."""
    problems: list[str] = []
    for key in REQUIRED_KEYS:
        if key not in vec:
            problems.append(f"missing top-level key {key!r}")
    if problems:
        return problems

    if vec["schema"] != SCHEMA:
        problems.append(f"schema {vec['schema']!r} != {SCHEMA!r}")

    recorded = vec["recorded"]
    if recorded.get("exe_sha256") != EXE_SHA256:
        problems.append(f"recorded.exe_sha256 {recorded.get('exe_sha256')!r} is not the pinned retail exe")

    target = vec["target"]
    if not isinstance(target.get("address"), int):
        problems.append("target.address must be an integer")
    if "eflags" in vec.get("observables_unavailable", []) is False:
        problems.append("eflags must be listed in observables_unavailable (the runtime does not compare flags)")

    cases = vec.get("cases")
    if not isinstance(cases, list) or not cases:
        problems.append("cases must be a non-empty list")
        cases = []
    seen = set()
    for i, case in enumerate(cases):
        where = f"cases[{i}]"
        for key in CASE_KEYS:
            if key not in case:
                problems.append(f"{where} missing {key!r}")
        case_id = case.get("case_id")
        if case_id in seen:
            problems.append(f"{where} duplicate case_id {case_id!r}")
        seen.add(case_id)
        inputs = case.get("inputs", {})
        args = inputs.get("args")
        if not isinstance(args, list) or not all(isinstance(a, int) for a in args):
            problems.append(f"{where} inputs.args must be a list of integers")
        mem = inputs.get("mem", [])
        try:
            got_mem = {int(m["addr"]): _hex_bytes(m["bytes"]) for m in mem}
        except (KeyError, TypeError, ValueError) as exc:
            problems.append(f"{where} inputs.mem malformed: {exc}")
            got_mem = {}
        if isinstance(args, list) and all(isinstance(a, int) for a in args):
            want = fixture_hash(args, got_mem)
            if case.get("fixture_sha256") != want:
                problems.append(f"{where} fixture_sha256 does not recompute (a seeded value was edited)")

        expected = case.get("expected", {})
        for key in EXPECTED_KEYS:
            if key not in expected:
                problems.append(f"{where}.expected missing {key!r}")
        if "eflags" in expected:
            problems.append(f"{where}.expected carries eflags, which the runtime never compares")
        if expected.get("status") != "IDENTICAL":
            problems.append(f"{where}.expected.status must be 'IDENTICAL' (faults are not expectations)")
        try:
            for m in expected.get("mem", []):
                _hex_bytes(m["bytes"])
        except (KeyError, TypeError, ValueError) as exc:
            problems.append(f"{where}.expected.mem malformed: {exc}")

    if vec.get("content_hash") != content_hash(vec):
        problems.append("content_hash does not recompute (record was edited or re-sorted)")
    return problems


def _symbol_addresses(root: Path) -> dict[str, int]:
    table = root / "symbols" / "symbols.tsv"
    out: dict[str, int] = {}
    if not table.is_file():
        return out
    for line in table.read_text().splitlines():
        parts = line.split("\t")
        if len(parts) < 2:
            continue
        for token in parts:
            token = token.strip()
            if re.fullmatch(r"0x[0-9A-Fa-f]{8}", token):
                out[parts[0].strip()] = int(token, 16)
                break
    return out


def is_stale(vec: dict, root: Path) -> str | None:
    """Why this vector can no longer be trusted, or None when it is current."""
    target = vec["target"]
    symbol, address = target.get("symbol"), target.get("address")
    table = _symbol_addresses(root)
    if table and symbol in table and table[symbol] != address:
        return f"target.address {address:#010X} no longer matches {symbol} at {table[symbol]:#010X} in symbols/symbols.tsv"
    source = root / (target.get("source") or "")
    if target.get("source") and source.is_file():
        recorded_at = vec["recorded"].get("at", "")
        stamp = vec["recorded"].get("source_mtime")
        if stamp is not None and source.stat().st_mtime > float(stamp):
            return f"{target['source']} changed after the vector was recorded at {recorded_at}"
    return None


def load_inputs(case: dict) -> tuple[list[int], dict[int, bytes]]:
    """Return (args, {addr: seeded bytes}) for replay."""
    args = [int(a) for a in case["inputs"]["args"]]
    mem = {int(m["addr"]): _hex_bytes(m["bytes"]) for m in case["inputs"]["mem"]}
    return args, mem


def load_expected(case: dict) -> dict:
    expected = dict(case["expected"])
    expected["mem"] = {int(m["addr"]): _hex_bytes(m["bytes"]) for m in expected.get("mem", [])}
    return expected


def read_debt(root: Path) -> dict[str, str]:
    """`Symbol address reason` lines from the debt register, shaped like the other registers."""
    path = root / DEBT_REGISTER
    out: dict[str, str] = {}
    if not path.is_file():
        return out
    for raw in path.read_text().splitlines():
        line = raw.split("#", 1)[0].strip()
        if not line:
            continue
        parts = line.split(None, 2)
        out[parts[0]] = parts[2] if len(parts) > 2 else ""
    return out
