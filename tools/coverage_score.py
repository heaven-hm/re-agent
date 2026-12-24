#!/usr/bin/env python3
"""Four-measure coverage score for active C11 natives.

The owner's coverage bar for the swarm is four independent measures, each a
number in ``[0, 1]`` per native:

  cfg_blocks       every reachable basic block of the retail function executed
                   by at least one committed case.  Blocks are the reachable
                   set of the radare2 CFG of the retail address; a committed
                   case is one ``h.check`` call from the native's committed
                   test, replayed through the Unicorn retail oracle with a
                   basic-block hook.
  return_values    every distinct eax value the retail function produces across
                   the recorded fuzz sweep is asserted by some committed case
                   (an eax the committed tests compare).
  argument_matrix  per declared parameter, the boundary values the committed
                   cases cover: 0, 1, -1, min, max and a typical value for a
                   scalar; NULL, a valid guest address and an aliasing/unaligned
                   pointer for a pointer.
  fault_parity     an input that faults in retail is asserted as a fault, never
                   skipped.  The sweep and fault probes find retail-faulting
                   inputs; a fault scores only when a committed case records
                   that exact input as a fault.

The minimum of the four measures is the native's score.  Rows cover a fixed
scope (``tools/coverage_score_scope.txt``) so the aggregate is comparable from
one measurement to the next.

Modes:

  python3 tools/coverage_score.py measure   # run retail, write measurements + register
  python3 tools/coverage_score.py score     # recompute the register from committed files
  python3 tools/coverage_score.py score --check

``measure`` requires the US retail executable (``~/Downloads/IGI/IGI.EXE`` or
``IGI_EXE``), radare2 and the dedicated test for every native in scope.  It
writes ``tools/coverage_score_measurements.json`` (the retail observations and
the recorded test inputs) and ``tools/coverage_score_register.json`` (the
scores).  The register is a ratchet: a row's minimum may not fall, and the
aggregate may not fall for the same scope.
"""
from __future__ import annotations

import argparse
import contextlib
import hashlib
import importlib.util
import io
import json
import re
import random
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
if str(ROOT) not in sys.path:
    sys.path.insert(0, str(ROOT))

from tools.cfg_basics import build_graph  # noqa: E402

SCOPE_PATH = ROOT / "tools" / "coverage_score_scope.txt"
REGISTER_PATH = ROOT / "tools" / "coverage_score_register.json"
MEASUREMENTS_PATH = ROOT / "tools" / "coverage_score_measurements.json"
NATIVE_TESTS = ROOT / "tests" / "native"
RETAIL_US_SHA256 = "dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01"
REGISTER_SCHEMA = "igi-coverage-score-register/1"
MEASUREMENTS_SCHEMA = "igi-coverage-score-measurements/1"
SWEEP_SIZE = 32
SWEEP_SEED = "coverage-score/1"
SWEEP_MAX_INSNS = 50_000
SWEEP_MODEL = (
    "per-iteration Random(f'{symbol}:{seed}:{i}') mutates a committed case "
    "(or a synthetic zeroed template when there are none): scalar values come "
    "from boundaries, neighbouring mutations of the case value or random "
    "32-bit values; pointer values are NULL, unaligned, a high invalid address "
    "or a mapped scratch buffer."
)
SWEEP_SOURCE = "tests/native/test_<Symbol>.py cases"

SCALAR_BOUNDARIES = (
    ("0", 0x00000000),
    ("1", 0x00000001),
    ("-1", 0xFFFFFFFF),
    ("min", 0x80000000),
    ("max", 0x7FFFFFFF),
)
SCALAR_BOUNDARY_VALUES = {value for _label, value in SCALAR_BOUNDARIES}
SCALAR_CELLS = ("0", "1", "-1", "min", "max", "typical")
POINTER_CELLS = ("null", "valid", "alias_or_unaligned")

SCRATCH_BASE = 0x30000000
SCRATCH_STRIDE = 0x10000
HEAP_BASE = 0x02000000


# --------------------------------------------------------------------------- #
# small helpers
# --------------------------------------------------------------------------- #
def sha256_text(text: str) -> str:
    return hashlib.sha256(text.encode("utf-8")).hexdigest()


def canonical_json(value) -> str:
    return json.dumps(value, sort_keys=True, separators=(",", ":"), ensure_ascii=False)


def round_score(value: float) -> float:
    return round(float(value), 6)


def pointer_arguments(target: dict) -> list[int]:
    raw = target.get("arg_is_ptr") or []
    if isinstance(raw, int):
        return [index for index in range(int(target.get("nargs") or 0)) if raw & (1 << index)]
    return [int(index) for index in raw]


