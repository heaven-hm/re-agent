"""Record retail golden vectors by replaying the existing dedicated fixtures.

A pytest plugin, loaded with `-p tools.record_golden_vectors` and enabled by
`IGI_RECORD_GOLDEN=1`, that wraps `tests.harness.Harness.check`. Every call that
*passes* its differential comparison becomes a case in the corpus; nothing else
does, so a vector can only exist for a fixture that already compares against US
retail. No test is modified: the fixture the test already declares is what gets
recorded.

    IGI_RECORD_GOLDEN=1 python3 -m pytest tests/native -q \
        -p tools.record_golden_vectors

The observables are the ones `tests/harness.py` and `runtime/src/difftest.c`
actually compare: the ABI return (retail side), the callee-saved state, `fcw`
(and `fsw`/`ftop` where the harness exposes them), and the byte-exact post-state
of every seeded and watched window. EFLAGS are not recorded because they are not
compared; `docs/GOLDEN_VECTORS.md` says why.

`--report` (via `python3 tools/record_golden_vectors.py --report`) prints the
corpus against the active-native set and writes the debt register.
"""
from __future__ import annotations

import argparse
import datetime as _dt
import hashlib
import json
import os
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parent.parent))

import golden_vectors as gv  # noqa: E402  (tools/ is a flat module dir on sys.path)

# This recorder fills the corpus that `tools/golden_vectors.py` (the gate lane's
# reader) validates and the replay test consumes. Both hashes come from there so
# there is exactly one canonical form.


def _utc_now() -> str:
    return _dt.datetime.now(_dt.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")


def _repo_root() -> Path:
    return Path(__file__).resolve().parent.parent


def _recorded_session(root: Path) -> dict:
    igi1 = root / "build" / "igi1"
    igi1_sha = hashlib.sha256(igi1.read_bytes()).hexdigest() if igi1.is_file() else ""
    tree = os.environ.get("IGI_RECORD_TREE") or _git_tree(root)
    return {
        "exe_sha256": gv.RETAIL_SHA256,
        "by": "tools/record_golden_vectors.py",
        "at": _utc_now(),
        "tree": tree,
        "igi1_sha256": igi1_sha,
        "session": "from-scratch build, retail exe present, fixture replayed through tests/harness.py",
    }


def _git_tree(root: Path) -> str:
    import subprocess

    out = subprocess.run(["git", "-C", str(root), "rev-parse", "--short", "HEAD"],
                         capture_output=True, text=True)
    return f"HEAD@{out.stdout.strip()}" if out.returncode == 0 else "unknown"


STACK_AND_REGISTER = ("esp_delta", "ebx", "esi", "edi", "ebp")


def stack_and_register_observables(result) -> dict:
    """The stack delta and the four callee-saved registers, measured or explicitly not.

    One field, whole: the harness reports `esp_delta` and `ebx`/`esi`/`edi`/`ebp` together, so a measured
    value beside an absent one would read as a completed register comparison and is not one. These fields used
    to be written as literals -- `None` and `True` -- which put a fabricated pass inside the evidence file:
    `callee_saved_intact: true` claimed a comparison that never happened.
    """
    measured = {name: getattr(result, name, None) for name in STACK_AND_REGISTER}
    if any(value is None for value in measured.values()):
        return {name: gv.UNCOMPARED for name in STACK_AND_REGISTER}
    return measured


def uncompared_reasons(result) -> dict[str, str]:
    """Reasons for the stack/register class, or nothing when the harness measured it.

    A comparison that spanned a harness restart is `uncompared` with that reason: entry and exit values from
    two different children are not a delta, and stitching them would be inventing one.
    """
    if getattr(result, "esp_delta", None) is not None:
        return {}
    reason = getattr(result, "uncompared_reason", None) or (
        "the harness did not report the stack delta and callee-saved registers for this call")
    return {name: str(reason) for name in STACK_AND_REGISTER}


def _case_id(index: int, test_id: str) -> str:
    leaf = test_id.rsplit("::", 1)[-1].split(" (")[0].strip() or "case"
    return f"{leaf}-{index}"


def record_check(harness, name, args, mem, watch, res, index: int) -> Path | None:
    """Write one case for a passing `Harness.check` call. Returns the vector path.

    `mem` is the input state to pin: the caller passes the fixture's explicit
    `mem=` when it declared one, otherwise the regions `Harness.check` actually
    compared (which is how a `setup`-seeded fixture becomes recordable).
    """
    root = _repo_root()
    out_dir = Path(os.environ.get("IGI_RECORD_GOLDEN_DIR") or "") if os.environ.get("IGI_RECORD_GOLDEN_DIR") else root
    emu = harness.emu
    fn = emu.by_name(name)
    seeded = {int(a): bytes(d) for a, d in (mem or {}).items()}
    windows = dict(seeded)
    for addr, length in (watch or {}).items():
        windows.setdefault(int(addr), emu.read(int(addr), int(length)))
    post = {a: emu.read(a, len(d)) for a, d in windows.items()}
    test_id = os.environ.get("PYTEST_CURRENT_TEST", "")
    test_id = test_id.split(" (")[0]

    case = {
        "case_id": _case_id(index, test_id),
        "provenance": {"test_node": test_id, "fixture_id": f"{name}:{index}"},
        "inputs": {
            "args": [int(a) for a in args],
            "mem": [{"addr": a, "bytes": d.hex()} for a, d in sorted(seeded.items())],
        },
        "fixture_sha256": gv.fixture_sha256({"args": [int(a) for a in args],
                                                 "mem": [{"addr": a, "bytes": d.hex()}
                                                         for a, d in sorted(seeded.items())]}),
        "expected": {
            "status": "IDENTICAL",
            "eax": int(res.oracle_eax if getattr(res, "oracle_eax", None) is not None else res.eax),
            **stack_and_register_observables(res),
            "x87": ({"fcw": res.fcw} if getattr(res, "fcw", None) is not None else None),
            "mem": [{"addr": a, "bytes": d.hex()} for a, d in sorted(post.items())],
        },
        "uncompared": uncompared_reasons(res),
    }

    if fn.name in gv.read_declared_non_terminating(root):
        # The reader only accepts a vector for a declared non-terminating native when the
        # case says the call actually compared; reaching this line means `Harness.check`
        # returned instead of skipping, so the comparison ran against retail.
        case["replay"] = {"compared": True}

    path = out_dir / gv.GOLDEN_DIR / fn.module / f"{fn.name}.json"
    existing = json.loads(path.read_text()) if path.is_file() else None
    if existing is not None:
        existing.pop("_path", None)
        cases = [c for c in existing.get("cases", []) if c.get("case_id") != case["case_id"]]
        cases.append(case)
        vec = existing
        vec["cases"] = cases
        vec["recorded"] = _recorded_session(root)
        vec["target"] = _target(fn)
    else:
        vec = {
            "schema": gv.SCHEMA,
            "recorded": _recorded_session(root),
            "target": _target(fn),
            "observables_unavailable": ["eflags"],
            "cases": [case],
        }
    vec["content_hash"] = gv.vector_content_hash(vec)
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(vec, indent=1, sort_keys=True) + "\n")
    return path


