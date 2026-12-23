# Versioning, changelog and release discipline

This document defines how the port is versioned, what a version number may claim,
and how a release is cut. It is enforced by `tools/release_check.py` in the
`version` workflow and by `.github/workflows/release.yml`.

## 1. One source of truth

**The repository file [`VERSION`](../VERSION) is the authority.** It holds exactly
one semver line, for example:

```
0.1.0-alpha.1
```

Everything else derives from it:

| Consumer | How it reads the version |
| --- | --- |
| CMake build | `file(STRINGS VERSION ...)` before `project()`, then `project(igi_decomp VERSION ...)` and `IGI_PORT_VERSION` for the `igi1` target |
| `igi1 --version` | `IGI_PORT_VERSION`, printed as `igi1 <version>` |
| `.github/workflows/release.yml` | `python3 tools/release_check.py tag --tag "$GITHUB_REF_NAME"` |
| `.github/workflows/version.yml` | `python3 tools/release_check.py tree` on every push and pull request |
| `CHANGELOG.md` | names the pending release in its `[Unreleased]` heading |
| Git tag | `v<version>` of the release commit |

**Why a file and not the CMake project version:** configuring this project
requires the retail `IGI.EXE` and runs the bridge generator and recompiler, so
`cmake` cannot read a version on a machine that has no copy of the game. Release
tooling, CI and the changelog check all have to work there. CMake is a *consumer*
of `VERSION`, not its owner; the guard in `CMakeLists.txt` fails the configure step
if `VERSION` is not a valid semver string.

Never write the version into a second place — not the README, not this document,
not a source header. If a new consumer needs it, make it read `VERSION`.

## 2. Scheme