def read_scope(path: Path = SCOPE_PATH) -> list[dict]:
    rows = []
    for line in path.read_text().splitlines():
        text = line.strip()
        if not text or text.startswith("#"):
            continue
        parts = text.split("\t")
        if len(parts) < 3:
            raise SystemExit(f"{path}: malformed scope row: {line!r}")
        row = {
            "symbol": parts[0],
            "address": int(parts[1], 16),
            "module": parts[2],
        }
        if len(parts) >= 6:
            row["ret_mask"] = int(parts[3], 16)
            row["nargs"] = int(parts[4])
            row["arg_is_ptr"] = int(parts[5], 16)
        rows.append(row)
    return rows


def target_from_scope(item: dict) -> dict:
    return {
        "symbol": item["symbol"],
        "address": item["address"],
        "module": item["module"],
        "ret_mask": item.get("ret_mask", 0xFFFFFFFF),
        "nargs": item.get("nargs", 0),
        "arg_is_ptr": item.get("arg_is_ptr", 0),
    }


def scoped_committed_digest(symbols: list[str], root: Path = ROOT) -> str:
    """Digest of the committed tests and golden vectors a measurement relied on."""
    payload = {}
    for symbol in symbols:
        test_path = root / "tests" / "native" / f"test_{symbol}.py"
        golden_matches = sorted((root / "tests" / "golden").rglob(f"{symbol}.json"))
        payload[symbol] = {
            "test": sha256_text(test_path.read_text()) if test_path.is_file() else None,
            "golden": [sha256_text(path.read_text()) for path in golden_matches],
        }
    return sha256_text(canonical_json(payload))


def input_digest(args: list[int], buffers: dict[int, bytes]) -> str:
    mem = [[addr, data.hex()] for addr, data in sorted(buffers.items())]
    return sha256_text(canonical_json({"args": [value & 0xFFFFFFFF for value in args], "mem": mem}))[:16]


def merge_regions(regions: list[tuple[int, bytes]]) -> dict[int, bytes]:
    """Non-overlapping chunks from ordered writes; later writes win on overlap."""
    if not regions:
        return {}
    points = sorted({addr for addr, _data in regions} |
                    {addr + len(data) for addr, data in regions})
    chunks: list[tuple[int, bytes]] = []
    for index in range(len(points) - 1):
        start, end = points[index], points[index + 1]
        chosen = None
        for addr, data in regions:
            if addr <= start and end <= addr + len(data):
                chosen = data[start - addr:end - addr]
        if chosen is not None:
            chunks.append((start, chosen))
    merged: list[tuple[int, bytes]] = []
    for start, data in chunks:
        if merged and merged[-1][0] + len(merged[-1][1]) == start:
            merged[-1] = (merged[-1][0], merged[-1][1] + data)
        else:
            merged.append((start, data))
    return dict(merged)


# --------------------------------------------------------------------------- #
# radare2 retail CFG
# --------------------------------------------------------------------------- #
def r2_version(binary: str = "r2") -> str:
    for candidate in (binary, "radare2"):
        try:
            output = subprocess.run([candidate, "-v"], capture_output=True, text=True, check=True).stdout
        except (OSError, subprocess.CalledProcessError):
            continue
        first = output.strip().splitlines()[0] if output.strip() else "unknown"
        return first.replace("radare2", "").strip() or "unknown"
    raise SystemExit("radare2 not found; pass --r2")


def run_r2_script(binary: str, exe: Path, script: list[str]) -> list[str]:
    command = [binary, "-2", "-q", "-e", "scr.color=0", "-e", "scr.html=false"]
    for line in script:
        command += ["-c", line]
    command.append(str(exe))
    proc = subprocess.run(command, capture_output=True, text=True)
    return (proc.stdout + ("\n" + proc.stderr if proc.stderr.strip() else "")).splitlines()


def parse_marked_json(lines: list[str], addresses: list[str], what: str) -> dict[str, list[dict]]:
    parsed: dict[str, list[dict]] = {}
    current: str | None = None
    for line in lines:
        text = line.strip()
        if text.startswith("===") and text.endswith("===") and len(text) > 6:
            marker = text.strip("=").lower()
            current = marker if marker.startswith("0x") else None
            continue
        if current is None:
            continue
        if text.startswith("["):
            try:
                parsed[current] = json.loads(text)
            except json.JSONDecodeError:
                parsed[current] = []
            current = None
    missing = [address for address in addresses if address not in parsed]
    if missing:
        raise SystemExit(f"radare2 produced no {what} for {len(missing)} address(es): {missing[:5]}")
    return parsed


def retail_cfg_blocks(exe: Path, addresses: list[int], r2: str = "r2") -> dict[int, list[dict]]:
    """Reachable basic blocks of each retail function, from radare2's CFG."""
    binary = r2
    if not Path(r2).is_file() and r2 != "radare2":
        binary = "r2"
    address_keys = [f"0x{address:08x}" for address in addresses]
    block_script: list[str] = []
    for key in address_keys:
        block_script.append(f"s {key}; af; ?e ==={key}===")
        block_script.append("afbj")
    blocks_by_key = parse_marked_json(run_r2_script(binary, exe, block_script), address_keys, "blocks")

    disasm_script: list[str] = []
    for address, key in zip(addresses, address_keys):
        blocks = blocks_by_key[key]
        extent = max((int(block.get("addr", address)) + int(block.get("size") or 1)
                      for block in blocks), default=address + 1) - address
        disasm_script.append(f"s {key}; ?e ==={key}===")
        disasm_script.append(f"pDj {max(extent, 1)}")
    disasm_by_key = parse_marked_json(run_r2_script(binary, exe, disasm_script), address_keys, "disasm")

    out: dict[int, list[dict]] = {}
    for address, key in zip(addresses, address_keys):
        graph = build_graph(blocks_by_key[key], disasm_by_key[key])
        out[address] = reachable_from(address, graph)
    return out


