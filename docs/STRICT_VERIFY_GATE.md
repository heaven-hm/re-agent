# Strict centralized verification gate (issue #39)

Design note, verification flow, trust boundaries and evidence for
`tools/igi_verify.py --strict`.

### Memory effects beyond the registered buffers

`tests/harness.py::Harness.check` compares the buffers a test registers, then
compares the pages around each buffer by **effect**: a byte counts only when one
of the two runs changed it from its own pre-call value, so a write that lands
just past a buffer is caught while the two starting heaps are never compared as
state (the C11 side runs with a live heap; the oracle starts from a fresh image).

`EFFECT_WINDOW_PAGES` defaults to 0, which covers the buffers' own pages - the
place an 8-byte store into a 4-byte slot puts its clobber. Measured on a
150-test sample: 19.4 s with the comparison off, 22.0 s at the default (about
+14 %), 29.7 s with one extra page either side (about +53 %) for writes that
straddle a page boundary.

Limitation: `UnicornOracle` backs an unmapped retail access with zero pages and
returns `UNSUPPORTED` ("touched unmodelled memory"), so a write outside the
loaded image cannot be verified by the oracle at all - it refuses rather than
passing. For those functions the whole-heap diff leg is the stronger evidence.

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
| Existing batch/parity modules `tests/test_us_catalog_guest_parity.py`, `tests/test_us_native_batch.py`, `tests/test_x87_native_batch.py`, `tests/test_active_catalog_parity.py`, `tests/coverage_registry.py` | Manifest loading, parametric differential coverage and registration/parity. |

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
`tree_sources`, `manifests`, `registration`, `manifest_evidence_index` (static
scope: committed evidence index), `native_safety` (diff-scoped guard),
`manifest_retail_evidence` (live scope: run-time ledger), `differential`.
`--scope static|live|all` selects which of them run; see section 6. Specialist availability (`qvm`, `ilff`) is reported in its own
section and is not folded into the passed count.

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
  (`MANIFEST_LOADERS`). Rows with neither are `FAIL`. This leg counts test
  wiring only: its evidence carries `count_kind:
  registration(test wiring only)` and `registration_count`, and it is never an
  oracle-backed inventory figure.
- **manifest_retail_evidence** — every verified-manifest entry must have at
  least one **passing US retail x86-vs-C11 comparison recorded by the harness**
  (`build/reports/diff_function_coverage.json`, written by `tests/conftest.py`
  from the `Harness.check`/`UnicornOracle` path), or be explicitly recorded
  `BLOCKED` with a reason in `docs/US_VERIFIED_BLOCKED.md`. An entry with
  neither is a hard `FAIL`; a `BLOCKED` entry is excluded from the verified
  count and leaves the leg `BLOCKED`; when the ledger is missing or predates
  the run the leg is `BLOCKED` (evidence has to be recorded by this run, never
  quoted from an older artifact). Its evidence
  carries `count_kind: retail_differential` and `verified_count`, kept in
  separate labelled fields from the registration count so a registration number
  can never be quoted as oracle-backed coverage. This closes the reachable
  false positive where `manifests` and `registration` were green while an entry
  had no retail comparison at all; `tests/test_igi_verify_gate.py` proves it
  with a negative test that drives a green differential leg with an unbacked
  entry and asserts exit 1.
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

## 3a. The `gate` column in `symbols/symbols.tsv` is not verifiable in this repository

`symbols/symbols.tsv` column 5 holds the per-function `gate` value
(`PASS` 5327, `FAIL` 404, `CANDIDATE` 1, blank 2). It is a **build-time
artifact of external inputs**, not something this repository computes:

- `tools/build_symbols.py:111` copies the value straight out of the catalog —
  `"gate": e.get("gate", "")`, `"confidence": e.get("confidence", "")`, with
  `catalog = IGINatives_VERIFIED.json["natives"]`. There is no CFG, prologue or
  instruction analysis anywhere in the tree that could produce it.
- Consumers only read it. `tools/gen_src_bridge.py:568` rejects any source file
  whose row is not `PASS` (`return fail("gate-fail", f"gate={row['gate']}")`,
  166 primary rejections on the current tree), and
  `tools/generate_sources.py` stamps it into every provenance header as
  `Evidence : CFG gate {gate}, structural score {score}, confidence {confidence}`.

The command that produced the column is

```sh
python3 tools/build_symbols.py \
    --catalog IGINatives_VERIFIED.json \
    --natives <natives-area-directory> \
    --reference reference_names.tsv \
    --verify name_verification.json \
    --out <output-directory>
```

and **none of those four inputs is in the repository**. Nothing here can
recompute, audit, or re-sign the column.

### How to treat a `gate=FAIL` row

Treat it as **UNPROVABLE**, in both directions: it is not evidence that a
recovered function is wrong, and it is not evidence that it is right. It must
never be counted as verified, and it must not be quoted against a native
without saying the label is external and uncheckable here.

Measured against the pinned US retail executable
(SHA-256 `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`),
disassembling every `symbols.tsv` address:

- rep-prefixed string instructions appear in 248/404 `FAIL` rows (61.4%) and
  678/5327 `PASS` rows (12.7%).
- **50 `FAIL` rows are straight-line functions** — a prologue, rep-prefixed
  `movs`/`stos`/`scas`, and a single `ret`, with no branch, call, jump or loop
  anywhere in the body (`WeaponConfig_Clear` `0x00407BB0`,
  `HumanView_GetEye` `0x00465800`, `Grid_Clear` `0x00475310`, …). A branching
  or CFG-based rule cannot have derived `FAIL` from that machine code.
