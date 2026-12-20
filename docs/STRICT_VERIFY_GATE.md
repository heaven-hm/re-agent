# Strict centralized verification gate (issue #39)

Design note, verification flow, trust boundaries and evidence for
`tools/igi_verify.py --strict`.

## 1. What this is

A single, deterministic, fail-closed orchestrator that runs the repository's
**existing** US-retail verification infrastructure and reports one verdict.
It does **not** add a second emulator, a second manifest parser of record, or a
parallel test harness. It reuses:

| Existing component | Reused for |
| --- | --- |
| `tests/emu.py` (`RETAIL_US_SHA256`, `find_retail_exe`, `verify_retail_sha256`, `find_igi1_binary`) | Retail exe discovery, the explicit US-retail SHA-256 pin, hash validation, built `igi1` discovery (`IGI_EXE` / `IGI1_BIN`). |
| `tools/verify_sources.py` | Reconstructed source-tree / provenance / declaration consistency. |
| `pytest` + `tests/harness.py` + `tests/unicorn_oracle.py` + `tests/emu.py` (`Emu`, `UnicornOracle`) | The real original-x86 (Unicorn retail oracle) vs actual C11 (`igi1`) differential, ABI, register, stack-cleanup, memory, call-log and x87 comparisons. `tests/conftest.py` writes `build/reports/test_report.json` and `diff_function_coverage.json`; the gate also records JUnit XML. |
| `tools/us_verified_catalog.txt`, `tools/us_verified_native_batch.txt`, `tools/x87_verified_functions.txt` | The authoritative verified manifests (AGENTS.md §7). |
| Existing batch/parity modules `tests/test_us_verified_catalog.py`, `tests/test_us_native_batch.py`, `tests/test_x87_native_batch.py`, `tests/test_active_catalog_parity.py`, `tests/coverage_registry.py` | Manifest loading, parametric differential coverage and registration/parity. |

IGI-RE's `docs/VERIFY.md` / `tests/emu.py` were used as **methodology reference
only**. No EU-specific addresses, offsets, fixtures or expected values were
reused; all evidence is US retail v1.0.

## 2. Status vocabulary and exit codes

Per AGENTS.md §9 the gate reports `PASS`, `FAIL`, `SKIPPED`, `UNSUPPORTED`,
`BLOCKED`, `NOT_IMPLEMENTED`. `SKIPPED`, `BLOCKED`, `UNSUPPORTED` and
`NOT_IMPLEMENTED` are **never counted as passed** and are listed separately
with a reason and the exact input required.

`tools/igi_verify.py --strict` is fail-closed with no verdict-bypass flag:

- `0` — every required check actually ran and passed.
- `1` — a check **failed**: hash mismatch, a failed differential/test run,
  missing/invalid evidence, an unregistered test, or a tree/manifest/parity
  violation.
- `2` — no hard failure, but verification is **incomplete**: a required leg is
  `BLOCKED`/unavailable (retail exe or built `igi1` missing) or required tests
  were skipped. Non-zero so an incomplete gate can never be mistaken for a pass.
- `3` — gate usage/internal error.

Path/test-selection overrides (`--root`, `--exe`, `--igi1`, `--manifests`,
`--pytest-targets`, `--report`) are dependency-injection hooks for hermetic
self-tests and focused re-runs. They never override the production trusted
hash pin and never turn a failure or blocked run into a pass.

## 3. Checks

Core legs (counted in the verdict): `exe_identity`, `igi1_build`,
`tree_sources`, `manifests`, `registration`, `differential`. Specialist
availability (`qvm`, `ilff`) is reported in its own section and is not folded
into the passed count.

