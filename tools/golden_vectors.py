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

# Observables AGENTS.md section 5.1 requires, on the frozen contract the harness reports them with:
#
#   esp_delta   signed bytes, esp_after - esp_before at the call boundary (4*nargs when the callee pops)
#   ebx/esi/edi/ebp  booleans, true when the register is unchanged across the call
#
# A case either measures the whole class or marks the whole class `uncompared` with a reason -- never a mix,
# because `ebx` measured next to `esi` uncompared reads as a completed register comparison and is not one.
# `callee_saved_intact` is the older aggregate spelling and is still accepted (it cannot be checked alone, so
# it must agree with the four named booleans when they are present).
STACK_OBSERVABLES = frozenset({"esp_delta"})
REGISTER_OBSERVABLES = frozenset({"ebx", "esi", "edi", "ebp"})
AGGREGATE_OBSERVABLES = frozenset({"callee_saved_intact"})
UNCOMPARED_OBSERVABLES = STACK_OBSERVABLES | REGISTER_OBSERVABLES | AGGREGATE_OBSERVABLES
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
                    problems.extend(_measured_observable_problems(symbol, case_id, name, expected[name]))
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
        problems.extend(_measured_class_problems(symbol, case_id, expected))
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


# A row keyed by a test id rather than by a native. Every *symbol-keyed* reader must skip these:
# a test id is not a native, and a reader that accepted one would either mis-key an exemption or,
# as happened on #174, report a vector as failing validation because a `test:` id turned up where
# a symbol was expected. The rule is enforced here, once, rather than at each call site:
# `read_debt_register` and `read_debt_entries` are symbol-row readers and return no `test:` row at
# all, and `read_test_id_rows` is the only door those rows come through.
TEST_ID_PREFIX = "test:"


def is_test_id_row(raw: str) -> bool:
    return raw.strip().startswith(TEST_ID_PREFIX)


def read_debt_register(root: Path) -> tuple[dict[str, int], dict[str, str]]:
    """Return (ceilings, exemptions) from `tools/golden_vector_debt.txt`, symbol rows only.

    Shape matches `tools/zero_argument_held_natives.txt`: comment header, then `ceiling_<source><TAB><n>`
    lines that may only fall, then one `Symbol<TAB>address<TAB>reason` line per exempted native.

    A `test:<id>` row is not a symbol and is never returned here -- it is a skip record for a fixture
    that names no single native, and it belongs to `read_test_id_rows`. Returning it from this reader
    made every consumer of the register treat a test id as a native.
    """
    ceilings: dict[str, int] = {}
    exemptions: dict[str, str] = {}
    path = root / DEBT_REGISTER
    if not path.is_file():
        return ceilings, exemptions
    for raw in path.read_text().splitlines():
        line = raw.strip()
        if not line or line.startswith("#") or is_test_id_row(raw):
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