- **33 of those 50 are denied activation** by the `gate-fail` bridge rule, so a
  label no one here can produce is currently blocking real natives.

This is a repository-level blocker. Closing it needs the owner to supply:

| File | Expected shape |
| --- | --- |
| `IGINatives_VERIFIED.json` | `{"natives": [{"addr": "004xxxxx", "hash": "...", "name": "...", "proto": "...", "cc": "cdecl", "blocks": 12, "low": "...", "high": "...", "gate": "PASS"\|"FAIL", "score": 0.0, "src": "...", "confidence": "4/6", "layers": {...}}, ...]}` |
| `name_verification.json` | `{"<address as int>": {"score": 0.0–1.0, ...}, ...}` — call-graph agreement per address |
| `reference_names.tsv` | tab-separated `address<TAB>name`, one per line, from the external symbol table |
| `natives/` area directory | one subdirectory per area, each holding `<8-hex-address>-<label>.c` (or `.md`) files; `tools/build_symbols.py::load_area_map` reads the address prefix and uses the directory name as the area |

Until those exist, any statement of the form "N functions failed the gate" is a
statement about an external artifact's contents, not a verification result
obtained in this repository.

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

## 6. CI enforcement and branch protection

Workflow `.github/workflows/strict-verify.yml` has **two jobs**, split by what
each can actually prove. First-party actions are full-SHA pinned (the same pins
as `verify.yml`).

| Job / check context | Required | Needs the retail binary | What green means |
| --- | --- | --- | --- |
| `strict-gate` (`strict-verify / strict-gate`) | **yes** | no | the deterministic verification subset actually passed |
| `strict-differential` | no (advisory) | yes (`IGI_EXE` + built `igi1`) | the original-x86-vs-C11 differential + evidence ledger passed |

Alongside them, `verify.yml` supplies the required `tree`, `pytest`,
`host-compile (ubuntu-latest)` and `host-compile (windows-mingw64)` checks.
`host-compile (macos-latest)` is deliberately **not** required: those runners
were repeatedly cancelled under queue pressure.

### `strict-gate` — deterministic, and able to fail

Runs `python3 -m pytest tests/test_igi_verify_gate.py -q` (the gate's own
positive, negative, blocked-evidence and native-guard self-tests) and then

```sh
python3 tools/igi_verify.py --strict --scope static --base-ref origin/<base>
```

`--scope static` runs only checks that need no retail binary:

- `tree_sources` — `tools/verify_sources.py` on the reconstructed tree;
- `manifests` — manifest parsing, uniqueness, duplicate and source-file checks;
- `registration` — every manifest entry has a dedicated or batch test;
- `manifest_evidence_index` — every manifest entry has a **committed retail
  evidence record** (`docs/c11_native_independent_review.json`, pinned to the
  trusted retail SHA-256) or an explicit `BLOCKED` record with a reason;
- `native_safety` — the diff-scoped guard below.

Any of these failing makes the job exit non-zero. Since none of them depends on
a missing proprietary input, **`rc=2` is not expected in this job**: an exit 2
here is a configuration error and still fails the job. Green therefore means the
checks ran and passed — never that verification was blocked.

### `strict-differential` — advisory, and honest about it

Locates the retail `IGI.EXE` (`IGI_EXE` or `~/Downloads/IGI/IGI.EXE`), builds
`igi1`, then runs `python3 tools/igi_verify.py --strict --scope all`. With the
executable present, any non-zero exit fails the job (real failure, or an
incomplete run). Without it, the job writes a step summary that says
**BLOCKED — nothing was verified** and warns loudly; it never reports a pass for
a run in which the differential did not execute. It is not a required check, so
public CI can stay green on the deterministic subset while the retail-dependent
leg is honestly absent.

`BLOCKED`, `SKIPPED`, `UNSUPPORTED` and `NOT_IMPLEMENTED` are never counted as
passed anywhere in either job, and there is no bypass flag: `--strict` is the
canonical invocation and the gate has no non-strict mode that hides a failure.

### The diff-scoped native guard

`native_safety` is what stops a new C11 native entering the build without
proof. It diffs the merge-base of `origin/<base>` and `HEAD` for **every** event:
a pull request resolves its base ref, a push of a PR branch resolves `develop`, a
push to `develop` resolves its parent, a push to `main` resolves
`GATE_MAIN_PARENT`, and an unresolvable base fails the job rather than falling
back to the previous head. The previous head is a history comparison, not a
change set: diffing a push against it exempts every native the branch already
touched, which is exactly how the same commit once passed the push run and failed
the pull request run.

For every added `src/<module>/<Name>.c`, and every modified one whose **code
body** changed (provenance-header and comment-only edits are ignored, so a
regeneration pass does not trip it), it requires:

1. for a native that is **active** — a body compiled into the build, proven by a
   committed activation hook or a committed retail evidence record — a dedicated
   differential test `tests/native/test_<Name>.py` that exists **and is
   collected** by pytest, plus a committed retail evidence record in
   `docs/c11_native_independent_review.json` (pinned to the trusted SHA-256), or
   an explicit `BLOCKED` record with a reason in `docs/US_VERIFIED_BLOCKED.md`;