def _target(fn) -> dict:
    root = _repo_root()
    arg_is_ptr = [i for i in range(fn.nargs) if fn.arg_is_ptr & (1 << i)]
    return {
        "symbol": fn.name,
        "address": int(fn.addr),
        "module": fn.module,
        "source": f"src/{fn.module}/{fn.name}.c",
        "signature": _signature(root, fn),
        "nargs": int(fn.nargs),
        "arg_is_ptr": arg_is_ptr,
        "ret_mask": int(fn.ret_mask),
    }


def _signature(root: Path, fn) -> str:
    path = root / "src" / fn.module / f"{fn.name}.c"
    if not path.is_file():
        return ""
    for line in path.read_text().splitlines():
        stripped = line.strip()
        if stripped.startswith(fn.name + "(") or stripped.startswith(f"void {fn.name}("):
            return stripped.rstrip("{").strip()
    return ""


# ---------------------------------------------------------------------------
# pytest plugin
# ---------------------------------------------------------------------------
_COUNTS: dict[str, int] = {}
_WRITTEN: list[str] = []
_NOTHING: dict[str, dict[str, object]] = {}
_DEFAULT_COUNTER = Path("build") / "reports" / "golden_record_counter.json"


def _max_case_bytes() -> int:
    return int(os.environ.get("IGI_RECORD_GOLDEN_MAX_BYTES") or 65536)


def _nothing_reason(res, kwargs) -> str | None:
    """Why this passing check yields no vector, or None when it does.

    A fixture shape that records nothing has to say so: the corpus size is then
    explained rather than assumed, and the debt register can carry the reason.
    """
    seeded = kwargs.get("mem") or getattr(res, "compared_regions", None) or {}
    args = list(kwargs.get("_args") or getattr(res, "compared_args", None) or ())
    if not seeded and not args:
        return "fixture pins no inputs: no `mem=`, no compared regions, no arguments"
    total = sum(len(bytes(d)) for d in seeded.values())
    if total > _max_case_bytes():
        return (f"input state is {total} bytes, above the {_max_case_bytes()}-byte "
                f"per-case cap (IGI_RECORD_GOLDEN_MAX_BYTES)")
    return None