- **exe_identity** — locate the retail exe (`IGI_EXE`, `IGI_DIR`/`IGI_PATH`,
  `~/Downloads/IGI/IGI.EXE`, `gamedata/`, `build/CMakeCache.txt`) and hash it
  against the pinned `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`
  (the repo's existing pin in `tests/emu.py` / `build_igi.sh`; not invented).
  Found-but-wrong-hash is a hard `FAIL`; not-found is `BLOCKED` with the exact
  path/input needed.
- **manifests / evidence** — parse the existing `0xADDR Name source.c [# comment]`
  format; reject malformed/incomplete records, missing source files, bad
  addresses/names, and duplicate addresses across the union (dedup, issue #38).
- **registration** — every manifest row must have either a dedicated
  `tests/native/test_<Name>.py` file or an existing parametric batch loader
  (`MANIFEST_LOADERS`). Rows with neither are `FAIL`.
- **differential** — with exe + `igi1` available, run the real pytest suite
  (default `tests/`; or `--pytest-targets`) and parse JUnit + the conftest JSON
  ledgers. Failures/errors → `FAIL`; unexpected skips → `BLOCKED` (skips are not
  passes); all green → `PASS`. Without exe/`igi1` the live leg is `BLOCKED`, not
  silently skipped.
- **specialists** — QVM tooling/tests are present and run via the normal pytest
  leg (`tests/modules/test_qvm.py`, `tests/native/test_QvmAsm_ParseHex.py`,
  `tests/native/test_AppContext_GetQvmOnly.py`, `src/qtask/Qvm_*.c`). ILFF has
  **no** tool, test or fixture in the tree (only symbol/string references in
  `symbols/symbols.tsv`, `src/globals.h`, `src/core/DebugText_Init.c`), so it is
  reported `UNSUPPORTED` with the required input — never silently passed.

## 4. Commands

```sh
# Gate self-tests (hermetic; no retail exe / igi1 needed) — CI runs this hard:
python3 -m pytest tests/test_igi_verify_gate.py -q

# Full strict gate on a machine with the US retail exe + a built igi1:
export IGI_EXE="$HOME/Downloads/IGI/IGI.EXE"          # or your IGI.EXE path
export IGI1_BIN="$PWD/build/igi1"                     # or an existing build/igi1
python3 tools/igi_verify.py --strict                 # full tests/ regression
python3 tools/igi_verify.py --strict \
  --pytest-targets tests/test_us_native_batch.py \
  --report build/reports/igi_verify_report.json      # focused real run

# Build igi1 if needed (exe required at configure time for code generators):
cmake -S . -B build -G Ninja -DIGI_EXE="$IGI_EXE" && cmake --build build --parallel
```

## 5. Evidence from this implementation (branch `feat/strict-verification-gate`)

Base: `develop` `e3f700903f1489c65aef3cfd024cc4ff88fed634` (worktree
`/Users/haseeb-mir/Documents/Code/project-igi-reversed-verify-gate`).

- Gate self-tests: **9 passed** (`tests/test_igi_verify_gate.py`), covering
  valid records, parse/duplicate rejection, batch/dedicated registration, and
  real CLI subprocess negatives: wrong hash → exit 1, missing evidence/source →
  exit 1, unregistered test → exit 1, failed differential test → exit 1, and
  unavailable exe/igi1 → exit 2 `BLOCKED` distinct from pass.
- Live real run (`IGI_EXE=~/Downloads/IGI/IGI.EXE`,
  `IGI1_BIN=<main-worktree>/build/igi1`, target `tests/test_us_native_batch.py`):
  **final result `VERDICT: PASS (exit 0)`, 6/6 core checks green**:
  - exe identity `PASS` — real exe SHA-256 `dea34892…915a01` matches the pin.
  - igi1 `PASS`; `tree_sources` `PASS` (`verify_sources.py` rc=0).
  - manifests `PASS` — **184 unique** entries (68 catalog + 113 native batch +
    3 x87), sources present, no duplicates.
  - registration `PASS` — **184/184** (55 dedicated test files on this develop
    snapshot; all 184 batch-loader covered).
  - differential `PASS` — **114 passed, 0 failed, 0 skipped** (113 retail-x86
    Unicorn-vs-C11 cases + the active-count test).
  - QVM `INTEGRATED`; ILFF `UNSUPPORTED` (reported distinctly, never passed).

### Tree debt the gate caught and this branch resolved (without weakening)

The first live gate run correctly fail-closed with `tree_sources` `FAIL`
(exit 1) on a pre-existing committed develop condition (`e3f700903`, unchanged
through `30f569517`; no uncommitted edits in the main checkout). The gate
caught real checker/source debt rather than a game-code mismatch, and it was
fixed on this isolated branch so the strict gate is genuinely green:

- `_Static_assert` (77 uses) is a C11 declaration keyword, not an external
  call — added to the checker's `KEYWORDS`.
- `US_LIST_INIT` and `US_PROFILE_KEYS_BASE` are project preprocessor macros
  (defined in `src/human/HumanAI_Init.c` and `src/core/Profile_GetKeys.c`);
  the checker now scans real `#define` names under `src/**/*.[ch]` and resolves
  them instead of reporting them as unresolved externals. No internal name was
  added to the `EXTERNAL_CALLS` allowlist.
- Two genuine 2-char locals were renamed, behavior-preserving:
  `Device_New.c` `id`→`deviceId`, `ParamString_Size.c` `ch`→`cursorChar`.
- `GraphStream_AddHandler.c`'s `fn` is **not** a local: it is the recovered
  guest struct field at offset `0x10` (with an `offsetof` ABI assertion). The
  checker's body extraction previously split at the first `{`, which for files
  with a preceding `typedef struct` scanned guest struct members as if they
  were function locals. The checker now locates the recovered function
  signature and brace-balances to its real body, so struct/union members are no
  longer mis-classified; the guest ABI field and its layout were left untouched.

Non-weakening proof: with the two renames temporarily reverted (`git stash` of
only those working-tree edits in this isolated worktree), the corrected
checker still exits 1 and reports `short local name 'id'` and `'ch'`, while
`fn`/`_Static_assert`/`US_LIST_INIT`/`US_PROFILE_KEYS_BASE` no longer
false-positive. Restoring the renames returns `verify_sources.py` to rc=0 and
the live gate to exit 0. The short-name regex, thresholds and external
allowlist were not relaxed; the checker was made more accurate.
`tools/verify_sources.py` is shared verification infrastructure (AGENTS.md
§10); this change lives only on `feat/strict-verification-gate` and should be
coordinated at PR/integration.

Separately, `.github/workflows/verify.yml` on develop contained committed
unresolved `git stash pop` conflict markers (`<<<<<<< Updated upstream` /
`>>>>>>> Stashed changes`, formerly lines 135/137/149) that made the workflow
invalid YAML. This branch resolves them as a **union** (both additive
`tests/native/` lists, 12 files, all present) and adds `tools/igi_verify.py`
and `tests/test_igi_verify_gate.py` to the syntax-check list.

## 6. CI and branch protection

New workflow `.github/workflows/strict-verify.yml`, job `gate`
(`name: strict-gate`), stable check context **`strict-verify / strict-gate`**.
First-party actions are full-SHA pinned (same pins as `verify.yml`:
`actions/checkout@11d5960a…`, `actions/setup-python@a26af69b…`).

- Gate self-tests run as a hard step on every PR/push (portable, no exe).
- The retail exe is located via `IGI_EXE` or `~/Downloads/IGI/IGI.EXE`; when
  present, `igi1` is built and the full gate runs.
- Gate step policy: `rc=0` pass; `rc=1` real failure → job fails (no bypass);
  `rc=2` missing proprietary exe/igi1 environmental block → loud
  `::warning::` + JSON/step-summary report and initially report-only/non-blocking
  (issue #39 explicitly allows report-only CI initially). `BLOCKED` is never a
  pass and the strict command still exits non-zero; the report-only leniency
  exists only at the public-CI orchestration layer for the missing-exe case.

**Branch protection is NOT configured or verified.** Do not claim it is active.
To make differential verification a required merge gate: (1) provide a
protected runner/secret with the US retail `IGI.EXE` and a built `igi1`
(eliminates the rc=2 public-CI block), (2) clear the develop `tree_sources`
baseline debt so rc=1 is not pre-existing, (3) remove the rc=2 report-only
handler, then (4) mark `strict-verify / strict-gate` a required status check.

## 7. Known limitations

- PR #37 (`test/verified-c11-native-suite`, open/unmerged) adds 143 dedicated
  per-function test files and a manifest-coverage test. On develop those are
  not present; live coverage here is the existing parametric batch/parity
  suites (184 manifest entries). This branch does not merge PR #37.
- The live evidence used the bounded `tests/test_us_native_batch.py` target for
  a deterministic real run; the gate default (`--strict`, no target) runs the
  full `pytest tests/` regression (including the exhaustive active-catalog
  parity and live-engine tests) on a protected exe+igi1 runner.
- Public CI has no retail exe, so the live differential leg is `BLOCKED`
  (report-only) there; portable static legs and gate self-tests still run.
- ILFF specialist verification is `UNSUPPORTED` until tooling/fixtures exist.
- `docs/` is gitignored; this note is force-added (`git add -f`).