2. for a native that is **inactive** — the bridge rejects the body, so no C11
   implementation exists and no comparison can be produced — a `BLOCKED` record
   carrying `Phase:`, `Repro:`, an independent `Reviewed-by:`, and a `Stage:`
   naming the rejection stage that keeps it inactive (validated against the
   stages the tooling can actually emit, so an invented stamp fails), plus a test
   that **pins the mechanical body** by naming `src/<module>/<Name>.c` and
   asserting on it. Demanding a differential test for a body that is never
   compiled asks for evidence that cannot exist; demanding a body pin does not.

The exemption above applies **only to a native that was already inactive at the
diff base**. A native that leaves the active set in a change is a failure naming
it, unless that change adds an audit entry measuring the removal. A rule whose
escape hatch can cite *history* is not a hatch, it is a door: an earlier cut of
this rule accepted a historical audit entry that mentioned the native, and a
proof branch deactivating `List_Count` walked straight through it. Only entries
the change itself adds count.

The properties above are stated as properties, not as pull request numbers: each
one is a test in `tests/test_igi_verify_gate.py`, so it survives any particular
change being reverted or rewritten.

A missing item fails the gate and names the exact function and what is absent.
**A missing diff base is a `FAIL`, not a skip**: without `--base-ref` the leg
fails closed with an actionable message. An unprovable state never produces a
pass.

### An artifact may not decide its own sufficiency

Two instances of one shape, both closed here:

**A body may not shrink its own return-value comparison.** `ret_mask = 0` makes the
harness stop comparing eax. It used to be inferred from the body -- a body that only
returns zero, against retail code that does not zero eax, dropped its own return value
from the comparison -- which is how the dropped return values of the `AppContext`
setters stayed invisible. The mask now comes only from a declared `void` signature or
from an entry in `tools/ret_mask_holds.txt`, and a body that qualifies without an entry
is rejected at bridge time (`unrecorded-ret-mask-shrink`) rather than admitted. The
witness is `AppContext_SethWnd` (0x0048F0E0): retail is
`mov eax,[esp+4]; mov [0x5c8bc4],eax; ret` -- **it returns its argument** -- and the
comparison only said `DIFFERENT eax(src=0, retail=3)` once the inference was off.

The hold list is honest in both directions. `tools/igi_verify.py` publishes the count
(`85 native(s) hold a return-value comparison they do not make, 49 of them measured
DIFFERENT`) and fails when an entry no longer describes a body that returns nothing but
zero, so a hold cannot outlive its reason. Releasing one is one native per change: make
the body return what retail returns, delete the entry, let the mask go back to full.

**An unpromoted record may not stand as independent review.** `native_safety` accepted
any evidence-index record whose retail sha matched, whatever its status, so an
`INSUFFICIENT_EVIDENCE` record satisfied the same branch a `VERIFIED` one does. A
changed or newly active native now needs a record whose status is `VERIFIED`; anything
else produces a gap that names the native and its status. The gate may not promote a
record -- that is the review lane's decision -- and it may not accept an unpromoted one
as if the decision had been made.

### The generated-source backstop, and what it does not prove

`check_generated_sources` regenerates `src/` from the committed tree and compares, which
is the only proof that the bodies the build executes are the bodies a reviewer read. It
needs the retail executable (the bridge reads call sites out of it), so on a runner
without the executable it reports **BLOCKED** and the required gate does not see a stale
or hand-edited tree at all.

`check_generated_markers` is the static scope's substitute, and it is deliberately weaker:

- every `src/<module>/<Name>.c` must carry a `decompiled function <address>` header whose
  address matches `symbols/symbols.tsv`;
- every native that is active -- a committed activation hook, or a verified-manifest
  entry, which certifies the native is live whether or not the hook is still there --
  must carry its own `rt_native_method_enter(0x<address>u, "<Name>")` line, with the
  address in the header.

It proves the markers **exist and are self-consistent**. It does not prove they equal
what the generator would emit: a tree edited to keep every marker intact passes this and
is still wrong. The check says so in its own PASS line, and the title says "structure
only, not equality", because a reader who sees PASS is entitled to know which claim was
made. The must-fail proof is `tests/test_generated_markers.py`: strip the hook line from a
manifest-certified native and the gate goes red naming the file; restore it and the gate
returns to green.

### The three-step mutation protocol

A mutation result means nothing until the mutated native is still compiled:

1. the mutated text is still on disk after the build (the configure-time bridge rewrites
   `src/`, so a mutation can be rewritten back underneath a passing run);
2. the mutated native is **still active** -- present in `build/gen/src_dispatch.c` and
   absent from `build/gen/src_native_rejections.json`;
3. the test fails, and the failure is the comparison you claim to exercise
   (`eax(mask=…, src=…, retail=…)`), not a missing implementation.

This is not pedantry: a `return 0;` mutation on a native whose return value the mask
covers is *rejected* by the bridge at `unrecorded-ret-mask-shrink` once the tree is
reconfigured, so the native leaves the active table and a test that then fails is failing
on absence rather than on a difference -- and one that passes is passing on the guest.
Mutate to a wrong-but-non-zero value when the zero form would be rejected, and note that
`cmake --build` alone does not re-run the bridge: a mutation test that skips the
reconfigure is testing a table that no longer matches the tree.

Step 3 has its own measured cases, because a stale binary's output is worse than an
error -- it looks like a result. Twice in one afternoon a mutation pass reported numbers
from the *previous* build: once because `cmake --build` had failed on an undefined
identifier introduced by the mutation, and once because a reconfigure had not been run and
the old dispatch table still masked the mutated body. Both times the numbers were
plausible, self-consistent and wrong -- in the first case the compiler error sat two lines
above output that read like an ordinary failure list. Read the build's last lines before
reading a single test result, and chain the steps so a non-zero build exit stops the test
step from running against a stale binary at all.