def _note_nothing(name: str, reason: str) -> None:
    entry = _NOTHING.setdefault(name, {"reason": reason, "calls": 0})
    entry["calls"] = int(entry["calls"]) + 1


def _write_counter(root: Path) -> Path:
    path = Path(os.environ.get("IGI_RECORD_GOLDEN_COUNTER") or root / _DEFAULT_COUNTER)
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps({
        "at": _utc_now(),
        "tree": _recorded_session(root)["tree"],
        "recorded_cases": len(_WRITTEN),
        "recorded_vectors": len(set(_WRITTEN)),
        "recorded_nothing": _NOTHING,
    }, indent=1, sort_keys=True) + "\n")
    return path


def pytest_configure(config):
    if os.environ.get("IGI_RECORD_GOLDEN") not in ("1", "true", "yes"):
        return
    from tests import harness as harness_mod

    original = harness_mod.Harness.check

    def check(self, name, args=(), **kwargs):
        res = original(self, name, args=args, **kwargs)
        if not isinstance(name, str):
            return res
        resolved = list(getattr(res, "compared_args", None) or args or ())
        reason = _nothing_reason(res, {"mem": kwargs.get("mem"), "_args": resolved})
        if reason is not None:
            _note_nothing(name, reason)
            return res
        index = _COUNTS.get(name, 0)
        _COUNTS[name] = index + 1
        seeded = kwargs.get("mem") or getattr(res, "compared_regions", None) or {}
        path = record_check(self, name, resolved, seeded, kwargs.get("watch"), res, index)
        if path is not None:
            _WRITTEN.append(str(path))
        return res

    harness_mod.Harness.check = check


def pytest_sessionfinish(session, exitstatus):
    if os.environ.get("IGI_RECORD_GOLDEN") not in ("1", "true", "yes"):
        return
    print(f"\n[golden] recorded {len(_WRITTEN)} case(s) across {len(set(_WRITTEN))} vector file(s)")
    if _NOTHING:
        calls = sum(int(v["calls"]) for v in _NOTHING.values())
        print(f"[golden] recorded nothing for {calls} passing check(s) across {len(_NOTHING)} native(s):")
        for symbol in sorted(_NOTHING):
            entry = _NOTHING[symbol]
            print(f"[golden]   {symbol}: {entry['reason']} ({entry['calls']} call(s))")
    if _WRITTEN or _NOTHING:
        path = _write_counter(_repo_root())
        print(f"[golden] counter: {path}")


# ---------------------------------------------------------------------------
# reporting
# ---------------------------------------------------------------------------
def active_natives(root: Path) -> dict[str, str]:
    """symbol -> module for the natives the current build activates."""
    # The generated dispatch table is the stable source: the coverage ledger is
    # overwritten by every pytest process, so a ledger read here would report
    # whatever the last session happened to run.
    dispatch = root / "build" / "gen" / "src_dispatch.c"
    out: dict[str, str] = {}
    if dispatch.is_file():
        import re

        for name in re.findall(r'src_should_run\(\d+u, 0x[0-9A-Fa-f]+u, "([^"]+)"\)', dispatch.read_text()):
            out[name] = ""
        return out
    ledger = root / "build" / "reports" / "diff_function_coverage.json"
    if ledger.is_file():
        data = json.loads(ledger.read_text())
        return {name: rec["module"] for name, rec in data["functions"].items()
                if rec.get("status") != "not_tested"}
    return out


def report(root: Path) -> int:
    """Corpus coverage against the active set, plus the debt register.

    `unmeasured` and `0.0` mean opposite things and are reported separately: a
    ratio without its input is not a zero.
    """
    active = active_natives(root)
    corpus = gv.load_vectors(root)
    have = set(corpus.vectors)
    missing = sorted(set(active) - have)
    counter_path = Path(os.environ.get("IGI_RECORD_GOLDEN_COUNTER") or root / _DEFAULT_COUNTER)
    counter = json.loads(counter_path.read_text()) if counter_path.is_file() else {}
    recorded_nothing = counter.get("recorded_nothing") or {}
    for symbol in sorted(recorded_nothing)[:20]:
        entry = recorded_nothing[symbol]
        print(f"  recorded nothing  {symbol}: {entry['reason']} ({entry['calls']} call(s))")
    if len(recorded_nothing) > 20:
        print(f"  ... and {len(recorded_nothing) - 20} more in {counter_path}")
    if not counter:
        print("  no recording counter: run a recording session first, or the reasons are unknown")
    invalid = [p for p in corpus.problems]
    print(f"active natives:            {len(active)}")
    print(f"with a golden vector:      {len(have)}")
    print(f"without a golden vector:   {len(missing)}")
    print(f"invalid records:           {len(invalid)}")
    for problem in invalid[:5]:
        print(f"  INVALID {problem.symbol}: {problem.detail}")
    register = root / gv.DEBT_REGISTER
    register.parent.mkdir(parents=True, exist_ok=True)
    kept, written = write_debt_register(root, missing, recorded_nothing)
    print(f"debt register:             {register.relative_to(root)} ({written} missing, {kept} preserved)")
    return 1 if invalid else 0