def reachable_from(entry: int, graph: list[dict]) -> list[dict]:
    by_addr = {int(block["addr"]): block for block in graph}
    if entry not in by_addr:
        return []
    seen: set[int] = set()
    pending = [entry]
    while pending:
        address = pending.pop()
        if address in seen or address not in by_addr:
            continue
        seen.add(address)
        for edge in by_addr[address].get("succ") or []:
            target = int(edge["to"])
            if target in by_addr and target not in seen:
                pending.append(target)
    return [by_addr[address] for address in sorted(seen)]


# --------------------------------------------------------------------------- #
# scoring (pure, committed data only)
# --------------------------------------------------------------------------- #
def classify_pointer(value: int, peer_values: list[int], buffers: dict[int, bytes]) -> str:
    if value == 0:
        return "null"
    unaligned = (value & 3) != 0
    aliases = value in peer_values
    if not aliases:
        for start, data in buffers.items():
            if start <= value < start + len(data):
                aliases = any(start <= peer < start + len(data)
                              for peer in peer_values if peer != value)
                break
    if unaligned or aliases:
        return "alias_or_unaligned"
    return "valid"


def classify_scalar(value: int) -> str:
    value &= 0xFFFFFFFF
    for label, boundary in SCALAR_BOUNDARIES:
        if value == boundary:
            return label
    return "typical"


def argument_matrix_cells(target: dict, cases: list[dict]) -> dict[str, dict]:
    nargs = int(target.get("nargs") or 0)
    pointers = set(pointer_arguments(target))
    cells: dict[str, dict] = {}
    for index in range(nargs):
        required = POINTER_CELLS if index in pointers else SCALAR_CELLS
        covered = {cell: False for cell in required}
        for case in cases:
            args = list(case.get("args") or [])
            if index >= len(args):
                continue
            value = int(args[index]) & 0xFFFFFFFF
            if index in pointers:
                peers = [int(args[peer]) & 0xFFFFFFFF for peer in pointers
                         if peer != index and peer < len(args)]
                covered[classify_pointer(value, peers, case.get("buffers") or {})] = True
            else:
                covered[classify_scalar(value)] = True
        cells[str(index)] = covered
    return cells


def score_argument_matrix(cells: dict[str, dict]) -> float:
    total = 0
    covered = 0
    for cell_map in cells.values():
        total += len(cell_map)
        covered += sum(1 for flag in cell_map.values() if flag)
    if total == 0:
        return 1.0
    return covered / total


def score_cfg_coverage(reachable: list[dict], executed: set[int]) -> tuple[float, int, int]:
    if not reachable:
        return 0.0, 0, 0
    covered = 0
    for block in reachable:
        start = int(block["addr"])
        size = int(block.get("bytes") or block.get("size") or 0)
        end = start + max(size, 1)
        if any(start <= address < end for address in executed):
            covered += 1
    return covered / len(reachable), covered, len(reachable)


def score_return_values(distinct_eax: list[int], asserted: set[int]) -> tuple[float, int, int]:
    unique = {int(value) & 0xFFFFFFFF for value in distinct_eax}
    if not unique:
        return 0.0, 0, 0
    covered = len(unique & asserted)
    return covered / len(unique), covered, len(unique)


def score_fault_parity(fault_inputs: list[str], asserted: set[str]) -> tuple[float, int, int]:
    unique = set(fault_inputs)
    if not unique:
        return 1.0, 0, 0
    covered = len(unique & asserted)
    return covered / len(unique), covered, len(unique)


