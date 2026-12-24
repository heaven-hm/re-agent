# Changelog

All notable changes to this project are documented here. The format follows
[Keep a Changelog](https://keepachangelog.com/en/1.1.0/) and the project adheres to
[Semantic Versioning](https://semver.org/spec/v2.0.0.html) under the rules in
[docs/VERSIONING.md](docs/VERSIONING.md).

The version itself is single-sourced from [VERSION](VERSION); this file never
restates it. Entries cite the pull request that landed the change. Verification
claims are not made here — see the release notes and the ledgers named below.

## [Unreleased] — planned as 0.3.1

## [0.3.0] - 2026-12-24

The swarm release: **2,238 active direct-native C11 functions** (1,713 at 0.2.0) and
**590 `VERIFIED` review records** (67 at 0.2.0), each activation carrying its own retail
record, golden vector and test. 46 pull requests landed after the `v0.2.0` tag.

### Added

- **x87 and ABI bodies activated in batches** — float, int-conversion and stack-frame
  groups, each with vectors, tests and review records (#212, #220, #224, #218).
- **Return-value, indirect-call and extra-out batches** bringing the body catalogue to
  2,238 live natives (#229, #231, #232, #223).
- **Catalog parity and gate hygiene**: coverage-score register, x87 helper
  `verify_sources` support, and body-refusal reporting (#228, #226, #230, #233).

### Notes

- macOS arm64 only, hybrid execution mode. Strict native boot remains **not achieved**
  (`AppMain_WinMain @ 0x0048F530`, refused at `abi`/`uses-x87`); the gate verdict and the
  measured counts for this tag are quoted in the release notes, not here.

## [0.2.0] - 2026-12-23

Everything below landed on `develop` after `0.0.2-alpha` and is released for the
first time here. Two `MINOR` waves are covered by this one tag: the verification
subsystem (which would have been `0.1.0`) and the gate-hardening, coverage and
native-activation wave (this release). No release was ever cut for the first
wave, so `0.1.0` is skipped rather than reused; see `docs/VERSIONING.md` §4.

**Release scope.** macOS arm64 only. Built on macOS from this commit and
live-tested on macOS (hybrid execution mode, first levels). Cross-platform
support is future work: the Windows/MinGW path builds and runs its suite but is
not live-tested, and native-mode completeness is not claimed by this release.

**Live run (macOS, hybrid).** Levels 1 and 2 were run on this commit with the
harness's generated ini and a scripted `IGI_INPUT` plan. Both reached the loading
screen, created the player and ran physics; level 1 finished with
`src C11 execution summary: 289408018 calls across 1707 active functions
(5724 total compiled)`. The lldb front-end of `scripts/igi_live_run_testing.py`
could not be used on this host — under lldb the runtime logs its config line and
then produces nothing for 30 s with no crash and no lldb error, while the same
binary, ini and level argument run directly — so that step is recorded as
BLOCKED, never as passed.

### Added

- **Strict verification gate** (`tools/igi_verify.py`) with a deterministic
  static scope required in CI and an advisory live differential scope: manifest
  and test-registration validation, committed retail-evidence coverage for every
  verified-manifest entry, a diff-scoped native guard, and the gate's own positive
  and negative self-tests (#40), enforced deterministically in CI/CD (#52) and
  made to see natives activated without a source change (#63).
- **Independent C11 native review ledger** (`docs/c11_native_independent_review.json`)
  with per-function `VERIFIED` / `INSUFFICIENT_EVIDENCE` / `BLOCKED` records,
  findings and fault categories (#42); `fully_verified` is computed from it (#44)
  and the audit is regenerated on every merged tree (#43).
- **Retail executable identity** single-sourced as `RETAIL_US_SHA256` in
  `tools/retail_identity.py` and written into the generated headers, with a guard
  test (#45).
- **Expanded US retail differential coverage**: real-fixture tests for the IGI-RE
  target set, Qvm opcode differentials, and menu/anim/script natives (#43),
  computer-menu natives (#52), script natives with their blocked list (#53), and
  three anim natives (#55).
- **Memory-effect comparison beyond the registered buffers** (#69), and generated
  pointer buffers sized to cover the callee's footprint (#71).
- **Declared non-terminating registry** with one vocabulary and one marker (#80,
  #83), checked against the executable rather than against another document (#84).
- **Ret-mask holds** for bodies that legitimately return nothing (#86), with the
  ABI-void argument made from the call sites rather than from the value (#87).
- **Native activations**: `StatusScreen_GetPortraitNames` (#72), `List_Count`
  (#73), `Human_SetGround` (#74), `TaskNote_Free` (#77), `Human_SetAttached` (#78),
  `PolyList_Delete` (#82), the AppMain/WinMain chain (#23), the `QTaskList` family
  (#57), and the Human/Task wave. The runtime inventory is 1,700 registered natives
  in `docs/C11_NATIVE_TEST_COVERAGE.md` (1,691 at `0.0.2-alpha`).
- **Pointer-rewind sweep**: mechanical `A + -V` → `A - V` rewrite across 117 source
  files with a guard that keeps it from regressing (#75, ad351f644).
- **Activation queue** listing the bridge reason for each remaining blocker (#58),
  and the fixture-mutation rules measured during the sweep (#94).
- **Versioning and release discipline**: `VERSION` as the single source, CMake
  importing it instead of a hardcoded number, `igi1 --version`, this changelog,
  `docs/VERSIONING.md`, `tools/release_check.py` with unit tests, and the
  fail-closed `release` and `version` workflows.

### Changed

- `strict-gate` now runs from the base branch's rules, never from the change under
  review (#66), with one diff base per change set so push and pull-request runs
  cannot disagree (#76).
- A change can no longer excuse the native it activates (#64), and a touched
  activation audit counts as the measurement (#68).
- The committed `src/` must be the generator's own output (#70), backed by a static
  marker check for the generated-source hole plus a documented three-step mutation
  protocol (#92).
- The inactive-native rule now proves a native is inactive instead of demanding
  evidence that cannot exist (#79); a composed stage prefix is accepted as
  emittable so correct stamps are not rejected (#81).
- The live differential checker's rollback region now covers the heap it has to
  undo (#62).
- `QTaskList_Remove` is recovered in the guest-struct idiom (#57), and the
  `List_Count` chain walk it exposed is fixed (#73).
- The two script argument accessors return the callee value, unblocking eight
  natives (#54).
- One non-termination vocabulary replaces the per-document declarations (#83).

### Fixed

- **Return values** that bodies dropped are restored: the five handler setters
  (#85), ret-mask group 1 (#88), group 2 (#90), group 3 part 1 (#95), group 3
  part 2 (#97) and group 4 (#101), where three of five were stubs.
- The bridge rejects a store through a pointer-to-pointer cast into guest memory
  (#67).
- An artifact may not decide its own sufficiency (#86); the mutation activation
  check is recorded on the ten certified records (#98), and the four measured ways
  a second mutation fails to mean anything are documented (#94).
- 116 sweep tests that neither ran a comparison nor named the body they covered
  were rewritten or dropped instead of staying green (#75); six faulting fixtures
  were modelled and each proved with two mutations (#89), with three more (#91),
  three store-style fixtures with sentinel fields (#93), two with readback
  assertions (#96), `Sprite_SetFixed` converted from a byte-level probe (#99), and
  two more modelled (#100).
- Stale evidence corrected: the `Str_ToUpper` activation status and the missing
  `Alias_Clear` record (#47).

### Removed

- The duplicated per-document non-termination declarations, replaced by the single
  declared registry (#83).
- The two non-differential placeholder tests that were counting as evidence for
  the AppMain chain (#23).

## [0.0.2-alpha] - 2026-12-20

Tag `0.0.2-alpha` → d43a120c8; published as a pre-release on 2026-12-20.

### Added

- 1,691 registered active C11 native hooks (was 1,665), each promoted through the
  source-safety/ABI gate with a dedicated Unicorn differential test.

### Changed

- `AGENTS.md` defines the mandatory verification workflow (US retail oracle,
  differential execution, no skip counted as a pass, independent review).
- Project source consistently stated as GPL-2.0-only, matching `LICENSE`;
  igi-recomp's MIT notice and the IGI-RE attribution are preserved.
- Bridge generator: signature parsing fixed after readable rewrites so functions
  stay addressable after regeneration; six catalog-only tests use the honest skip
  guard instead of failing at lookup.

### Fixed

- VirModel model-table record stride corrected from `0x12` to retail's `0x48`
  bytes in `src/virmodel/VirModel_Get.c` and `src/virmodel/VirModel_Add.c`,
  which fixes the hybrid level-load `EXC_BAD_ACCESS` crash (`docs/FIXES.md`).
- Real retail mismatches found and fixed by the differential loop:
  `Profile_GetKeys` and `Config_GetGraphicOptions` profile stride `0x159` →
  `0x564`; missing `NULL` guard in `ComputerLimit_Get`;
  `TextureModifier_Delete` registry list/slot strides;
  `QscGen_WriteOpcode` opcode stride `0x14`; `HumanMonitor_FindTargetNode`
  spare-node check.

## [0.0.1-alpha] - 2026-12-19

Tag `0.0.1-alpha` (annotated) → df832bf45; published as a pre-release on
2026-12-19.

### Added

- First macOS arm64 alpha package: ad-hoc signed `igi1.app` plus the CLI binary,
  on the SDL2/OpenGL/Win32/DirectDraw/DirectSound/COM shim runtime.
- Hybrid C11 + guest-x86 boot, render, input and audio loop with 1,665 active
  natives, 4,059 catalog-only functions and 213 inactive trampolines.
- Strict-native CRT/process anchor host service, so the strict diagnostic reports
  the WinMain game-entry wall rather than CRT init.
- Differential harness: Unicorn retail oracle, `IGI_DIFFTEST` mode, faked-call /
  memory / EAX comparison, coverage ledger and per-function fixtures.
- Throttle-independent native execution inventory with a JSON runtime report.

## Notes on historical tags and unreleased versions

- **`0.0.0`** was the stated starting point, but it was never tagged and never
  released, so it has no section here. History before `0.0.1-alpha` is not
  reconstructed.
- **`v0.1.0-beta.1`** exists only as a local tag on the maintainer's machine,
  pointing at 79869393e (2026-10-16), an upstream `open-igi` commit that is not an
  ancestor of this project's `develop`. It was never pushed to `origin`, has no
  release, and is not part of this project's history. It stays unreleased; the tag
  is not deleted, moved or renamed. Changes are therefore recorded since the last
  released tag, `0.0.2-alpha`.
- **`0.6.0`** was the value hardcoded in `CMakeLists.txt` before the version was
  single-sourced. Nothing consumed it, no tag or release ever carried it, and no
  changelog section substantiated it, so it is retired rather than reconciled; see
  [docs/VERSIONING.md](docs/VERSIONING.md).
- The two historical tags carry no `v` prefix and are left exactly as published.
  New release tags use `vX.Y.Z`.

[Unreleased]: https://github.com/heaven-hm/project-igi-reversed/compare/v0.2.0...develop
[0.2.0]: https://github.com/heaven-hm/project-igi-reversed/compare/0.0.2-alpha...v0.2.0
[0.0.2-alpha]: https://github.com/heaven-hm/project-igi-reversed/compare/0.0.1-alpha...0.0.2-alpha
[0.0.1-alpha]: https://github.com/heaven-hm/project-igi-reversed/releases/tag/0.0.1-alpha
