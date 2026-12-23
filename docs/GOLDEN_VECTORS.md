# Golden vectors: retail-recorded expectations CI can replay

**Status:** schema proposal, `igi-golden-vector/1`, pending agreement with the
verification-gate lane (PROJ-3), which owns the enforcing check. This document
is the contract between the two halves: this lane records the corpus, the gate
replays it.

The problem it solves: `strict-differential` needs `IGI.EXE`, and `IGI.EXE`
cannot live on a hosted runner, so "tested end to end against retail" has never
been enforceable in required CI. A vector recorded from the retail oracle on a
machine that *has* the exe turns that comparison into a committed artifact that
CI can replay against the C11 body alone.

## What is recorded, and what is honestly not

The differential runtime (`runtime/src/difftest.c`) compares exactly these
observables, so these are the ones a vector can carry:

- `eax` (the return register), and the tail of the stack (`esp`) for stack balance;
- the callee-saved registers, compared through sentinels (`EBX`, `EBP`, `ESI`, `EDI`);
- for x87 bodies: `fcw`, `fsw` and `ftop`;
- memory, compared dword-scoped over the scratch/TIB region, the image
  `.data`/`.bss` region, the caller stack and the active heap, plus every window
  the fixture declares.

**EFLAGS are not compared by that path at all.** A vector therefore carries
`"eflags": null` and names `eflags` under `observables_unavailable` with the
reason. Writing a flags value that the runtime never measured would be the exact
fabrication this project exists to prevent; if flags ever become an observable,
the schema version bumps and the corpus is re-recorded.

A case is recorded **only from a passing differential run** (`IDENTICAL`). A
fault, an oracle refusal or a mismatch is a failure, not an expectation, so it
never becomes a vector. A native whose evidence is x87 carries the FPU state
instead of pretending flags suffice.

## File layout

One file per native, one entry per case:

```
tests/golden/<module>/<Symbol>.json
```

One file per native rather than one per case: 563 natives in the current set
would become ~1 500 case files, and every fixture edit would touch several.
Case-level failures still name the case through `case_id`. Merges conflict per
native, which is the granularity a review can resolve.

There is no corpus-wide index file. Each vector is self-contained and
self-hashed, and the gate discovers the corpus by globbing the directory, so no
counter can drift out of date.

## Schema

```json
{
  "schema": "igi-golden-vector/1",
  "recorded": {
    "exe_sha256": "dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01",
    "by": "tools/record_golden_vectors.py",
    "at": "2026-12-23T01:10:12Z",
    "tree": "develop@<sha>",
    "igi1_sha256": "<sha256 of the igi1 used to record>",
    "session": "from-scratch build, retail exe present, fixture replayed through tests/emu.py"
  },
  "target": {
    "symbol": "QTaskList_Remove",
    "address": 4643264,
    "module": "qtask",
    "source": "src/qtask/QTaskList_Remove.c",
    "signature": "void QTaskList_Remove(QTaskList *, void *)",
    "nargs": 2,
    "arg_is_ptr": [0],
    "ret_mask": 4294967295
  },
  "observables_unavailable": ["eflags"],
  "cases": [
    {
      "case_id": "three-entries-remove-middle",
      "provenance": {
        "test_node": "tests/native/test_QTaskList_Remove.py::test_QTaskList_Remove",
        "fixture_id": "entries-3-remove-middle"
      },
      "inputs": {
        "args": [11534336, 34],
        "mem": [ { "addr": 11534336, "bytes": "03000000080000001100000022000000..." } ]
      },
      "fixture_sha256": "<sha256 over canonical {'args','mem'}>",
      "expected": {
        "status": "IDENTICAL",
        "eax": 0,
        "esp_delta": 8,
        "callee_saved_intact": true,
        "x87": null,
        "mem": [ { "addr": 11534336, "bytes": "02000000080000001100000033000000..." } ]
      }
    }
  ],
  "content_hash": "<sha256 over canonical JSON of this object minus content_hash>"
}
```

Notes on the fields that decide behaviour:

- `address` is an integer, not a hex string, so identity checks cannot fail on
  formatting.
- `inputs.mem` is every byte the fixture seeded, at its exact address; the
  vector does not depend on the test file, so replay is self-contained.
- `expected.mem` is the post-state of the fixture's declared windows (plus any
  region the differential reported as changed), byte-exact.
- `fixture_sha256` hashes the inputs only, so editing a docstring or a case
  name never invalidates a vector, while changing a seeded value does.
- `content_hash` is canonical JSON (`sort_keys=true`, separators `(",", ":")`,
  UTF-8) with the `content_hash` key removed. A hand-edited observable breaks
  it, and so does a re-sorted file.