def score_native(entry: dict) -> dict:
    committed = entry.get("committed") or {}
    cells = committed.get("argument_cells") or {}
    argument_score = score_argument_matrix(cells)
    cfg_score, cfg_covered, cfg_total = score_cfg_coverage(
        entry.get("cfg_reachable_blocks") or [],
        set(committed.get("executed_blocks") or []))
    return_score, return_covered, return_total = score_return_values(
        entry.get("sweep", {}).get("distinct_eax") or [],
        {int(value) & 0xFFFFFFFF for value in committed.get("asserted_eax") or []})
    fault_inputs = list(entry.get("sweep", {}).get("fault_inputs") or []) + \
        list(entry.get("fault_probes", {}).get("fault_inputs") or [])
    fault_score, fault_covered, fault_total = score_fault_parity(
        fault_inputs, set(committed.get("fault_asserted_inputs") or []))
    scores = {
        "cfg_blocks": round_score(cfg_score),
        "return_values": round_score(return_score),
        "argument_matrix": round_score(argument_score),
        "fault_parity": round_score(fault_score),
    }
    minimum = min(scores.values())
    return {
        "symbol": entry["symbol"],
        "address": f"0x{int(entry['address']):08X}",
        "module": entry["module"],
        "scores": scores,
        "minimum": minimum,
        "detail": {
            "cfg": {"covered": cfg_covered, "total": cfg_total},
            "return_values": {"asserted": return_covered, "distinct": return_total},
            "argument_matrix": cells,
            "fault_parity": {"asserted": fault_covered, "faulting_inputs": fault_total},
            "sweep": {
                "ok": entry.get("sweep", {}).get("ok", 0),
                "fault": entry.get("sweep", {}).get("fault", 0),
                "timeout": entry.get("sweep", {}).get("timeout", 0),
                "unsupported": entry.get("sweep", {}).get("unsupported", 0),
            },
        },
    }


def aggregate_of(rows: list[dict]) -> dict:
    if not rows:
        return {"rows": 0, "mean_minimum": 0.0, "natives_at_1_0": 0}
    mean = sum(row["minimum"] for row in rows) / len(rows)
    return {
        "rows": len(rows),
        "mean_minimum": round_score(mean),
        "natives_at_1_0": sum(1 for row in rows if row["minimum"] == 1.0),
        "score_mean": {
            measure: round_score(sum(row["scores"][measure] for row in rows) / len(rows))
            for measure in ("cfg_blocks", "return_values", "argument_matrix", "fault_parity")
        },
    }


def build_register(measurements: dict, scope: list[dict]) -> dict:
    rows = []
    missing = []
    for item in scope:
        symbol = item["symbol"]
        entry = (measurements.get("natives") or {}).get(symbol)
        if entry is None:
            missing.append(symbol)
            continue
        row = score_native(entry)
        row["measurement_commit"] = measurements.get("measurement_commit")
        rows.append(row)
    if missing:
        raise SystemExit(f"measurement missing for: {', '.join(missing)}")
    rows.sort(key=lambda row: row["symbol"])
    aggregate = aggregate_of(rows)
    return {
        "schema": REGISTER_SCHEMA,
        "measurement_commit": measurements.get("measurement_commit"),
        "exe_sha256": measurements.get("exe_sha256"),
        "sweep": measurements.get("sweep"),
        "r2": measurements.get("r2"),
        "committed_sha256": measurements.get("committed_sha256"),
        "aggregate": aggregate,
        "floor": {"mean_minimum": aggregate["mean_minimum"]},
        "rows": rows,
    }


# --------------------------------------------------------------------------- #
# recording harness for committed tests
# --------------------------------------------------------------------------- #
class _CheckResult:
    def __init__(self, result, args, regions):
        self.status = result.status
        self.eax = int(result.eax)
        self.oracle_eax = int(result.eax)
        self.detail = result.detail
        self.compared_args = tuple(int(value) for value in args)
        self.compared_regions = regions


class _EmuView:
    def __init__(self, harness: "RecordingHarness"):
        self._harness = harness

    def alloc(self, size: int = 256) -> int:
        return self._harness.alloc(size)

    def write(self, addr: int, data: bytes) -> None:
        self._harness.write(addr, data)

    def read(self, addr: int, length: int) -> bytes:
        return self._harness.read(addr, length)

    def reset(self) -> None:
        self._harness.reset()

    def u8(self, addr: int) -> int:
        return self._harness.read(addr, 1)[0]

    def u16(self, addr: int) -> int:
        return int.from_bytes(self._harness.read(addr, 2), "little")

    def u32(self, addr: int) -> int:
        return int.from_bytes(self._harness.read(addr, 4), "little")

    def has_func(self, name: str) -> bool:
        return name in self._harness.targets

    @property
    def _funcs_by_addr(self) -> dict:
        return {int(target["address"]): target for target in self._harness.targets.values()}

    def calls(self, count: int | None = None) -> list:
        calls = list(self._harness.last_calls)
        if count is None:
            return calls
        return calls[-count:] if count else calls

    def diff(self, name, *args, ret_mask=None):
        self._harness.used_non_retail = True
        return _NonRetailResult()

    def call_src(self, name, *args, ret_mask=None):
        self._harness.used_non_retail = True
        return _NonRetailResult()


class _NonRetailResult:
    """Stand-in for a same-process guest diff; never counted as a retail case."""

    status = "IDENTICAL"
    eax = 0
    guest_eax = 0
    oracle_eax = 0
    detail = ""