def read_test_id_rows(root: Path) -> tuple[dict[str, dict], list[str]]:
    """The register's `test:` rows, the only door they come through.

    Some skips cannot be named by a native symbol at all: a group fixture covering several bodies, a
    parametrised id whose symbol is snake-cased, an opt-in reality check that belongs to no single body.
    Those get a row keyed by the test id instead:

        test:<test id><TAB>skipped<TAB>reason<TAB>cause

    The same measured-cause requirement applies as for a symbol row. `<test id>` is the id as pytest
    reports it, because the gate refuses a row whose id is not a skipped case in the run it describes.
    """
    path = root / DEBT_REGISTER
    rows: dict[str, dict] = {}
    problems: list[str] = []
    if not path.is_file():
        return rows, problems
    for number, raw in enumerate(path.read_text().splitlines(), start=1):
        if not is_test_id_row(raw):
            continue
        parts = [item.strip() for item in raw.split("\t")]
        where = f"{DEBT_REGISTER}:{number}"
        test_id = parts[0][len(TEST_ID_PREFIX):].strip()
        if not test_id:
            problems.append(f"{where} names no test id")
            continue
        klass = parts[1] if len(parts) > 1 else ""
        reason = parts[2] if len(parts) > 2 else ""
        cause = parts[3] if len(parts) > 3 else ""
        if klass != "skipped":
            problems.append(f"{where} ({test_id}) must carry the class `skipped`, not {klass or 'nothing'}")
            continue
        if not cause:
            problems.append(f"{where} ({test_id}) has no measured cause")
            continue
        if test_id in rows:
            problems.append(f"{where} repeats {test_id}")
            continue
        rows[test_id] = {"class": "skipped", "reason": reason, "cause": cause, "line": number}
    return rows, problems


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

    Symbol rows only, like `read_debt_register`: a `test:<id>` row is a skip record for a fixture that
    names no single native, and reading it here would put a test id where every caller expects a symbol.
    """
    ceilings: dict[str, int] = {}
    entries: dict[str, dict] = {}
    problems: list[Problem] = []
    path = root / DEBT_REGISTER
    if not path.is_file():
        return ceilings, entries, problems
    for number, raw in enumerate(path.read_text().splitlines(), start=1):
        line = raw.strip()
        if not line or line.startswith("#") or is_test_id_row(raw):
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
        if symbol.startswith("test:"):
            # `test:<id>` rows are skipped cases keyed by test id, read by
            # `igi_verify.read_test_id_skip_rows`. Parsing one here as a symbol row would read the
            # class out of the reason column and report a correct skip row as a register problem.
            continue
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


def _measured_observable_problems(symbol: str, case_id: str, name: str, value) -> list[Problem]:
    """A concrete value in this class is a measurement only if it is shaped like one.

    `esp_delta` is signed bytes and always a multiple of four (the call boundary moves esp by whole words, so
    4*nargs when the callee pops and 0 when the caller cleans up); the register booleans are booleans. A
    number in a register field or a non-aligned stack delta is not a stricter measurement than `uncompared`,
    it is a different kind of mistake, and it is caught here rather than in a test that trusts the reader.
    """
    if name in STACK_OBSERVABLES:
        if not isinstance(value, int) or isinstance(value, bool):
            return [Problem(symbol, case_id, "observable",
                            f"esp_delta must be a signed byte count, found {value!r}")]
        if value % 4:
            return [Problem(symbol, case_id, "observable",
                            f"esp_delta={value} is not a multiple of 4; a call boundary moves esp by whole "
                            "words, so a value like this describes something other than the stack delta")]
        return []
    if name in REGISTER_OBSERVABLES:
        if not isinstance(value, bool):
            return [Problem(symbol, case_id, "observable",
                            f"{name} must be a boolean (unchanged across the call), found {value!r}")]
        return []
    if name in AGGREGATE_OBSERVABLES:
        if not isinstance(value, bool):
            return [Problem(symbol, case_id, "observable",
                            f"callee_saved_intact must be a boolean, found {value!r}")]
        return []
    return []


def _measured_class_problems(symbol: str, case_id: str, expected: dict) -> list[Problem]:
    """A measured stack/register comparison is the whole five-key contract or it is `uncompared`.

    The harness reports `esp_delta`, `ebx`, `esi`, `edi` and `ebp` together, so a case that carries some of
    them measured and the rest absent (or `uncompared`) is not a partial measurement -- it is a claim about a
    comparison that was not made. `callee_saved_intact` is the older aggregate spelling: on its own it cannot
    be checked, so it can never be the measured form, and when the named booleans are present it must agree
    with them.
    """
    problems: list[Problem] = []
    measured_registers = [name for name in sorted(REGISTER_OBSERVABLES)
                          if name in expected and expected[name] != UNCOMPARED]
    measured_stack = [name for name in sorted(STACK_OBSERVABLES)
                      if name in expected and expected[name] != UNCOMPARED]
    aggregate = expected.get("callee_saved_intact")
    measured_aggregate = "callee_saved_intact" in expected and aggregate != UNCOMPARED

    if not (measured_registers or measured_stack or measured_aggregate):
        return problems

    missing = sorted((STACK_OBSERVABLES | REGISTER_OBSERVABLES) - set(expected))
    if missing:
        problems.append(Problem(
            symbol, case_id, "observable",
            f"the stack/register comparison is recorded as measured but does not carry "
            f"{', '.join(missing)}; the harness reports esp_delta and ebx/esi/edi/ebp together, so a partial "
            "set is neither measured nor an honest `uncompared`"))
    uncompared_in_class = sorted(
        name for name in (STACK_OBSERVABLES | REGISTER_OBSERVABLES)
        if name in expected and expected[name] == UNCOMPARED)
    if uncompared_in_class and (measured_registers or measured_stack or measured_aggregate):
        problems.append(Problem(
            symbol, case_id, "uncompared",
            f"{', '.join(uncompared_in_class)} is `uncompared` while the rest of the same comparison is "
            "measured; a partial set is neither measured nor an honest `uncompared`"))

    if measured_aggregate and not (measured_registers and measured_stack):
        problems.append(Problem(
            symbol, case_id, "observable",
            "callee_saved_intact is recorded as a measurement without the named registers; the aggregate "
            "cannot be checked on its own, so it is not the measured form -- record esp_delta with "
            "ebx/esi/edi/ebp, or mark the class `uncompared` with a reason"))
    if measured_aggregate and measured_registers:
        named = [expected[name] for name in sorted(REGISTER_OBSERVABLES) if name in expected]
        if all(isinstance(value, bool) for value in named) and bool(aggregate) != all(named):
            problems.append(Problem(
                symbol, case_id, "observable",
                f"callee_saved_intact={aggregate} disagrees with the named registers ({all(named)}); the "
                "aggregate cannot be more right than the values it summarises"))
    return problems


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
            names = sorted(name for name in recorded
                           if name in UNCOMPARED_OBSERVABLES and recorded[name] == UNCOMPARED)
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
