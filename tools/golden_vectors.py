"""Reader half of the golden-vector contract (`docs/GOLDEN_VECTORS.md`).

A golden vector is a retail-recorded expectation a hosted runner can replay against the C11 body
without `IGI.EXE`. This module loads and validates the committed corpus, so both the gate check and
the replay test read one implementation instead of two.

What it enforces, and why each one is a failure rather than a warning:

- a vector must be `igi-golden-vector/1` and carry the retail pin, because an expectation recorded
  against a different binary describes a different program;
- `content_hash` must recompute over the record minus itself, and `fixture_sha256` over the inputs
  only, so a hand-edited observable or a changed seeded byte is caught while a docstring edit is not;
- every recorded observable must be one the host-side reader can actually compare. A field that is
  recorded but never checked is a decoration, so an unknown or unreplayable observable fails the
  vector instead of being ignored;
- the vector's `target.address` must still be the symbol's address in `symbols/symbols.tsv`, and the
  symbol must be active in the built dispatch table: a vector that cannot be replayed is not evidence.

Only the reader lives here. `tools/record_golden_vectors.py` belongs to the corpus lane.
"""
from __future__ import annotations

import hashlib
import json
from dataclasses import dataclass, field
from pathlib import Path

SCHEMA = "igi-golden-vector/1"
RETAIL_SHA256 = "dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01"
GOLDEN_DIR = "tests/golden"
DEBT_REGISTER = "tools/golden_vector_debt.txt"
NON_TERMINATING_REGISTRY = "tests/data/nonterminating_generic_sweep.json"

REPLAYED_OBSERVABLES = frozenset({"status", "eax", "mem", "x87"})

# Observables AGENTS.md section 5.1 requires that nothing on the host side reports yet: neither `igi1`'s
# DIFF result nor the Unicorn oracle exposes a stack pointer or the callee-saved registers. They are
# therefore allowed in a vector only in the explicit `uncompared` state with a reason recorded per case --
# never as a number or a boolean, because a concrete value here would be a comparison nobody made. Two
# vectors carrying `callee_saved_intact: true` were written by a recorder that assumed the answer; the
# reader accepted them until this rule, which is the fabricated pass the whole file exists to prevent.
UNCOMPARED_OBSERVABLES = frozenset({"esp_delta", "callee_saved_intact"})
UNCOMPARED = "uncompared"

# Kept under its old name so an out-of-tree reader does not silently stop refusing these fields.
NOT_REPLAYED = UNCOMPARED_OBSERVABLES


def canonical_json(obj) -> str:
    return json.dumps(obj, sort_keys=True, separators=(",", ":"), ensure_ascii=False)


def sha256_text(text: str) -> str:
    return hashlib.sha256(text.encode("utf-8")).hexdigest()


def vector_content_hash(vector: dict) -> str:
    body = {k: v for k, v in vector.items() if k != "content_hash"}
    return sha256_text(canonical_json(body))


def fixture_sha256(inputs: dict) -> str:
    return sha256_text(canonical_json({"args": inputs.get("args"), "mem": inputs.get("mem") or []}))


@dataclass
class Problem:
    symbol: str
    case_id: str
    kind: str
    detail: str

    def __str__(self) -> str:
        where = f"{self.symbol}" + (f"[{self.case_id}]" if self.case_id else "")
        return f"{where}: {self.kind}: {self.detail}"


@dataclass
class Vector:
    path: Path
    data: dict

    @property
    def symbol(self) -> str:
        return self.data.get("target", {}).get("symbol") or self.path.stem

    @property
    def address(self):
        return self.data.get("target", {}).get("address")

    @property
    def cases(self) -> list[dict]:
        return self.data.get("cases") or []


@dataclass
class Corpus:
    vectors: dict[str, Vector] = field(default_factory=dict)
    problems: list[Problem] = field(default_factory=list)
    duplicates: list[str] = field(default_factory=list)

    @property
    def ok(self) -> bool:
        return not self.problems and not self.duplicates


def load_vectors(root: Path) -> Corpus:
    corpus = Corpus()
    base = root / GOLDEN_DIR
    if not base.is_dir():
        return corpus
    for path in sorted(base.rglob("*.json")):
        try:
            data = json.loads(path.read_text())
        except json.JSONDecodeError as exc:
            corpus.problems.append(Problem(path.stem, "", "unreadable", f"{path}: {exc}"))
            continue
        if not isinstance(data, dict):
            corpus.problems.append(Problem(path.stem, "", "unreadable", f"{path}: not an object"))
            continue
        vec = Vector(path=path, data=data)
        previous = corpus.vectors.get(vec.symbol)
        if previous is not None and previous.address == vec.address:
            corpus.duplicates.append(f"{vec.symbol} 0x{vec.address:08X} in {previous.path} and {path}")
            continue
        corpus.vectors[vec.symbol] = vec
    return corpus