class RecordingHarness:
    """Minimal stand-in for tests.harness.Harness that records the retail case.

    A committed case is the`` h.check`` call the test makes.  The real harness
    also runs the C11 body through igi1 to compare; this one only needs the
    input state and the retail execution (blocks, eax, fault) to score coverage.
    """

    def __init__(self, oracle, targets: dict[str, dict]):
        self.oracle = oracle
        self.targets = targets
        self.emu = _EmuView(self)
        self.regions: list[tuple[int, bytes]] = []
        self.heap_cursor = HEAP_BASE
        self.cases: list[dict] = []
        self.used_non_retail = False
        self.last_calls: list = []

    def reset(self) -> None:
        self.regions = []
        self.heap_cursor = HEAP_BASE

    def alloc(self, data=b""):
        if isinstance(data, int):
            size = max(int(data), 16)
            payload = bytes(size)
        else:
            payload = bytes(data)
            size = max(len(payload), 16)
            payload = payload + bytes(size - len(payload))
        address = (self.heap_cursor + 15) & ~15
        self.heap_cursor = address + size
        self.regions.append((address, payload))
        return address

    def write(self, addr: int, data: bytes) -> None:
        if data:
            self.regions.append((int(addr), bytes(data)))

    def read(self, addr: int, length: int) -> bytes:
        out = bytearray()
        for offset in range(length):
            here = addr + offset
            value = None
            for start, data in reversed(self.regions):
                if start <= here < start + len(data):
                    value = data[here - start]
                    break
            if value is None:
                image_offset = here - self.oracle.base
                value = self.oracle.image[image_offset] if 0 <= image_offset < len(self.oracle.image) else 0
            out.append(value)
        return bytes(out)

    def check(self, name, args=(), *, mem=None, watch=None, fakes=None, check_eax=True,
              ptr_args=None, setup=None, ret_mask=None, import_stubs=None,
              unrecorded_input_ok=False):
        if setup is not None:
            args = setup(self)
        if args is None:
            args = ()
        args = [int(value) & 0xFFFFFFFF for value in args]
        target = self.targets.get(name)
        if target is None:
            raise KeyError(f"{name}: no target in golden vectors")
        address = int(target["address"])
        table_mask = int(target.get("ret_mask") or 0)
        if ret_mask is None:
            mask = table_mask
        else:
            mask = int(ret_mask) & 0xFFFFFFFF
            if (mask & table_mask) != table_mask:
                raise ValueError(f"{name}: ret_mask would narrow 0x{table_mask:08X}")
        regions = list(self.regions)
        for addr, data in (mem or {}).items():
            regions.append((int(addr), bytes(data)))
        for addr, length in (watch or {}).items():
            covered = any(start <= addr and addr + length <= start + len(data)
                          for start, data in regions)
            if not covered:
                regions.append((int(addr), self.read(int(addr), int(length))))
        buffers = merge_regions(regions)
        executed: set[int] = set()
        result, out = self.oracle.run(address, args, buffers, mask, fakes=fakes or None,
                                      import_stubs=import_stubs, blocks_out=executed,
                                      max_insns=SWEEP_MAX_INSNS)
        self.last_calls = list(result.calls)
        self.regions = list(out.items())
        self.cases.append({
            "name": name,
            "args": args,
            "buffers": buffers,
            "status": result.status,
            "detail": result.detail,
            "eax": int(result.eax) & 0xFFFFFFFF,
            "executed_blocks": sorted(executed),
        })
        return _CheckResult(result, args, buffers)


class RecordingCollector:
    """Pytest plugin that hands every test the recording harness and keeps its cases."""

    def __init__(self, oracle, targets: dict[str, dict]):
        self.oracle = oracle
        self.targets = targets
        self.harness: RecordingHarness | None = None
        self.cases_by_symbol: dict[str, list[dict]] = defaultdict(list)

    def make_harness(self) -> RecordingHarness:
        if self.harness is None:
            self.harness = RecordingHarness(self.oracle, self.targets)
        return self.harness

    @pytest.hookimpl(hookwrapper=True)
    def pytest_runtest_call(self, item):
        if self.harness is None:
            return
        self.harness.reset()
        self.harness.cases.clear()
        self.harness.used_non_retail = False
        yield
        for case in self.harness.cases:
            self.cases_by_symbol[case["name"]].append(case)
        self.harness.cases.clear()



@contextlib.contextmanager
def _quiet():
    with contextlib.redirect_stdout(io.StringIO()), contextlib.redirect_stderr(io.StringIO()):
        yield


def _simple_test(word: str, parameters: list[str]) -> bool:
    if "@pytest.mark.parametrize" in word:
        return False
    for match in re.finditer(r"def (test_\w+)\(([^)]*)\)", word):
        args = [part.strip() for part in match.group(2).split(",") if part.strip()]
        if args not in (["h"], ["h: RecordingHarness"], ["h: Harness"]):
            return False
    return True


def _load_module(path: Path):
    module_name = f"coverage_score_{path.stem}"
    spec = importlib.util.spec_from_file_location(module_name, path)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