### When a case is green and the readback disagrees: probe both sides

The readback tells you the effect is missing; it does not tell you whose fault that is.
The pair that does:

1. **Seed, call, read the stored value back** and compare it with what the fixture seeded.
   If the readback disagrees, the case is green for a reason other than the effect.
2. **Probe both executions** -- the C11 body and the oracle -- byte by byte, before and
   after the call, and compare *where each side wrote*.

The probe result says which of two things happened, and they need different responses:

| Probe result | Meaning | Response |
| --- | --- | --- |
| Both sides write at an offset the fixture does not watch | wrong fixture offset | fix the fixture (`Sprite_SetFixed`: watched `frames+0x24`, both sides wrote `frames+0x2A` because `GuestSpriteFrame` is 0x24 bytes) |
| Neither side writes the seeded value; both write the same default | the source is never read | the fixture cannot be made to bind by watching; it needs the real construction path, or the native stays characterised (`GenericTBA_Use`: both sides wrote `0` to `useTick` and left the seeded `0xBEEF` unread, with `levelFlow` watched) |

Watching more memory does not distinguish these: in both cases the watch already covers the
field the source says is written. Only the probe separates a fixture that looks in the wrong
place from a source the native never consumes.

### `globalData_X` is the value stored at X, so any arithmetic on it is a pointer

Three natives in this batch faulted `signal_10` with every field the body reads apparently
seeded. Two of the three were the fixture's fault, and the shape is worth recognising because
the source text hides it: `src/globals.h` defines every `globalData_...` name as a load from
guest memory, so `globalData_00bcade8 + 4` is not "the field four bytes past a known address"
-- it is *the dword at that address, used as an address, plus four*.

| C text | What it is | What the fixture must seed |
| --- | --- | --- |
| `_globalData_00a84620` | the dword at that guest address | nothing; the body writes the field itself |
| `globalData_00a84630` | also a load, but the body only writes it | the field |
| `globalData_00bcade8 + 4` | a *pointer* loaded from that address, plus 4 | the base pointer at `0x00BCADE8`, then the target at `base+4` |
| `globalData_00bcabe4 + queue * 0xc` | the ring base pointer plus a stride | the base at `0x00BCABE4`, the head at `base+queue*0xc` |

Left unseeded, the slot still holds the fixture's sentinel, so the store lands at guest
address `0x1004`: an unmapped page, which is where the `signal_10` came from. The fixture
looks complete -- every named field has a sentinel -- and the fault reads like a body defect.
`Direct3D_ResetLists` and `RenderQueue_Add` both resolved to `IDENTICAL` once each base
pointer was seeded, and both then held two mutations (value and stride/offset).

The third fault was the mirror error, and it is in the body text itself: `igi_guest_addr(igi_ptr(p))`
is a round trip that returns `p`, not a dereference. `TransparencyList_Start` takes its frame
record from `node + 0x0C`, so a fixture that seeds a pointer *at* `node+0x00` and leaves
`node+0x0C` zero sends the body to `0x74` and faults. Reading the two conversions in the
generated source -- `igi_guest_addr(((const void *)igi_ptr((uintptr_t)((x)))))` -- tells you
which one you have before a single test run.

**The rule: before blaming a body for a fault, check whether each `globalData_...` in it is
a field or an address. A `signal_10` with every named field seeded means one of those two
mistakes, not a misdecompiled function.**

### A returning native needs the predicate's operand seeded, not just the pointer chain

`AIEvent_GetCurrent` compares `IDENTICAL` on eax **0** with the event pointer seeded non-zero,
because the mask it applies collapses to `0xffffffff` only when the *event's own first dword*
is non-zero:

```c
return -(uint32_t)(*(int32_t *)igi_ptr(loaded) != 0) & loaded;   /* loaded = the event */
```

Seeded as `base -> event` with the event's body left at zero, both executions return 0 and the
case is green for the same reason `GenericTBA_Use` was: nothing about the value is under test.
Seeding `event+0x00 = 0x12345678` makes the body return `0xC2E500`, the seeded pointer, and a
body that returns the base, or zero, now fails on eax.

So the readback for a native that *returns* something is: assert the returned value equals the
seeded operand, not that the two sides agree. Agreement on zero is the failure mode this kit
keeps rediscovering -- it is the docs' own trap #4 arriving through the return register instead
of through memory.

### Before calling a fault a body defect, seed every hop the body walks

Four natives in this lane were recorded as body defects and were the fixture's:
`Terminal_Use`, `Switch_Press` (batch 2, identical sentinels), `Sprite_SetFixed` (batch 5,
watched offset four bytes short), `HitZone_ClearHit` (batch 5, second pointer hop left zero)
and `Direct3D_ResetLists`/`RenderQueue_Add`/`TransparencyList_Start` (batch 8, a `globalData_`
slot read as an address). The two signals are indistinguishable from the outside — a
`signal_10` on a native whose *named* fields are all seeded — so the order of work is:

1. List every load the body performs, in order, including the ones inside a `globalData_...`
   macro or an `igi_guest_ptr(igi_ptr(...))` round trip.
2. Seed each hop with a distinct, non-zero real address, and the fields it dereferences.
3. Re-run. Only a fault that survives every hop seeded is evidence about the body.

