# Evidence artifacts

One directory per independent source of evidence about an active C11 native. Every
artifact here is machine-generated, pinned to the US retail executable and to the
`src/` file it describes, and read by `tools/evidence_bundle.py`. Nothing in this
tree is hand-written; a hand edit is a review finding.

Retail executable: `IGI.EXE`, US retail v1.0, 1,384,448 bytes,
sha256 `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01`.

Layout is per module, with one section per address, because a native's identity is
its retail address and a module is the unit the generator can analyse in one
pass. A native is found by its address key (`"0x004C17C0"`), never by position.

```
evidence/
  active_natives.txt        the active list snapshot the reports were measured on
  r2/<module>.json          radare2 disassembly + basic-block CFG  (source: r2)
  r2/<module>.r2.txt        the same, rendered for reading
  cfgdiff/<module>.json     C11-vs-retail CFG score and metrics   (source: cfgdiff)
  angr/<module>.json        bounded symbolic reachability         (source: angr)
```

The two sources with no directory here are read where they already live:

- **unicorn** — `tests/golden/<module>/<Symbol>.json`, schema `igi-golden-vector/1`,
  owned by the golden-vector recorder. The bundle reads it *through* that lane's own
  validator (`tools/golden_vectors.validate_vector`), so a vector the lane would reject
  — tampered content hash, wrong executable pin, moved address, a case that recorded no
  comparison — is not evidence here either.
- **kuna** — `tools/kuna_evidence.json`, the committed import of the Kuna export's
  `index.jsonl` (`retail_functions`, 5,720 rows), written by
  `tools/import_kuna_evidence.py`.

## Common record fields

Every generated record carries these, and the bundle trusts only what it can check:

| field | meaning |
| --- | --- |
| `exe_sha256` | the executable the artifact was recorded from |
| `body_sha256` | sha256 of the whole `src/<module>/<Name>.c` file the build compiles |
| `addr` | retail address, `0x%08X` |
| `symbol`, `module` | the recovered name and its source directory |

`body_sha256` is what makes staleness provable: when the body changes, the
artifact is `stale` rather than silently believed. Sources without a body hash
(unicorn, kuna) can only be stale on executable pin or address drift, which is why
the register names them separately.

## r2

```json
{"schema": 1, "tool": "radare2", "tool_version": "6.2.0 …",
 "exe_sha256": "dea34892…", "module": "qtask",
 "functions": {"0x004C17C0": {
   "symbol": "QTaskList_Remove", "addr": "0x004C17C0", "size": 62, "n_instr": 26,
   "body_sha256": "d3cfb85f…",
   "blocks": [{"addr": "0x004C17C0", "bytes": 14, "n_instr": 7, "last": "jle",
               "succ": [{"to": "0x004C17E1", "kind": "cond"},
                        {"to": "0x004C17CE", "kind": "fallthrough"}]}],
   "calls": ["0x004AF7B0"]}}}
```

`kind` is `cond`, `uncond` or `fallthrough`. Register the artifact with
`python3 tools/gen_r2_evidence.py` (whole active set, ~25 s).

The retail blocks come from radare2's function analysis of `IGI.EXE`. The compiled
C11 side cannot use the same call: radare2's `af` truncates some compiled bodies — a
jump past the end it inferred leaves the rest of the function unreached, and
`QCube_FlushCache` read as one block of a seventeen-block function. `tools/cfg_basics.py`
therefore splits both sides' decoded instruction stream by leaders (entry, branch
targets, the instruction after a control transfer), which is the standard definition
and does not depend on where the analyser thinks a function stops.

## cfgdiff

```json
{"exe_sha256": "dea34892…", "threshold": 0.7, "weights": {"blocks": 0.25, "…": 0},
 "functions": {"0x004C17C0": {
   "symbol": "QTaskList_Remove", "status": "scored", "score": 0.783,
   "score_raw": 0.783, "below_threshold": false,
   "parts": {"blocks": 1.0, "cond": 0.6667, "…": 0},
   "metrics": {"retail": {"…"}, "c11": {"…"}, "c11_raw": {"…"}},
   "body_sha256": "d3cfb85f…"}}}
```