def read_declared_non_terminating(root: Path) -> set[str]:
    """Natives the harness skips outright, so their dedicated test can pass without comparing.

    `Harness.check` skips every call for a declared function unless the caller passes
    `unrecorded_input_ok=True`. Seven natives had a dedicated test and a declaration and all seven
    tests were silently skipping, so "the test passed" is not evidence for a declared native: the
    observable was never compared. A vector for one of these must carry `replay.compared: true`,
    written only by a recorder that saw the call actually compare. Returns an empty set when the
    registry is absent, which is a fact about the tree rather than a licence.
    """
    path = root / NON_TERMINATING_REGISTRY
    if not path.is_file():
        return set()
    try:
        data = json.loads(path.read_text())
    except json.JSONDecodeError:
        return set()
    names: set[str] = set()
    # `tests/data/nonterminating_generic_sweep.json` keys its list as `records`; earlier spellings are
    # kept as fallbacks, and a mapping of name -> entry is accepted as the last shape. Guessing wrong
    # here returns an empty set, which silently disables the replay guard -- the guard exists because a
    # check that does not run looks exactly like a check that passes.
    entries = None
    for key in ("records", "cases", "entries", "functions"):
        candidate = data.get(key)
        if isinstance(candidate, (list, dict)) and candidate:
            entries = candidate
            break
    if entries is None:
        entries = data if isinstance(data, dict) and _looks_like_entry_map(data) else []
    if isinstance(entries, dict):
        entries = list(entries.values())
    for entry in entries or []:
        if isinstance(entry, dict):
            name = entry.get("name") or entry.get("function") or entry.get("symbol")
            if name:
                names.add(name)
    return names


def _looks_like_entry_map(data: dict) -> bool:
    """True when the document is itself a mapping of symbol -> entry rather than a wrapper."""
    values = [value for value in data.values() if isinstance(value, dict)]
    return bool(values) and len(values) == len(data)


def declared_non_terminating_error(root: Path) -> str | None:
    """Why the registry could not be read, or None when it read cleanly.

    A registry that lists entries and yields no names is an error rather than an empty set: the empty
    set switches the replay guard off, and a guard that does not run looks exactly like one that passed.
    """
    path = root / NON_TERMINATING_REGISTRY
    if not path.is_file():
        return None
    try:
        data = json.loads(path.read_text())
    except json.JSONDecodeError as exc:
        return f"{NON_TERMINATING_REGISTRY} could not be parsed: {exc}"
    if not isinstance(data, dict):
        return f"{NON_TERMINATING_REGISTRY} is not an object"
    listed = 0
    for key in ("records", "cases", "entries", "functions"):
        candidate = data.get(key)
        if isinstance(candidate, (list, dict)) and candidate:
            listed = len(candidate)
            break
    names = read_declared_non_terminating(root)
    if listed and not names:
        return (
            f"{NON_TERMINATING_REGISTRY} lists {listed} entr(ies) but none of them name a function, so "
            "the replay guard for declared natives would not run"
        )
    return None


def read_symbol_addresses(root: Path) -> dict[str, int]:
    table: dict[str, int] = {}
    path = root / "symbols" / "symbols.tsv"
    if not path.is_file():
        return table
    with path.open() as handle:
        header = handle.readline()
        if "address" not in header or "name" not in header:
            return table
        for line in handle:
            parts = line.rstrip("\n").split("\t")
            if len(parts) < 2:
                continue
            try:
                table[parts[1]] = int(parts[0], 16)
            except ValueError:
                continue
    return table


