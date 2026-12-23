"""Every verified-native manifest entry is executed by a retail differential test.

The authoritative verified set is the union of the three manifests that gate
native promotion: ``tools/us_verified_catalog.txt``,
``tools/us_verified_native_batch.txt`` and ``tools/x87_verified_functions.txt``.
An entry in those files is a claim that the C11 native was compared with the
original US retail ``IGI.EXE`` x86 and matched.

This branch keeps grouped per-module test files (``tests/native/test_<module>.py``)
rather than one file per function, so coverage is proven by static analysis of
the test tree instead of by file naming:

* a module counts as evidence only when it contains a call into the retail
  oracle path - ``Harness.check``, ``check_native_file``, or
  ``UnicornOracle.run``;
* the manifest name or its US retail address must appear in the arguments of
  such a call, or in the ``parametrize`` decorators of the test function that
  makes the call.

``Emu.diff``/``call_src``-only modules are deliberately excluded: they compare
C11 against the project's own recompiled guest translation and are not retail
differential evidence, even for a manifest name.

Ported from ``test/verified-c11-native-suite`` (PR #37), adapted to this tree.
"""
from __future__ import annotations

import ast
from pathlib import Path
import pytest

# Needs the configured build tree (build/gen) and the retail IGI.EXE: exe-gated suite.
pytestmark = pytest.mark.retail

ROOT = Path(__file__).resolve().parent.parent
MANIFESTS = (
    ROOT / "tools" / "us_verified_catalog.txt",
    ROOT / "tools" / "us_verified_native_batch.txt",
    ROOT / "tools" / "x87_verified_functions.txt",
)
NATIVE_DIR = ROOT / "tests" / "native"

# Call names that reach the original US retail x86 code.
ORACLE_ENTRY_POINTS = frozenset({"check", "check_native_file", "check_verified_native", "run"})

# Infrastructure, not evidence: these define the harness the tests call.
INFRASTRUCTURE = frozenset({"mock_harness.py", "harness.py", "emu.py", "unicorn_oracle.py"})


def _manifest_entries() -> list[tuple[int, str, str, str]]:
    entries: list[tuple[int, str, str, str]] = []
    for manifest in MANIFESTS:
        for raw in manifest.read_text().splitlines():
            line = raw.split("#", 1)[0].strip()
            if not line:
                continue
            fields = line.split()
            if len(fields) < 3:
                raise AssertionError(f"{manifest.name}: malformed entry {raw!r}")
            addr, name, source = fields[:3]
            entries.append((int(addr, 16), name, source, manifest.name))
    return entries


def _literal_values(node: ast.AST, module_consts: dict[str, set]) -> set:
    """Strings/ints reachable from ``node``, resolving module-level constants."""
    found: set = set()

    def add(value) -> None:
        if isinstance(value, str):
            found.add(value)
        elif isinstance(value, int):
            found.add(value)
        elif isinstance(value, (list, tuple, set)):
            for item in value:
                add(item)

    for sub in ast.walk(node):
        if isinstance(sub, ast.Constant):
            add(sub.value)
        elif isinstance(sub, ast.Name) and sub.id in module_consts:
            found |= module_consts[sub.id]
    return found


def _module_constants(tree: ast.Module) -> dict[str, set]:
    consts: dict[str, set] = {}
    for node in tree.body:
        if not isinstance(node, ast.Assign):
            continue
        try:
            value = ast.literal_eval(node.value)
        except (ValueError, SyntaxError):
            continue
        values: set = set()
        for item in (value if isinstance(value, (list, tuple, set)) else [value]):
            if isinstance(item, str):
                values.add(item)
            elif isinstance(item, int):
                values.add(item)
            elif isinstance(item, (list, tuple)):
                values |= {v for v in item if isinstance(v, (str, int))}
        for target in node.targets:
            if isinstance(target, ast.Name):
                consts[target.id] = values
    return consts


def _oracle_call_names(path: Path) -> set:
    """Names/addresses a test module feeds to a retail-oracle entry point."""
    try:
        tree = ast.parse(path.read_text(errors="replace"))
    except SyntaxError as exc:  # a broken test module is a real failure
        raise AssertionError(f"{path}: unparsable test module: {exc}") from exc
    consts = _module_constants(tree)
    covered: set = set()
    for fn in ast.walk(tree):
        if not isinstance(fn, (ast.FunctionDef, ast.AsyncFunctionDef)):
            continue
        calls = [
            node
            for node in ast.walk(fn)
            if isinstance(node, ast.Call)
            and (
                (isinstance(node.func, ast.Attribute) and node.func.attr in ORACLE_ENTRY_POINTS)
                or (isinstance(node.func, ast.Name) and node.func.id in ORACLE_ENTRY_POINTS)
            )
        ]
        if not calls:
            continue
        for call in calls:
            covered |= _literal_values(call, consts)
        for decorator in fn.decorator_list:
            covered |= _literal_values(decorator, consts)
    return covered


def _retail_evidence_index() -> dict:
    """Map every name/address executed through the retail oracle to its file."""
    index: dict = {}
    for path in sorted((ROOT / "tests").rglob("*.py")):
        if path.name in INFRASTRUCTURE or path.name == "conftest.py":
            continue
        for value in _oracle_call_names(path):
            index.setdefault(value, str(path.relative_to(ROOT)))
    return index


def test_verified_manifests_have_no_duplicate_or_missing_entries() -> None:
    entries = _manifest_entries()
    names = [name for _, name, _, _ in entries]
    assert len(names) == len(set(names)), "duplicate verified native name"
    addrs = [addr for addr, _, _, _ in entries]
    assert len(addrs) == len(set(addrs)), "duplicate verified native address"
    assert len(entries) >= 180, f"verified manifest unexpectedly shrank: {len(entries)}"
    missing_sources = [source for _, _, source, _ in entries if not (ROOT / source).is_file()]
    assert not missing_sources, "manifest sources missing: " + ", ".join(missing_sources)


def test_every_verified_native_is_executed_by_a_retail_differential_test() -> None:
    index = _retail_evidence_index()
    uncovered: list[str] = []
    for addr, name, _, manifest in _manifest_entries():
        if name in index or addr in index:
            continue
        uncovered.append(f"{name} (0x{addr:08X}, {manifest})")
    assert not uncovered, (
        "verified natives with no retail-oracle differential test: " + ", ".join(uncovered)
    )


def test_retail_evidence_comes_from_native_or_manifest_suites() -> None:
    """Guard against the evidence index silently shrinking to one sweep file."""
    index = _retail_evidence_index()
    files = set(index.values())
    assert len(files) >= 100, (
        f"only {len(files)} test files reach the retail oracle; "
        "the evidence index looks truncated"
    )