`MAJOR.MINOR.PATCH`, with an optional `-PRERELEASE` suffix
(`-alpha`, `-alpha.1`, `-beta.1`, `-rc.1`), per [Semantic Versioning 2.0.0](https://semver.org/spec/v2.0.0.html).

| Component | What it means here |
| --- | --- |
| `MAJOR` | A strict-native milestone: strict-native mode boots and runs without guest game-code fallback, or a verified-coverage tier is reached and independently reviewed. Stays `0` until the first strict-native milestone. |
| `MINOR` | A new verified native batch, a new engine subsystem reconstructed in C11, or a new verification capability (gate, review ledger, differential campaign). |
| `PATCH` | Behaviour fixes, documentation, CI and tooling, with no new verified natives. |

Pre-release rules:

- The version does **not** encode strict-native completeness. What a release
  claims is stated in its notes, in a fixed line (hybrid checkpoint vs. strict
  native), because a version number cannot carry a scope qualifier.
- A pre-release suffix marks a build that is not a usable checkpoint for its
  declared scope: `alpha` while a subsystem is still being landed, `beta` when the
  feature set is closed but verification is incomplete, `rc` when only the release
  gate stands between the tree and the release. A release with no suffix is a
  checkpoint whose declared scope has passed the gate in §5.
- A pre-release that is repackaged or re-cut bumps its own counter
  (`-alpha.1` → `-alpha.2`), never silently replaces the published tag.

Tags are `v`-prefixed (`v0.1.0-alpha.1`) and are created **only** at release time.
The two historical tags `0.0.1-alpha` and `0.0.2-alpha` predate this rule and are
left exactly as published.

## 3. Who bumps what

- **Pull request authors** never bump the version and never edit a released
  changelog section. They add their entry under `## [Unreleased]` in
  `CHANGELOG.md`. Two pull requests touching `[Unreleased]` conflict; resolve the
  conflict by keeping both entries.
- **The release steward** (currently the integration coordinator) owns `VERSION`,
  the `[Unreleased]` heading, the release commit and the tag. At release time the
  `[Unreleased]` heading becomes `## [<VERSION>] - <YYYY-MM-DD>` and a fresh
  `## [Unreleased] — planned as <next VERSION>` is added. `VERSION` keeps the
  released number until the tag exists; the bump to the next version is a separate
  follow-up commit, so a tag always matches the version the commit names.
- **Reviewers** reject a pull request whose behaviour change has no `[Unreleased]`
  entry.

`VERSION` names the release being prepared. A one-line `[Unreleased]` heading of
the form `## [Unreleased] — planned as X.Y.Z` must name the same version, or a
released `## [X.Y.Z] - <date>` section must exist. `tools/release_check.py tree`
fails otherwise, on every push.

## 4. Current version and reconciled history

`VERSION` is **0.2.0**. That number is chosen as follows.

The value hardcoded in `CMakeLists.txt` before this policy was `0.6.0`. It cannot
be substantiated: nothing in the tree consumed it, no tag or release ever carried
it, no changelog section described it, and the maintainer's stated starting point
was `0.0.0`. It is retired rather than reconciled.

- `MINOR` (`0.0` → `0.2`) because two `MINOR`-graded waves landed since the last
  release: the verification subsystem (strict gate, independent review ledger,
  expanded differential campaign) and the gate-hardening, coverage and
  native-activation wave. `0.1.0` was never tagged or released, so it is skipped
  rather than reused — the release number counts the waves in the release, not the
  number of attempts at one.
- `MAJOR` stays `0`: strict-native boot is not complete.
- No suffix: the declared scope of this release is a **macOS hybrid-mode
  checkpoint** that has passed §5 end to end, including a live hybrid run. It
  claims nothing about strict-native completeness, and its notes say so in one
  line. Verification coverage is still far from complete (`fully_verified` is 15 of
  1,700 in the coverage doc and 50 of 1,715 records in the review ledger), which the
  notes report as evidence, not as a claim.

Existing tags and releases, reconciled:

| Tag | Commit | Release | What it is |
| --- | --- | --- | --- |
| `0.0.1-alpha` (annotated) | df832bf45 | [published 2026-12-19](https://github.com/heaven-hm/project-igi-reversed/releases/tag/0.0.1-alpha), pre-release | First macOS arm64 alpha package, 1,665 active natives |
| `0.0.2-alpha` (lightweight) | d43a120c8 | [published 2026-12-20](https://github.com/heaven-hm/project-igi-reversed/releases/tag/0.0.2-alpha), pre-release | VirModel `0x48` stride fix, 1,691 active natives |
| `v0.1.0-beta.1` | 79869393e | none, **not on `origin`** | Local-only tag pointing at an upstream `open-igi` commit (2026-10-16) that is not an ancestor of `develop`. Not part of this project's history; stays unreleased, not deleted, not renamed, not retargeted |
| `v0.2.0` | the promote merge of `0.2.0` | see the release notes | First release of the verification gate, review ledger and expanded coverage; macOS hybrid checkpoint |
| — | — | — | `0.0.0` was never tagged or released; `0.6.0` was never tagged, released or described |

No tag is ever renumbered, moved, retargeted or deleted. When a tag turns out to
be wrong, the correction is a new patch release and an entry in
`CHANGELOG.md`.

## 5. Release criterion

A release is cut only when **all** of the following hold on the exact release
commit:

1. `python3 tools/verify_sources.py` exits 0.
2. `python3 -m pytest tests/ -q` exits 0, on a from-scratch build
   (`rm -rf build build/gen`, configure, build) with the US retail `IGI.EXE`
   present.
3. The deterministic gate exits 0:
   `python3 tools/igi_verify.py --strict --scope static --base-ref origin/develop`.
4. The live gate exits **0** (verdict `PASS`):
   `python3 tools/igi_verify.py --strict --scope all --exe <IGI.EXE>`. Exit 1 (a
   real failure) and exit 2 (`BLOCKED` — incomplete differential evidence) both
   block the release. There is no report-only leniency in the release pipeline.
5. The `develop` branch-protection checks — `tree`, `pytest`, `strict-gate`,
   `host-compile (ubuntu-latest)`, `host-compile (windows-mingw64)` — are green
   on the tagged commit.
6. The tag is `v<VERSION>`, `VERSION` and the changelog agree, and the tagged
   commit is on a protected branch.
7. An end-to-end run on the release commit passes: the built artifact reports its
   version (`igi1 --version` matches the tag) and a live hybrid run reaches at
   least the first two levels. A live-run step that cannot execute in the release
   environment is reported as BLOCKED in the release report; it is never described
   as passed.

**Release notes may not claim more verification than the evidence ledger
supports.** The release body is generated from the changelog section plus a
`### Verification evidence` block whose counts are read at the released commit
from `docs/C11_NATIVE_TEST_COVERAGE.md` and
`docs/c11_native_independent_review.json`, and which states the retail executable
identity. As of the `0.2.0-beta.1` preparation the two files read:

| Class | Count | Source |
| --- | ---: | --- |
| `VERIFIED` | 50 | review ledger |
| `INSUFFICIENT_EVIDENCE` | 1,479 | review ledger |
| `BLOCKED` (fault bucket; `FAILED` in the coverage doc) | 186 | review ledger |
| Records | 1,715 | review ledger |
| `fully_verified` | 15 | coverage doc |
| `TESTED_NOT_VERIFIED` / `FAILED` | 1,500 / 174 | coverage doc |
| Runtime inventory | 1,700 | coverage doc |

The two files have different denominators and are never summed.

A `BLOCKED`, `SKIPPED` or `FAILED` entry is never reported as verified. If the
gate returns `BLOCKED`, no release is published; the honest output is a changelog
entry and a blocker, not a release.

## 6. Release procedure

1. Confirm the criterion in §5 on `develop`.
2. Branch `release/v<VERSION>`.
3. In one commit: rename `## [Unreleased] — planned as <VERSION>` to
   `## [<VERSION>] - <YYYY-MM-DD>` and add a fresh empty
   `## [Unreleased] — planned as <next VERSION>`. `VERSION` keeps the released
   number; the bump to the next version is a separate follow-up commit after the
   tag exists.
4. Open a pull request, let every required check pass, merge.
5. Tag the merge commit and push the tag:
   `git tag -a v<VERSION> -m "<VERSION>" && git push origin v<VERSION>`.
6. Either dispatch `.github/workflows/release.yml` with the tag (it verifies the
   tag, requires the branch-protection checks, re-runs the full suite and both
   gate scopes, and publishes the GitHub release from the changelog section plus
   the generated evidence block), or publish with `gh release create
   --verify-tag --notes-file <notes>` from a machine that has just run the same
   criterion in §5 — the log of that run is quoted in the notes. Any disagreement
   or failure publishes nothing.
7. Record the resulting tag, release URL and ledger counts in the release report.

## 7. CI enforcement

| Workflow | Trigger | What it enforces |
| --- | --- | --- |
| `version.yml` | every push and pull request | `VERSION` parses; `CMakeLists.txt` reads it and does not hardcode it; `CHANGELOG.md` opens with `[Unreleased]`, every other section is a semver version, and `[Unreleased]` accounts for `VERSION`; the release-check unit tests pass |
| `release.yml` | dispatched with the tag to release | the full release criterion in §5, fail-closed, and only then the GitHub release. It is not triggered by the tag push itself, because publishing needs a runner that has the retail executable: a tag alone publishes nothing |

Neither workflow can publish a release on a disagreement between the tag, `VERSION`
and the changelog, and neither can publish after a failing suite or gate.