def validate_vector(
    vector: Vector,
    symbol_addresses: dict[str, int],
    active: set[str] | None,
    declared_non_terminating: set[str] | None = None,
) -> list[Problem]:
    problems: list[Problem] = []
    data = vector.data
    symbol = vector.symbol

    def fail(kind: str, detail: str, case_id: str = "") -> None:
        problems.append(Problem(symbol, case_id, kind, detail))

    if data.get("schema") != SCHEMA:
        fail("schema", f"expected {SCHEMA!r}, found {data.get('schema')!r}")
        return problems

    pin = (data.get("recorded") or {}).get("exe_sha256")
    if pin != RETAIL_SHA256:
        fail("pin", f"recorded against {pin!r}, the pinned retail executable is {RETAIL_SHA256}")

    target = data.get("target") or {}
    address = target.get("address")
    if not isinstance(address, int):
        fail("address", f"target.address must be an integer, found {address!r}")
    elif symbol_addresses:
        known = symbol_addresses.get(symbol)
        if known is None:
            fail("address", f"{symbol} is not in symbols/symbols.tsv")
        elif known != address:
            fail(
                "address",
                f"vector says 0x{address:08X}, symbols.tsv says 0x{known:08X}",
            )
    if active is None:
        fail(
            "active",
            "no active set was supplied; a vector that cannot be checked against the dispatch table is not evidence",
        )
    elif symbol not in active:
        fail("inactive", "the symbol is not active in the built dispatch table, so the vector cannot be replayed")

    unavailable = set(data.get("observables_unavailable") or [])
    for case in vector.cases:
        case_id = case.get("case_id") or ""
        if not case_id:
            fail("case", "a case has no case_id", case_id)
            continue
        fixture = case.get("fixture_sha256")
        inputs = case.get("inputs") or {}
        if fixture != fixture_sha256(inputs):
            fail("fixture", "fixture_sha256 does not recompute over the recorded inputs", case_id)
        if symbol in (declared_non_terminating or set()):
            replay = case.get("replay") or {}
            if replay.get("compared") is not True:
                fail(
                    "skipped",
                    "the native is declared non-terminating, so its dedicated test skips unless the "
                    "caller overrides it; a case recorded from a skip compared nothing and must carry "
                    "replay.compared: true",
                    case_id,
                )
        expected = case.get("expected") or {}
        if expected.get("status") != "IDENTICAL":
            fail(
                "expectation",
                f"only an IDENTICAL comparison is an expectation, found {expected.get('status')!r}",
                case_id,
            )
        uncompared_reasons = case.get("uncompared") or {}
        for name in expected:
            if name in REPLAYED_OBSERVABLES:
                continue
            if name in UNCOMPARED_OBSERVABLES:
                if expected[name] != UNCOMPARED:
                    fail(
                        "unreplayable",
                        f"{name} carries the value {expected[name]!r}, but nothing on the host side reports "
                        f"it; record {UNCOMPARED!r} and a reason in the case's `uncompared` map, because a "
                        "value here is a comparison nobody made",
                        case_id,
                    )
                    continue
                reason = str(uncompared_reasons.get(name) or "").strip()
                if not reason:
                    fail(
                        "uncompared",
                        f"{name} is recorded as {UNCOMPARED!r} without a reason; an uncompared observable "
                        "must name what would have to exist to compare it",
                        case_id,
                    )
                continue
            fail("observable", f"unknown observable {name!r} in expected", case_id)
        for name in ("eflags",):
            if expected.get(name) is not None:
                fail("observable", f"{name} is not an observable of the differential runtime", case_id)
        if not (expected.get("mem") is not None or expected.get("eax") is not None):
            fail("expectation", "a case records neither eax nor memory, so it compares nothing", case_id)

    if data.get("content_hash") != vector_content_hash(data):
        fail("hash", "content_hash does not recompute, so the record was edited or re-sorted")

    if unavailable and "eflags" not in unavailable:
        fail("observable", "observables_unavailable must name eflags, the one the runtime never measures")
    return problems


def validate_corpus(root: Path, active: set[str] | None = None) -> Corpus:
    corpus = load_vectors(root)
    symbols = read_symbol_addresses(root)
    declared = read_declared_non_terminating(root)
    declared_error = declared_non_terminating_error(root)
    if declared_error:
        corpus.problems.append(Problem("declared-non-terminating", "", "registry", declared_error))
    for vector in corpus.vectors.values():
        corpus.problems.extend(validate_vector(vector, symbols, active, declared))
    return corpus


def read_debt_register(root: Path) -> tuple[dict[str, int], dict[str, str]]:
    """Return (ceilings, exemptions) from `tools/golden_vector_debt.txt`.

    Shape matches `tools/zero_argument_held_natives.txt`: comment header, then `ceiling_<source><TAB><n>`
    lines that may only fall, then one `Symbol<TAB>address<TAB>reason` line per exempted native.
    """
    ceilings: dict[str, int] = {}
    exemptions: dict[str, str] = {}
    path = root / DEBT_REGISTER
    if not path.is_file():
        return ceilings, exemptions
    for raw in path.read_text().splitlines():
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        if line.startswith("ceiling_"):
            name, _, value = line.partition("\t")
            try:
                ceilings[name[len("ceiling_"):]] = int(value.strip())
            except ValueError:
                continue
            continue
        parts = raw.split("\t")
        if len(parts) >= 2:
            exemptions[parts[0].strip()] = parts[2].strip() if len(parts) > 2 else ""
    return ceilings, exemptions


DEBT_CLASSES = ("missing", "skipped")


