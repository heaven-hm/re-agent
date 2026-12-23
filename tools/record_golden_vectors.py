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


def _utc_now() -> str:
    return _dt.datetime.now(_dt.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")


def _repo_root() -> Path:
    return Path(__file__).resolve().parent.parent


def _recorded_session(root: Path) -> dict:
    igi1 = root / "build" / "igi1"
    igi1_sha = hashlib.sha256(igi1.read_bytes()).hexdigest() if igi1.is_file() else ""
    tree = os.environ.get("IGI_RECORD_TREE") or _git_tree(root)
    return {
        "exe_sha256": gv.EXE_SHA256,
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


def _case_id(index: int, test_id: str) -> str:
    leaf = test_id.rsplit("::", 1)[-1].split(" (")[0].strip() or "case"
    return f"{leaf}-{index}"


def record_check(harness, name, args, mem, watch, res, index: int) -> Path | None:
    """Write one case for a passing `Harness.check` call. Returns the vector path."""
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
        "fixture_sha256": gv.fixture_hash([int(a) for a in args], seeded),
        "expected": {
            "status": "IDENTICAL",
            "eax": int(res.oracle_eax if getattr(res, "oracle_eax", None) is not None else res.eax),
            "esp_delta": None,
            "callee_saved_intact": True,
            "x87": ({"fcw": res.fcw} if getattr(res, "fcw", None) is not None else None),
            "mem": [{"addr": a, "bytes": d.hex()} for a, d in sorted(post.items())],
        },
    }

    path = gv.vector_path(out_dir, fn.module, fn.name)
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
    vec["content_hash"] = gv.content_hash(vec)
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


def pytest_configure(config):
    if os.environ.get("IGI_RECORD_GOLDEN") not in ("1", "true", "yes"):
        return
    from tests import harness as harness_mod

    original = harness_mod.Harness.check

    def check(self, name, args=(), **kwargs):
        res = original(self, name, args=args, **kwargs)
        if isinstance(name, str) and kwargs.get("mem"):
            index = _COUNTS.get(name, 0)
            _COUNTS[name] = index + 1
            path = record_check(self, name, args, kwargs.get("mem"), kwargs.get("watch"), res, index)
            if path is not None:
                _WRITTEN.append(str(path))
        return res

    harness_mod.Harness.check = check


def pytest_sessionfinish(session, exitstatus):
    if _WRITTEN and os.environ.get("IGI_RECORD_GOLDEN"):
        print(f"\n[golden] recorded {len(_WRITTEN)} case(s) across {len(set(_WRITTEN))} vector file(s)")


# ---------------------------------------------------------------------------
# reporting
# ---------------------------------------------------------------------------
def active_natives(root: Path) -> dict[str, str]:
    """symbol -> module for the natives the current build activates."""
    ledger = root / "build" / "reports" / "diff_function_coverage.json"
    if ledger.is_file():
        data = json.loads(ledger.read_text())
        return {name: rec["module"] for name, rec in data["functions"].items()
                if rec.get("status") != "not_tested"}
    dispatch = root / "build" / "gen" / "src_dispatch.c"
    out: dict[str, str] = {}
    if dispatch.is_file():
        import re

        for name in re.findall(r'src_should_run\(\d+u, 0x[0-9A-Fa-f]+u, "([^"]+)"\)', dispatch.read_text()):
            out[name] = ""
    return out


def report(root: Path) -> int:
    active = active_natives(root)
    have = {vec["target"]["symbol"]: vec for vec in gv.iter_vectors(root)}
    missing = sorted(set(active) - set(have))
    invalid = {sym: gv.validate(vec) for sym, vec in have.items() if gv.validate(vec)}
    stale = {sym: gv.is_stale(vec, root) for sym, vec in have.items() if gv.is_stale(vec, root)}
    total_cases = sum(len(v.get("cases", [])) for v in have.values())
    print(f"active natives:            {len(active)}")
    print(f"with a golden vector:      {len(have)}")
    print(f"cases recorded:            {total_cases}")
    print(f"without a golden vector:   {len(missing)}")
    print(f"invalid records:           {len(invalid)}")
    print(f"stale records:             {len(stale)}")
    if invalid:
        for sym, reasons in list(invalid.items())[:5]:
            print(f"  INVALID {sym}: {reasons[0]}")
    if stale:
        for sym, why in list(stale.items())[:5]:
            print(f"  STALE   {sym}: {why}")
    register = root / gv.DEBT_REGISTER
    register.parent.mkdir(parents=True, exist_ok=True)
    lines = [
        "# Natives still without a retail golden vector.",
        "#",
        "# One `Symbol address reason` line per active native. Written by",
        "# tools/record_golden_vectors.py --report, never hand-edited. The count",
        "# may only fall: a native that loses its vector fails the gate.",
    ]
    for sym in missing:
        addr = _address_of(root, sym) or 0
        lines.append(f"{sym} 0x{addr:08X} no recordable dedicated fixture yet")
    register.write_text("\n".join(lines) + "\n")
    print(f"debt register:             {register.relative_to(root)} ({len(missing)} entries)")
    return 1 if (invalid or stale) else 0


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