A fault on a fully-seeded input is a real finding and belongs in the verdict; a fault on a
partially-seeded one is a fixture that has not been finished, and recording it as a body
defect costs the next lane a wasted investigation.

### Four measured ways a second mutation fails to mean anything

The second mutation (branch vs address) is only evidence when it can *distinguish* the
original from the mutant. Each of these was measured on a real fixture in this tree, and
each produced a green test that proved less than it looked:

1. **The fields are identical in the fixture.** `List_Remove`'s two-node ring has
   `next == prev` for the removed node, so writing `prev->next` and writing `next->prev`
   land in the same place: the address mutation survives until the fixture grows a third
   distinct node. A fixture that cannot separate two effects is not evidence about either.
2. **A neighbouring field is seeded with the same value.** `Terminal_Use` and
   `Switch_Press` held their address mutation while every candidate field was zero: the
   store moved to a field that was also 0 and no watched byte changed. They released only
   after each candidate got a *different* sentinel (`use_tick=0x1111`, `hack_tick=0x2222`,
   source `+0x68=0x3333`).
3. **The struct has no second field to move the store to.** `GuestStatGun` has no `view`
   member, so `self->user = 0` -> `self->view = 0` does not even compile. The fallback is
   an *effect* mutation -- remove the callee that writes the neighbouring object -- and if
   that also fails to bind, the fixture does not ship.
4. **The source is never read, so both sides agree on a zero.** `GenericTBA_Use` stores
   `levelFlow->nTick`; with the source pointer seeded but not consumed (`useTick` stayed 0
   on both sides, measured by reading the region after the call), every mutation of that
   read is invisible, and watching the source object changes nothing. A fixture must assert
   that the stored value *is* the seeded source value -- a readback assertion -- before
   claiming the read is exercised.

The rule that follows: **a second mutation must target either a distinct field or a
distinct watched object, and the fixture must assert the seeded value was consumed. Where
none of that is available, the native is characterised and not converted -- it stays in the
fault class with its mechanism recorded, rather than shipping a green test.**

### "The value looked like garbage" is not evidence; the call sites are

A held return value whose retail reading looks meaningless -- `0xAAAAAAAA` on every
seed reads like a debug fill -- is only unobservable if **no caller consumes eax after
the call**. The value being garbage is a hypothesis about the function; the call sites
are the evidence. So a hold of that kind must quote them:

| native | evidence | verdict |
|---|---|---|
| `Debug_Log` | 49 direct call sites, none consumes eax (the two apparent reads are `fnstsw ax`, which *writes* AX from the x87 status word) | ABI-void, hold kept |
| `Task_Nothing` | 3 direct call sites (0x482784, 0x4827DD, 0x4827E6), none consumes eax | ABI-void, hold kept |
| `GlobalLight_Delete`, `ModelLODSettingsContainer_PreDelete`, `Sync_Delete` | the image contains no reference to the address at all -- no call, no jmp, no address taken | ABI-void, hold kept |

A caller that reads eax makes the same value a real defect, whatever it looks like, and
the native joins the fix queue instead of the hold list. The two states are still
different observables; only the absence of a reader makes the difference unobservable.

### A record is not evidence about reality

Two rules, both learned by finding the same defect twice:

**A test that neither runs the comparison nor names the body it covers is a
decoration.** The sweep's tripwires were rewritten to "skip on the stage": they
stopped calling the harness and stopped naming `src/<module>/<Name>.c`, so a hundred
and sixteen of them pinned nothing while showing green. A test is evidence only if it
either runs the retail comparison or names the source file it stands behind.

**A claim cross-checked only against another claim is not evidence.** The gate
verifies registry -> record (a declared case has a BLOCKED record). It never verified
record -> reality (the body the record describes still behaves as claimed).
`MenuManager_FocusItem` carried a BLOCKED "the retail body never returns" record and
returns `IDENTICAL` on its generic seeds; nothing in the suite could see that, because
every check of it compared it with another document.

The counter-check is opt-in, because it costs minutes rather than seconds:

```sh
IGI_HANG_REALITY=1 python3 -m pytest tests/test_declared_hang_reality.py -q
IGI_HANG_REALITY=1 IGI_HANG_REALITY_FULL=1 python3 -m pytest tests/test_declared_hang_reality.py -q
```

The first form re-runs every declared case under the fixed one-second budget and
fails if one completes. The second adds the whole-active-function direction: a generic
call that hangs without being declared is named instead of surfacing later as a
mysterious watchdog trip in someone's ledger run. A failure reads

```
STALE RECORD: MenuManager_FocusItem now returns on seed 2 (status=IDENTICAL); delete
the record and the BLOCKED claim it backs, so the generic sweep compares it again
```

and the fix is exactly what it says: delete the record, keep the comparison. The
weekly `declared-hang-reality` workflow runs both directions on a runner with the
retail executable and reports BLOCKED, never a pass, when the executable is absent.

### One vocabulary for declared hangs

A case whose retail body never returns cannot be compared, so it is skipped. That
skip is an accounting decision, not evidence, and the gate treats it as one:

- **One registry.** `tests/data/nonterminating_generic_sweep.json` is the only
  place a non-terminating case is declared. The sweep
  (`tests/test_all_active_functions.py`), the harness pre-skip
  (`tests/harness.py`, `tests/native_case_runner.py`) and the gate all read it, so a
  function cannot be declared non-terminating in one place and be swept in another.