- `esp_delta` is recorded only where the calling convention is known; otherwise
  it is `null`, never guessed.

## Who records, and how

This lane records; the gate only reads.

`tools/record_golden_vectors.py` (committed, this lane) runs a subset of the
existing dedicated tests on a machine with `IGI.EXE`, with a pytest plugin that
wraps `tests.harness.Harness.check` and writes one vector per passing
differential call. Existing tests are **not** modified: the fixture they
already declare is exactly what gets recorded, which is also what keeps the
corpus honest — a vector can only exist for a case that already compares
against retail.

### A fixture shape may not record nothing in silence

The inputs a vector pins are the arguments and the bytes `Harness.check` actually
compared. Those are read off the call — `DiffResult.compared_args` and
`DiffResult.compared_regions`, filled by the harness — and not off what the test
source wrote, because a fixture that builds its buffers and its pointer arguments
inside a `setup` callback has no other place they appear. Before that change the
recorder required an explicit `mem=`, so every `setup`-seeded fixture passed the
differential comparison and yielded no vector, with nothing reporting the gap:

| shape | `.check(` calls | files |
|---|---:|---:|
| `setup=` only | 1 217 | 907 |
| `mem=` only | 536 | 524 |
| both | 47 | 40 |
| neither | 91 | 61 |

Measured by walking the AST of every `tests/**/*.py` for `.check(` calls, so a
multi-line call counts once. The old recorder saw the 583 calls that named
`mem=`, which is 31% of the corpus's own fixture shapes — a corpus that looked
complete for everything it could see and was systematically missing the rest.

Two rules now hold:

- **A call that still cannot be recorded says so, by name.** A passing check
  with no pinned arguments and no compared regions, or one whose input state
  exceeds the per-case cap (`IGI_RECORD_GOLDEN_MAX_BYTES`, 65 536 by default),
  emits a `[golden] recorded nothing <Symbol>: <reason>` line and a counter in
  `build/reports/golden_record_counter.json`. `--report` prints those reasons
  and writes them into the debt register, so the register explains the corpus
  size instead of restating it.
- **A vector for a declared non-terminating native carries `replay.compared:
  true`**, written only when `Harness.check` returned instead of skipping, which
  is the only way the recorder can see a comparison happen.

Reproduction contract: any machine with the same `IGI.EXE` SHA-256 and the same
tree re-runs the recorder and must produce byte-identical vectors. If it does
not, the corpus is wrong somewhere and that is a finding, not a formatting
difference.

## Replay, and what makes the gate fail closed

Expected of the gate's check (PROJ-3 owns it):

- **missing**: an active native listed in the debt register has no vector →
  report as debt; an active native that is *new or newly active in the diff* has
  no vector → **fail**.
- **stale**: `exe_sha256` differs from the pinned retail binary, or the vector's
  `target.address` is no longer the address of `symbol` in `symbols/symbols.tsv`
  → **fail**.
- **edited**: `content_hash` or `fixture_sha256` does not recompute → **fail**.
- **mismatch**: the C11 body, seeded with `inputs`, does not reproduce
  `expected` → **fail**, naming `case_id` and the first differing observable.
- **not active**: a vector for a native that is not active in the built binary →
  **fail**, because a vector that cannot be replayed is not evidence.

The debt register `tools/golden_vector_debt.txt` is shaped like
`tools/zero_argument_held_natives.txt`: one `Symbol address reason` line per
native still without a vector, and a ceiling that may only fall. It is written
by the recorder, never hand-edited, and `--check` prints the exact count.

## The starting set, as a measurement

Measured on the `9e262eafa` full-suite session (`build/reports/diff_function_coverage.json`,
frozen, full suite with `IGI_RUNTIME_REPORT` set — not a sweep-only session):

| Bucket | Natives |
|---|---:|
| active natives in that session | 1 695 |
| with a dedicated test file | 1 459 |
| **with a dedicated test that seeds memory (`mem=`/`watch=`)** | **578** |
| **of those, `oracle_verified` against retail (recordable today)** | **563** |
| dedicated test with plain arguments only | 882 |
| no dedicated test | 236 |

So **563 of 1 695 active natives (33.2%)** can carry a recorded value for a
case that already compares against retail, which is phase one of the corpus.
That figure counts explicit `mem=`/`watch=` seeding and therefore understates
the recordable set now that `setup`-seeded fixtures record too; the recorded
count from the first corpus session supersedes it, and this table stays as the
`9e262eafa` measurement it is labelled with.
The remaining 882 need fixtures that place state before a vector can exist —
which is the same fixture work the coverage tail needs, so the two efforts
share their cost. `fault` (9) and `harness_identical` (5) natives inside the
578 are excluded until their fixtures compare.