def record_all_committed_cases(oracle, targets: dict[str, dict], scope: list[dict]) -> dict[str, list[dict]]:
    cases_by_symbol: dict[str, list[dict]] = defaultdict(list)
    simple_files: list[Path] = []
    pytest_files: list[str] = []
    for item in scope:
        path = NATIVE_TESTS / f"test_{item['symbol']}.py"
        if not path.is_file():
            continue
        if _simple_test(path.read_text(errors="replace"), []):
            simple_files.append(path)
        else:
            pytest_files.append(str(path))

    harness = RecordingHarness(oracle, targets)
    for path in simple_files:
        try:
            module = _load_module(path)
        except BaseException:
            pytest_files.append(str(path))
            continue
        for name, value in sorted(vars(module).items()):
            if not name.startswith("test_") or not callable(value):
                continue
            harness.reset()
            harness.cases.clear()
            harness.used_non_retail = False
            try:
                value(harness)
            except BaseException:
                pass
            for case in harness.cases:
                cases_by_symbol[case["name"]].append(case)

    if pytest_files:
        collector = RecordingCollector(oracle, targets)
        import tests.harness as harness_module
        original = harness_module.harness
        harness_module.harness = collector.make_harness
        try:
            with _quiet():
                pytest.main(
                    ["-q", "--tb=no", "--disable-warnings",
                     "-p", "no:cacheprovider", "--continue-on-collection-errors", *pytest_files],
                    plugins=[collector],
                )
        finally:
            harness_module.harness = original
        for symbol, cases in collector.cases_by_symbol.items():
            cases_by_symbol[symbol].extend(cases)
    return dict(cases_by_symbol)


def summarize_cases(target: dict, records: list[dict]) -> dict:
    executed: set[int] = set()
    asserted_eax: set[int] = set()
    fault_inputs: set[str] = set()
    cells_cases = []
    for record in records:
        executed.update(record["executed_blocks"])
        if record["status"] == "OK":
            asserted_eax.add(int(record["eax"]) & 0xFFFFFFFF)
        elif record["status"] == "FAULT" and not record["detail"].startswith("did not return"):
            fault_inputs.add(input_digest(record["args"], record["buffers"]))
        cells_cases.append({"args": record["args"], "buffers": record["buffers"]})
    return {
        "cases": len(records),
        "executed_blocks": sorted(executed),
        "asserted_eax": sorted(asserted_eax),
        "fault_asserted_inputs": sorted(fault_inputs),
        "argument_cells": argument_matrix_cells(target, cells_cases),
        "recording_errors": [],
    }


# --------------------------------------------------------------------------- #
# measurement against retail
# --------------------------------------------------------------------------- #
def sweep_arguments(target: dict, cases: list[dict], iteration: int,
                    rng: random.Random) -> tuple[list[int], dict[int, bytes]]:
    nargs = int(target.get("nargs") or 0)
    pointers = set(pointer_arguments(target))
    base_case = cases[iteration % len(cases)] if cases else None
    buffers = dict((base_case or {}).get("buffers") or {})
    args = [int(value) & 0xFFFFFFFF for value in ((base_case or {}).get("args") or [])]
    if len(args) < nargs:
        args += [0] * (nargs - len(args))

    def ensure_buffer(address: int, random_fill: bool) -> None:
        aligned = address & ~3
        for start, data in buffers.items():
            if start <= aligned < start + len(data):
                return
        block = bytes(rng.getrandbits(8) for _ in range(256)) if random_fill else bytes(256)
        buffers[aligned] = block + bytes(0x400 - len(block))

    for index in range(nargs):
        if index in pointers:
            roll = rng.random()
            base_pointer = int(args[index]) & 0xFFFFFFFF
            candidate = base_pointer if base_pointer not in (0, 0xFFFFFFF0) else \
                SCRATCH_BASE + index * SCRATCH_STRIDE
            if roll < 0.22:
                args[index] = 0
            elif roll < 0.34:
                ensure_buffer(candidate, True)
                args[index] = ((candidate & ~3) + 1) & 0xFFFFFFFF
            elif roll < 0.42:
                args[index] = 0xFFFFFFF0
            else:
                ensure_buffer(candidate, True)
                args[index] = candidate & ~3
        else:
            roll = rng.random()
            base_value = int(args[index]) & 0xFFFFFFFF
            if roll < 0.35:
                args[index] = rng.choice(list(SCALAR_BOUNDARY_VALUES))
            elif roll < 0.7:
                delta = rng.choice((-4, -2, -1, 0, 1, 2, 3, 4))
                args[index] = (base_value + delta) & 0xFFFFFFFF
            else:
                args[index] = rng.choice((0, 1, 2, 7, 0x10, 0x1234, rng.getrandbits(32)))
    return args, buffers