- **One marker.** Every such skip reports `declared-non-terminating` and is counted
  apart from every other skip. Before this rule there were two markers
  (`BLOCKED_NONTERMINATION` and `BLOCKED_INPUT_ALREADY_VERIFIED`) in one file and a
  third vocabulary in another, so the same 19 functions were counted three ways and
  nothing forced the three lists to agree.
- **Each record carries its own evidence.** `waits_on` is the retail instruction the
  body waits on, read mechanically out of the executable by
  `tools/gen_declared_non_terminating.py` (`--check` fails when the committed
  annotations drift); `repro` is the command that reproduces the hang; and the record
  must be backed by a `BLOCKED` entry with `Phase:` and `Repro:` when it claims one,
  or by a verified-manifest row when the function's own targeted differential test
  already covers it. Either way the gate fails closed if the backing is absent.
- **The list cannot rot.** `tests/test_nonterminating_generic_sweep.py` re-proves
  every recorded call non-terminating on each run, so a function that starts
  terminating fails the suite and its record must be deleted rather than left hiding
  a comparable call.

### Branch protection

Branch protection with **`enforce_admins: true`** is live on `develop` and
`main`: required checks `tree`, `pytest`, `strict-gate`,
`host-compile (ubuntu-latest)`, `host-compile (windows-mingw64)`; "require
branches to be up to date" enabled; force-pushes and deletions blocked;
conversation resolution required.

**No verification claim may rest on the public-runner `strict-gate` job.** It
proves the deterministic subset — tree consistency, manifests, registration,
committed evidence coverage and the native guard. The original-x86-vs-C11
differential itself only runs in `strict-differential` on a runner that has the
retail executable, and only then is a retail comparison part of CI.

## 7. Known limitations

- PR #37 (`test/verified-c11-native-suite`, open/unmerged) adds 143 dedicated
  per-function test files and a manifest-coverage test. On develop those are
  not present; live coverage here is the existing parametric batch/parity
  suites (184 manifest entries). This branch does not merge PR #37.
- The live evidence used the bounded `tests/test_us_native_batch.py` target for
  a deterministic real run; the gate default (`--strict`, no target) runs the
  full `pytest tests/` regression (including the exhaustive active-catalog
  parity and live-engine tests) on a protected exe+igi1 runner.
- Public CI has no retail exe, so `strict-differential` records `BLOCKED`
  there (advisory job, never a pass). The required `strict-gate` job runs the
  deterministic subset only - see section 6 - and green there is not, and must
  never be quoted as, retail verification.
- ILFF specialist verification is `UNSUPPORTED` until tooling/fixtures exist.
- The `gate` column of `symbols/symbols.tsv` cannot be recomputed or audited in
  this repository: its four build inputs are external. See section 3a — a
  `gate=FAIL` row is unprovable here, not a proven rejection.
- `docs/` is gitignored; this note is force-added (`git add -f`).

## 8. Kuna static evidence index (independent decompiler cross-check)