`status` is `scored`, `compile_failed`, `no_retail_cfg` or `no_c11_cfg`; the last
three are findings and carry a `detail`. A score below threshold is *present*
evidence and a review finding, never an automatic fail. Method and the full
distribution: `docs/CFG_DIFFERENTIAL.md`.

## angr

```json
{"exe_sha256": "dea34892…", "angr_version": "10.0.9", "venv": "/…/angr-env",
 "functions": {"0x004C17C0": {
   "status": "reached", "detail": "2 path(s) completed in 84 steps",
   "predecessors": ["0x004C2A50", "0x004C2B90"], "predecessor_count": 2,
   "reachable_from_entry": true, "entry_distance": 3,
   "steps_budget": 200, "seconds_budget": 6.0, "steps_taken": 84,
   "deadended": 2, "active": 0, "errored_paths": 0,
   "body_sha256": "d3cfb85f…"}}}
```

`status` is `reached`, `no_predecessor`, `undecided` or `errored`. Only `reached`
and `no_predecessor` count as corroboration; `undecided` is recorded with the
budget it spent and counts as a gap. The tool version and venv are in the record
because a symbolic result without its tool version is not reproducible.

## Regenerating

```
python3 tools/gen_r2_evidence.py                                  # source 2, active set
python3 tools/cfg_differential.py --report docs/CFG_DIFFERENTIAL.md   # source 4
python3 tools/gen_angr_evidence.py --names <Symbol> …            # source 5, batch
python3 tools/evidence_bundle.py --report docs/EVIDENCE_BUNDLE.md \
    --kuna-gap docs/KUNA_GAP.md --write-debt --json build/reports/bundle.json
```

Order matters only in that cfgdiff reads the r2 artifact, so run r2 first.

## Triage of the below-threshold scores

`tools/cfg_differential.py --triage docs/CFG_DIFFERENTIAL_TRIAGE.md --triage-json
docs/cfg_differential_triage.json` sorts the outliers from the committed artifacts alone
(no compilation): 157 `retail-primitive` (retail does in one `rep`/x87 instruction what our
body does with a loop or helper), 43 `body-richer`, 19 `shape-differs`, 1 `body-simpler`.

The one `body-simpler` candidate, `Keys_WndProc` `0x0048A730`, was inspected and is a
codegen difference rather than missing logic: retail compiles the key switch as a compare
chain with twelve `Keys_Push` call sites (20 blocks), ours as a jump table with one shared
call (7 blocks). The triage rule flags a body with half the blocks and fewer callees, which
is the right suspicion; it cannot read the switch. Record this kind of inspection beside the
triage output when it is done, since the report itself is regenerated.

## Sensitivity check on the cfgdiff score

A score that cannot fall is decoration. Measured on 2026-12-23 against the committed
artifact for `List_Count` (`0x004AF9B0`, retail: three blocks with a loop): with its
body intact the native scores **0.879**; with the loop replaced by
`(void)list; return 0;` it scores **0.557** — below the 0.70 threshold, on the
conditional count and the back edge at zero. The body was restored immediately and
the native re-checked (`--check --require r2 List_Count` → OK).

Counts are compared on a log scale because the retail build and ours are different
compilers; a *feature* missing on one side scores zero regardless of counts. That is
what makes the loop's disappearance visible even though the block count barely moves.

Command, if it ever needs repeating:

```
cp src/list/List_Count.c /tmp/List_Count.orig.c
# replace the loop with `(void)list; return 0;`
python3 tools/cfg_differential.py --names List_Count --out /tmp/cfgdiff-mutant --verbose
cp /tmp/List_Count.orig.c src/list/List_Count.c
```