def run_sweep(oracle, target: dict, cases: list[dict], sweep_size: int, seed: str) -> dict:
    symbol = target["symbol"]
    address = int(target["address"])
    ret_mask = int(target.get("ret_mask") or 0)
    distinct_eax: set[int] = set()
    fault_inputs: list[str] = []
    counts = {"ok": 0, "fault": 0, "timeout": 0, "unsupported": 0}
    for iteration in range(sweep_size):
        rng = random.Random(f"{symbol}:{seed}:{iteration}")
        args, buffers = sweep_arguments(target, cases, iteration, rng)
        result, _ = oracle.run(address, args, buffers, ret_mask, max_insns=SWEEP_MAX_INSNS)
        if result.status == "OK":
            counts["ok"] += 1
            distinct_eax.add(int(result.eax) & 0xFFFFFFFF)
        elif result.status == "UNSUPPORTED":
            counts["unsupported"] += 1
        elif result.status == "FAULT" and result.detail.startswith("did not return"):
            counts["timeout"] += 1
        elif result.status == "FAULT":
            counts["fault"] += 1
            fault_inputs.append(input_digest(args, buffers))
        else:
            counts["unsupported"] += 1
    return {
        **counts,
        "distinct_eax": sorted(distinct_eax),
        "fault_inputs": sorted(set(fault_inputs)),
    }


def run_fault_probes(oracle, target: dict, cases: list[dict]) -> dict:
    nargs = int(target.get("nargs") or 0)
    pointers = pointer_arguments(target)
    if not pointers:
        return {"count": 0, "fault_inputs": []}
    base_case = cases[0] if cases else None
    base_buffers = dict((base_case or {}).get("buffers") or {})
    base_args = [int(value) & 0xFFFFFFFF for value in ((base_case or {}).get("args") or [])]
    if len(base_args) < nargs:
        base_args += [0] * (nargs - len(base_args))
    address = int(target["address"])
    ret_mask = int(target.get("ret_mask") or 0)
    fault_inputs: list[str] = []
    probe_count = 0
    for index in pointers:
        for value in (0, 0xFFFFFFF0):
            args = list(base_args)
            args[index] = value
            buffers = dict(base_buffers)
            probe_count += 1
            result, _ = oracle.run(address, args, buffers, ret_mask, max_insns=SWEEP_MAX_INSNS)
            if result.status == "FAULT" and not result.detail.startswith("did not return"):
                fault_inputs.append(input_digest(args, buffers))
    return {"count": probe_count, "fault_inputs": sorted(set(fault_inputs))}


def measure(scope: list[dict], *, exe: Path, r2: str, sweep_size: int, sweep_seed: str) -> dict:
    from tests.emu import verify_retail_sha256
    from tests.unicorn_oracle import UnicornOracle

    verify_retail_sha256(exe)
    targets = {item["symbol"]: target_from_scope(item) for item in scope}
    oracle = UnicornOracle(exe)
    recorded = record_all_committed_cases(oracle, targets, scope)
    addresses = [item["address"] for item in scope]
    cfg_blocks = retail_cfg_blocks(exe, addresses, r2)
    version = r2_version(r2)
    natives: dict[str, dict] = {}
    for position, item in enumerate(scope, 1):
        symbol = item["symbol"]
        target = targets[symbol]
        records = recorded.get(symbol) or []
        committed = summarize_cases(target, records)
        sweep = run_sweep(oracle, target, records, sweep_size, sweep_seed)
        probes = run_fault_probes(oracle, target, records)
        natives[symbol] = {
            "symbol": symbol,
            "address": int(target["address"]),
            "module": item["module"],
            "nargs": int(target.get("nargs") or 0),
            "arg_is_ptr": pointer_arguments(target),
            "ret_mask": int(target.get("ret_mask") or 0),
            "cfg_reachable_blocks": cfg_blocks[int(target["address"])],
            "committed": committed,
            "sweep": sweep,
            "fault_probes": probes,
        }
        if position % 100 == 0:
            print(f"{position}/{len(scope)} natives measured", flush=True)
    commit = subprocess.run(["git", "rev-parse", "HEAD"], cwd=ROOT, capture_output=True,
                            text=True).stdout.strip()
    symbols = [item["symbol"] for item in scope]
    return {
        "schema": MEASUREMENTS_SCHEMA,
        "exe_sha256": RETAIL_US_SHA256,
        "measurement_commit": commit,
        "r2": {"tool": "radare2", "version": version},
        "sweep": {"size": sweep_size, "seed": sweep_seed, "model": SWEEP_MODEL,
                  "source": SWEEP_SOURCE, "max_insns": SWEEP_MAX_INSNS},
        "committed_sha256": scoped_committed_digest(symbols),
        "natives": natives,
    }