`tools/import_kuna_evidence.py` imports a completed
[Kuna](https://github.com/) `kuna decompile-project` export of the pinned retail
`IGI.EXE` into the deterministic, committed index `tools/kuna_evidence.json`.
This is an **independent static decompilation** cross-check alongside the
Ghidra/Binary Ninja provenance, the Unicorn+x86/`igi1` differential suite, and
the live/runtime campaigns. It does not replace any of them.

### Verified export (real run, retail `IGI.EXE`)

- Executable SHA-256 `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`,
  1,384,448 bytes, PE `x86:LE:32:windows`, entry `0x4a50f5`, `WinMain 0x48f530`.
- Kuna CLI `1.1023` (`/Users/haseeb-mir/.local/bin/kuna`, native Mach-O; no
  supported Python module/SDK — automation is the CLI JSON/project export).
- `kuna functions --summary --json`: **5848** enumerated functions.
- `kuna decompile-project IGI.EXE --stream --jobs auto -o <dir>`:
  **5720** code functions streamed — **5713 decompiled, 7 failed**; code
  95.6% lifted / 95.6% decompiled of 1,246,006 bytes; exit 0.
- Export layout (single-file): `IGI.EXE.c` (`// Function: <name> @ <addr>`
  blocks; failures as `(error: ...)` header comments), `IGI.EXE.h`,
  `IGI.EXE.asm`, `index.jsonl` (`{seq,name,addr,size,c_offset,c_len,error}`),
  `README.md`. `index.jsonl` is the address→block-offset index; `c_offset/c_len`
  slice `IGI.EXE.c` exactly. This Kuna version records failures in the `error`
  field / `(error: ...)` comment, not the older `// $VF: Couldn't be decompiled`
  token.

**The 7 preserved failures are all `Jumptable destination not linked`**
(unresolved jump-table / indirect-dispatch functions), with valid error blocks:
`0x4af9d0 sub_4af9d0`, `0x517260 sub_517260`, `0x4afab1`, `0x4afb04`,
`0x4afc02`, `0x4afc16`, `0x4afdaa`. They are recorded as Kuna `failed` /
evidence `INCONCLUSIVE` — never dropped, never counted as decompiled success.

### Denominators are intentionally different

Do **not** equate these counts: Kuna enumerated **5848** (incl. library/thunks),
project code set **5720**, Ghidra/Binary Ninja symbols **5734** / recovered
source files **5724** (`verify_sources.py`: 5459 named, 275 unresolved, 102
modules), bridge-active source list **1693**, and US differential-verified
manifests **184** (`us_verified_catalog.txt` 68 + `us_verified_native_batch.txt`
113 + `x87_verified_functions.txt` 3). Decompiled-function count is not verified-C11 count.

### Evidence status semantics (no promotion)

Each established retail→C11 manifest mapping gets one evidence status in
`kuna_evidence.json`:

- `VERIFIED_STATIC` — Kuna produced a decompiled body for the exact retail
  address and the index/block hashes validate. **Static only.**
- `INCONCLUSIVE` — Kuna analysis failed/partial for that function (e.g. the 7
  jumptable failures); no successful static body.
- `NOT_ANALYSED` — no exact Kuna function-start record / mapping established;
  no source path or mapping is invented.

`VERIFIED_STATIC` can **never** be promoted to `VERIFIED_DIFFERENTIAL`
(observed Unicorn x86-vs-`igi1` C11 execution) or `VERIFIED_RUNTIME`
(live/boot; hybrid ≠ strict-native). Those require their own real evidence.
The importer joins the 184 verified manifests to Kuna records by normalized
retail address only; on the completed export it found **158 `VERIFIED_STATIC`**
and **26 `NOT_ANALYSED`**, with 0 duplicate addresses, 0 invalid slices and 0
header mismatches.

### Gate enforcement (`tools/igi_verify.py`)

`check_kuna_evidence` validates the committed deterministic index
`tools/kuna_evidence.json` in every environment (public CI has no exe/raw
export): schema `igi.kuna_evidence/1`, pinned exe SHA-256, non-empty Kuna
version/source revision, streamed/failed count consistency, duplicate
addresses, decompiled-block hashes, preserved failures, mapping-status
legality, and illegal static→differential/runtime promotion. Present-but-invalid
or stale evidence is a hard `FAIL` (exit 1). The raw multi-GB export / retail
exe byte re-hash is an optional owner/local depth via `--kuna-export-dir`; when
that tree is absent the raw reverification sub-result is explicitly
`UNSUPPORTED`/`BLOCKED` (needed input reported) — the committed index hashes are
the preserved evidence, and raw bytes are not silently claimed as re-verified.
Absent index file → `UNSUPPORTED` (never a silent PASS). Hermetic synthetic
tests in `tests/test_igi_verify_gate.py` cover valid PASS plus malformed JSON,
wrong exe SHA, schema mismatch, duplicate addresses, missing block hash,
failure not preserved, illegal runtime promotion, invalid mapping status, and
absent-index `UNSUPPORTED` — no Kuna install, exe, or network.

### Regenerate (owner/local long export; not public CI)

```
kuna decompile-project "$HOME/Downloads/IGI/IGI.EXE" --stream --jobs auto \
  -o /Users/haseeb-mir/Documents/Code/igi-kuna-retail-f3a50cdd1
python3 tools/import_kuna_evidence.py \
  --export-dir /Users/haseeb-mir/Documents/Code/igi-kuna-retail-f3a50cdd1 \
  --exe "$HOME/Downloads/IGI/IGI.EXE" \
  --manifests tools/us_verified_catalog.txt tools/us_verified_native_batch.txt tools/x87_verified_functions.txt \
  --output tools/kuna_evidence.json \
  --source-revision "$(git rev-parse HEAD)" --kuna-version 1.1023
```

Do not hand-edit `tools/kuna_evidence.json`; it is generated and deterministic
(sorted keys). Commit the regenerated index + importer together. The raw export
directory is large and lives outside every git worktree; only the hashed,
address-indexed JSON is tracked.

### Remaining Kuna/verification limitations

- The 7 `Jumptable destination not linked` functions are preserved failures,
  not resolved; jump-table/indirect-dispatch recovery is an upstream Kuna/RE
  limitation. The 26 manifest addresses with no exact Kuna function-start
  record are `NOT_ANALYSED` (thunks/naming/jumptable/merge differences) — no
  mapping is fabricated.
- Kuna is an independent decompiler cross-check, **not** proof of semantic
  equivalence; differential (`VERIFIED_DIFFERENTIAL`) and live/runtime
  (`VERIFIED_RUNTIME`, strict-native `Crt_WinMainStartup`/`AppMain_WinMain`)
  evidence remain the Unicorn+`igi1`, live-harness, boot/mission/parity and
  native-promotion campaigns. `VirModel_Add` (`0x004CEBA0`) has no executed
  Add-specific oracle/RED-GREEN yet; the `0x12`→`0x48` stride mutation proof is
  for `VirModel_Get`. The Add source stride was corrected to `count * 0x48`
  and an activation hook added in this branch, but the bridge safety gate still
  rejects the file, so the dedicated Add test skips until activation lands. The `Str_ToUpper` bridge `takes-func-ptr`/trampoline
  dependency and the Alias_Clear guest-adapter + scanner `&&` fixes are
  isolated develop/PR #37 integration work, not landed from this branch.
- Human/authority `VERIFIED` approval, AGENTS.md §8 reviewer/approval record,
  and repository-admin branch protection remain external/pending; AI
  sub-review and green portable CI are not human approval, and report-only
  public CI is not a retail differential or strict-native pass.

### 184-function campaign (US retail IGI.EXE oracle + guest-vs-C11 catalog parity)

Command (retail exe pinned SHA-256
`dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`;
`igi1` from the local build):

```sh
export IGI_EXE=/Users/haseeb-mir/Downloads/IGI/IGI.EXE
export IGI1_BIN=/Users/haseeb-mir/Documents/Code/project-igi-reversed/build/igi1
python3 -m pytest tests/test_us_native_batch.py tests/test_us_catalog_guest_parity.py tests/test_x87_native_batch.py -q
```

Reference side per module (developed on PR #43, commit `7745c9d7f`):
`tests/test_us_native_batch.py` (113 rows) and `tests/test_x87_native_batch.py`
(3 rows) drive the original US retail x86 in the Unicorn oracle and are real
retail-differential evidence; `tests/test_us_catalog_guest_parity.py` (68 rows,
formerly `tests/test_us_verified_catalog.py`) compares the C11 body against this
project's own recompiled guest translation and is **guest-vs-C11 parity, not
retail-differential evidence**. The figures below are the pre-merge record and
are left as observed.

Inputs: `tools/us_verified_catalog.txt` (68), `tools/us_verified_native_batch.txt` (113),
`tools/x87_verified_functions.txt` (3) → 184 manifest functions; 199 collected items
(extra aggregate/edge tests).

Observed result: **197 passed, 2 skipped, 0 failed** in 4.43s.

Skips in the record above (both in the module now named
`tests/test_us_catalog_guest_parity.py`; they no longer occur on the merged
tree because develop activated both natives):
- `test_default_scratch_parity[Alias_Clear]` — `Alias_Clear is inactive (not
  in the active src/ C11 table)` (`Alias_Clear` @ `0x004B12D0`).
- `test_default_scratch_parity[Str_ToUpper]` — same reason
  (`Str_ToUpper` @ `0x00517580`).

The two skips above are a pre-merge record: develop activated both natives
(`dd200a87c`), so on the merged tree `tests/test_us_catalog_guest_parity.py`
compares every manifest row, and its exact manifest-equals-compared assertion
holds without the inactive-entry tolerance the branch once carried.

### Merged-tree status (develop@`03a353f4f` + this branch)

Measured after rebuilding the bridge from scratch (`gen_src_bridge:
active=1692`) and `igi1` (5824/5824 steps), with the US retail exe pinned at
SHA-256 `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`:

```
$ python3 -m pytest tests/ -q
7249 passed, 1477 skipped, 17 subtests passed
```

No failures. The 1478 skips are fixture/engine-state blocks, not passes: 833
`igi1 faulted on synthetic input: signal_10`, 85 other `signal_*` synthetic
faults, 79 Unicorn `UC_ERR_READ_UNMAPPED` / `UC_ERR_INSN_INVALID` /
`UNSUPPORTED touched unmodelled memory` blocks, 11 catalog-rejected
`Qvm_Op*` entries, and the `SectorObject_Create` BLOCKED record below.

Runtime ledger (`build/reports/diff_function_coverage.json`; single session
with `tests/test_coverage_registry.py` excluded because that module still
calls `cov.reset()` bare at two sites and truncates the session ledger when it
runs last — a develop-side artifact bug, not a gate regression):

```
active 1692 | oracle_verified 1425 | harness_identical 68 | fault 199
| mismatch 0 | not_tested 0
```

`tools/us_verified_catalog.txt` now holds 67 rows (68 minus
`SectorObject_Create`); all 67 are `oracle_verified` through their dedicated
Unicorn tests. The legacy parity module `tests/test_us_catalog_guest_parity.py`
itself remains guest-vs-C11 only and is never retail evidence on its own.
`SectorObject_Create` (0x004DDF60) stays out of every verified manifest and is
recorded BLOCKED in `docs/US_VERIFIED_BLOCKED.md`; it appears in no verified
count.

`fault` (199) is a synthetic-input src-phase fault bucket, distinct from
`mismatch` (0); it is not counted as verified anywhere.

Live gate on this tree (`IGI_EXE=~/Downloads/IGI/IGI.EXE python3
tools/igi_verify.py --strict`, exit 2):

```
[PASS] exe_identity | igi1_build | tree_sources | manifests | registration
[PASS] manifest_retail_evidence  183/183 verified-manifest entries carry at
       least one passing US retail x86-vs-C11 comparison recorded in
       build/reports/diff_function_coverage.json
[PASS] kuna_evidence (STATIC only)
[BLOCKED] differential  7249 passed, 1477 skipped/blocked
counts: 7 passed, 0 failed, 1 blocked (of 8 core checks)
```

The overall verdict stays BLOCKED, not PASS, because 1477 differential cases
are fixture/engine-state skips and this branch's policy is that a skip is never
a pass. That is pre-existing behaviour of the differential leg on the full
suite, unchanged here; the per-entry retail evidence leg above is the new
guarantee that no manifest entry is counted verified without a recorded
comparison.

### VirModel record-stride regression and VirModel_Add status

- `tests/native/test_VirModel_StrideRegression.py` (dedicated multi-index
  regression, indices 0/1/2) passes: 3 passed. The C11
  `src/virmodel/VirModel_Get.c` record-stride constant was corrected from
  `0x12` (18) to `0x48` (72) bytes (record base pointer in the found-model
  return, creation slot offset, and `VirModel_InitLods` pointer).
- `tests/native/test_VirModel_Add.py` (creation path: one existing model,
  count=1, `VirModel_Add("BBB")` creates record 1) currently skips:
  `VirModel_Add 0x004CEBA0 not in active table (activation pending)`.
  The bridge safety gate still rejects `src/virmodel/VirModel_Add.c`
  (gate=FAIL, 4/6 callgraph). The branch source corrections are retained:
  the `rt_native_method_enter` activation hook and the
  `count * 0x48` entry stride (`count * 0x12` was corrected to
  `count * 0x48` per the shared 0x48 layout evidence).