def read_debt_entries(root: Path) -> tuple[dict[str, int], dict[str, dict], list[Problem]]:
    """The register's rows as classified debt: `missing`, `skipped`, or exempt-by-reason.

    Three states, because one number cannot tell them apart. A native with no vector because nobody has
    recorded one yet (`missing`) is a backlog item; a native with no vector because its fixture is
    skipped -- the retail path cannot be compared -- is a different fact with a different cause, and
    counting them together makes the backlog look larger and hides the skips inside it.

    Row shape, tab separated, backwards compatible with the two- and three-column form:

        Symbol<TAB>address<TAB>reason                    -> missing
        Symbol<TAB>address<TAB>class<TAB>reason          -> class must be `missing` or `skipped`
        Symbol<TAB>address<TAB>skipped<TAB>reason<TAB>cause

    A `skipped` row without a measured cause is a problem: "it was skipped" is not a reason, the reason
    is why it cannot be compared.
    """
    ceilings: dict[str, int] = {}
    entries: dict[str, dict] = {}
    problems: list[Problem] = []
    path = root / DEBT_REGISTER
    if not path.is_file():
        return ceilings, entries, problems
    for number, raw in enumerate(path.read_text().splitlines(), start=1):
        line = raw.strip()
        if not line or line.startswith("#"):
            continue
        if line.startswith("ceiling_"):
            name, _, value = line.partition("\t")
            try:
                ceilings[name[len("ceiling_"):]] = int(value.strip())
            except ValueError:
                problems.append(Problem("", "", "register",
                                        f"{DEBT_REGISTER}:{number} has a non-numeric ceiling"))
            continue
        parts = [item.strip() for item in raw.split("\t")]
        if len(parts) < 2 or not parts[0]:
            problems.append(Problem("", "", "register",
                                    f"{DEBT_REGISTER}:{number} does not name a native"))
            continue
        symbol = parts[0]
        if len(parts) == 2 or (len(parts) == 3 and parts[2] and parts[2] not in DEBT_CLASSES):
            entries[symbol] = {"address": parts[1], "class": "missing",
                               "reason": parts[2] if len(parts) > 2 else "", "cause": ""}
            continue
        if len(parts) < 4:
            entries[symbol] = {"address": parts[1], "class": "missing", "reason": "", "cause": ""}
            continue
        debt_class, reason = parts[2], parts[3]
        cause = parts[4] if len(parts) > 4 else ""
        if debt_class not in DEBT_CLASSES:
            problems.append(Problem(
                symbol, "", "register",
                f"{DEBT_REGISTER}:{number} names class {debt_class!r}; the classes are "
                f"{', '.join(DEBT_CLASSES)}"))
            continue
        if debt_class == "skipped" and not cause:
            problems.append(Problem(
                symbol, "", "register",
                f"{DEBT_REGISTER}:{number} is a skipped row without a measured cause; 'it was skipped' "
                "is not a reason, the cause is why the fixture cannot compare against retail"))
            continue
        entries[symbol] = {"address": parts[1], "class": debt_class, "reason": reason, "cause": cause}
    return ceilings, entries, problems


def uncompared_totals(corpus: Corpus) -> dict[str, object]:
    """How many recorded cases carry an observable nothing on the host side compares.

    Printed rather than hidden: an `uncompared` field is honest, but a corpus where most cases carry two
    of them is a corpus that compares less than its case count suggests, and the gate's report should say
    so in the same breath as the vector count.
    """
    cases = 0
    observables: dict[str, int] = {}
    for vector in corpus.vectors.values():
        for case in vector.cases:
            recorded = case.get("expected") or {}
            names = sorted(name for name in recorded if name in UNCOMPARED_OBSERVABLES)
            if not names:
                continue
            cases += 1
            for name in names:
                observables[name] = observables.get(name, 0) + 1
    return {"cases": cases, "observables": observables}


def coverage(root: Path, active: set[str]) -> dict[str, object]:
    """Counts the gate prints: active natives with a vector, and the ones still in debt."""
    corpus = load_vectors(root)
    with_vector = sorted(symbol for symbol in corpus.vectors if symbol in active)
    without = sorted(symbol for symbol in active if symbol not in corpus.vectors)
    ceilings, entries, register_problems = read_debt_entries(root)
    skipped = sorted(symbol for symbol, entry in entries.items() if entry["class"] == "skipped")
    missing_debt = sorted(
        symbol for symbol in without if symbol in entries and entries[symbol]["class"] == "missing"
    )
    unreasoned = sorted(symbol for symbol in without if symbol not in entries)
    uncompared = uncompared_totals(corpus)
    return {
        "active": len(active),
        "with_vector": len(with_vector),
        "without_vector": len(without),
        "ceiling": ceilings.get("missing_vectors"),
        "debt_missing": len(missing_debt),
        "debt_skipped": len(skipped),
        "debt_skipped_symbols": skipped,
        "debt_unreasoned": len(unreasoned),
        "exempt": len(entries),
        "uncompared_cases": uncompared["cases"],
        "uncompared_observables": uncompared["observables"],
        "problems": len(corpus.problems) + len(register_problems),
        "register_problems": [str(problem) for problem in register_problems],
        "duplicates": len(corpus.duplicates),
    }