def write_debt_register(root: Path, missing: list[str],
                        recorded_nothing: dict | None = None) -> tuple[int, int]:
    """Refresh the `missing` rows of the debt register and touch nothing else.

    The register is not owned by this tool. It carries three kinds of row -- `missing` (no vector
    recorded yet, this tool's own backlog), `skipped` (the fixture cannot compare against retail,
    with a measured cause) and `test:<id>` (the same for a test id that names no native) -- plus a
    comment header and `ceiling_*` lines that may only fall. Reading it with the two-column reader
    and writing it back from the active set, as this tool used to, drops every skipped and test row
    and strips their causes: on 2026-12-23 that would have turned 1,402 recorded skips back into
    unrecorded ones on the release gate's own evidence file. So this function rewrites only the rows
    it owns and returns (rows preserved verbatim, missing rows written).

    A `missing` row whose native now has a vector is dropped -- that is the ratchet -- while a
    `skipped` or `test:` row is never dropped by a refresh, because this tool has no measurement
    that could retire it.
    """
    register = root / gv.DEBT_REGISTER
    recorded_nothing = recorded_nothing or {}
    header: list[str] = []
    foreign_rows: list[str] = []
    prior_missing: dict[str, str] = {}
    skipped_symbols: set[str] = set()
    if register.is_file():
        for raw in register.read_text().splitlines():
            line = raw.strip()
            if not line:
                continue
            if line.startswith("#") or line.startswith("ceiling_"):
                header.append(raw.rstrip("\n"))
                continue
            columns = [item.strip() for item in raw.split("\t")]
            symbol = columns[0]
            if symbol.startswith("test:"):
                # A test-id row names a skipped case rather than a native: `id<TAB>skipped<TAB>
                # reason<TAB>cause`. This tool has no measurement that could retire one, so it is
                # always preserved verbatim.
                foreign_rows.append(raw)
                continue
            debt_class = columns[2] if len(columns) >= 4 and columns[2] in gv.DEBT_CLASSES else "missing"
            if debt_class == "missing":
                prior_missing[symbol] = columns[3] if len(columns) >= 4 else (
                    columns[2] if len(columns) >= 3 else "")
            else:
                foreign_rows.append(raw)
                if debt_class == "skipped":
                    skipped_symbols.add(symbol)
    if not header:
        header = [
            "# Natives still without a retail golden vector.",
            "#",
            "# A `missing` row is the recorder's backlog; a `skipped` row is a fixture that cannot",
            "# compare against retail, with its measured cause. Refreshed by",
            "# tools/record_golden_vectors.py --report, which rewrites only the rows it owns.",
        ]
    lines = list(header)
    lines.extend(foreign_rows)
    written = 0
    for symbol in missing:
        if symbol.startswith("test:"):
            # A test id is a skipped case, not a backlog native: it has no address and no vector,
            # so a `missing` row for it is a category error that would also shadow its skip row.
            continue
        if symbol in skipped_symbols:
            # The reader keys rows by symbol, so a `missing` row written beside a preserved
            # `skipped` row silently becomes the row -- the skip loses its class and cause and
            # the differential leg blocks on it again. The skipped cause is the stronger fact:
            # the fixture cannot compare, which is why no vector was recorded.
            continue
        address = _address_of(root, symbol) or 0
        measured = recorded_nothing.get(symbol, {}).get("reason")
        reason = measured or prior_missing.get(symbol) or "no recording session has run for this native"
        if isinstance(reason, str) and "\t" in reason:
            reason = reason.replace("\t", " ")
        lines.append(f"{symbol}\t0x{address:08X}\tmissing\t{reason}")
        written += 1
    register.write_text("\n".join(lines) + "\n")
    return len(foreign_rows), written


def _address_of(root: Path, symbol: str) -> int | None:
    ledger = root / "build" / "reports" / "diff_function_coverage.json"
    if ledger.is_file():
        rec = json.loads(ledger.read_text())["functions"].get(symbol)
        if rec:
            return int(rec["addr"], 16)
    return None


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--report", action="store_true", help="print corpus coverage and write the debt register")
    args = ap.parse_args(argv)
    root = _repo_root()
    if args.report:
        return report(root)
    ap.print_help()
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