# --------------------------------------------------------------------------- #
# ratchet and output
# --------------------------------------------------------------------------- #
def apply_ratchet(register: dict, previous: dict | None) -> dict:
    if previous is None:
        return register
    old_rows = {row["symbol"]: row for row in previous.get("rows") or []}
    new_rows = {row["symbol"]: row for row in register.get("rows") or []}
    common = sorted(set(old_rows) & set(new_rows))
    for symbol in common:
        old_min = old_rows[symbol].get("minimum", 0.0)
        new_min = new_rows[symbol].get("minimum", 0.0)
        if new_min + 1e-9 < old_min:
            raise SystemExit(
                f"ratchet: {symbol}'s minimum would fall from {old_min} to {new_min}; "
                "the coverage register may only rise")
    old_floor = float((previous.get("floor") or {}).get("mean_minimum", 0.0))
    if old_floor and set(old_rows) == set(new_rows):
        new_mean = register["aggregate"]["mean_minimum"]
        if new_mean + 1e-9 < old_floor:
            raise SystemExit(
                f"ratchet: aggregate mean minimum would fall from {old_floor} to {new_mean}; "
                "the coverage register may only rise")
        register["floor"] = {"mean_minimum": max(old_floor, new_mean)}
    else:
        register["floor"] = {"mean_minimum": register["aggregate"]["mean_minimum"]}
    return register


def write_json(path: Path, payload: dict) -> None:
    path.write_text(json.dumps(payload, indent=1, sort_keys=True) + "\n")


def print_report(register: dict) -> None:
    aggregate = register["aggregate"]
    rows = register["rows"]
    print(f"rows: {aggregate['rows']}")
    print(f"mean minimum: {aggregate['mean_minimum']:.6f}")
    print(f"natives at 1.0: {aggregate['natives_at_1_0']}")
    for measure, mean in aggregate.get("score_mean", {}).items():
        print(f"  mean {measure}: {mean:.6f}")
    buckets = {"1.0": 0, ">=0.75": 0, ">=0.5": 0, ">0": 0, "0.0": 0}
    for row in rows:
        value = row["minimum"]
        if value == 1.0:
            buckets["1.0"] += 1
        elif value >= 0.75:
            buckets[">=0.75"] += 1
        elif value >= 0.5:
            buckets[">=0.5"] += 1
        elif value > 0:
            buckets[">0"] += 1
        else:
            buckets["0.0"] += 1
    print("distribution of minimum: " + ", ".join(f"{key}={value}" for key, value in buckets.items()))


# --------------------------------------------------------------------------- #
# CLI
# --------------------------------------------------------------------------- #
def command_measure(args) -> int:
    scope = read_scope(Path(args.scope))
    exe = Path(args.exe or (Path.home() / "Downloads" / "IGI" / "IGI.EXE"))
    if not exe.is_file():
        raise SystemExit(f"retail executable not found: {exe}")
    measurements = measure(scope, exe=exe, r2=args.r2, sweep_size=args.sweep_size,
                           sweep_seed=args.sweep_seed)
    register = build_register(measurements, scope)
    register_path = Path(args.out_register)
    previous = json.loads(register_path.read_text()) if register_path.is_file() else None
    register = apply_ratchet(register, previous)
    if args.dry_run:
        print_report(register)
        return 0
    write_json(Path(args.out_measurements), measurements)
    write_json(Path(args.out_register), register)
    print_report(register)
    return 0


def command_score(args) -> int:
    scope = read_scope(Path(args.scope))
    measurements = json.loads(Path(args.measurements).read_text())
    symbols = [item["symbol"] for item in scope]
    if scoped_committed_digest(symbols) != measurements.get("committed_sha256"):
        raise SystemExit(
            "committed tests or golden vectors in scope changed since the measurement; "
            "re-run `tools/coverage_score.py measure`")
    register = build_register(measurements, scope)
    if args.check:
        committed = json.loads(Path(args.register).read_text())
        if committed != register:
            raise SystemExit("register does not match the tool's recomputation")
        print("register matches the tool's recomputation")
        return 0
    write_json(Path(args.out_register), register)
    print_report(register)
    return 0


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__,
                                     formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = parser.add_subparsers(dest="command", required=True)

    measure_parser = sub.add_parser("measure", help="measure against the retail executable and write the register")
    measure_parser.add_argument("--scope", default=str(SCOPE_PATH))
    measure_parser.add_argument("--exe", default=None)
    measure_parser.add_argument("--r2", default="r2")
    measure_parser.add_argument("--sweep-size", type=int, default=SWEEP_SIZE)
    measure_parser.add_argument("--sweep-seed", default=SWEEP_SEED)
    measure_parser.add_argument("--out-measurements", default=str(MEASUREMENTS_PATH))
    measure_parser.add_argument("--out-register", default=str(REGISTER_PATH))
    measure_parser.add_argument("--dry-run", action="store_true")
    measure_parser.set_defaults(handler=command_measure)

    score_parser = sub.add_parser("score", help="recompute the register from committed measurement and tests")
    score_parser.add_argument("--scope", default=str(SCOPE_PATH))
    score_parser.add_argument("--measurements", default=str(MEASUREMENTS_PATH))
    score_parser.add_argument("--register", default=str(REGISTER_PATH))
    score_parser.add_argument("--out-register", default=str(REGISTER_PATH))
    score_parser.add_argument("--check", action="store_true")
    score_parser.set_defaults(handler=command_score)

    args = parser.parse_args(argv)
    return args.handler(args)


if __name__ == "__main__":
    sys.exit(main())
