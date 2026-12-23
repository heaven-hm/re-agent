"""Tests for the version/changelog discipline (tools/release_check.py).

Hermetic: every case builds a temporary repository root and exercises the real
check functions, so they need no retail IGI.EXE and no built igi1.  They prove
the checks fail closed on the things that would let a release claim more than the
evidence supports: a tag that disagrees with VERSION, an unpublished changelog
section, and a release body without ledger counts.
"""
from __future__ import annotations

import json
from pathlib import Path

import pytest

from tools.release_check import (
    VersionError,
    main,
    parse_version,
    release_body,
    tree_problems,
)
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

REPO_ROOT = Path(__file__).resolve().parent.parent

CMAKELISTS = """cmake_minimum_required(VERSION 3.20)
file(STRINGS "${CMAKE_CURRENT_SOURCE_DIR}/VERSION" IGI_PORT_VERSION LIMIT_COUNT 1)
project(igi_decomp VERSION 0.1.0 LANGUAGES C)
"""

COVERAGE_DOC = """# C11 Native Test Coverage

## Summary

- total_inventory: 1692
- total_active_functions: 1692
- oracle_verified_pending_review: 1418
- harness_identical_only: 68
- with_python_test_evidence: 1692
- fully_verified: 7

| Status | Count |
|---|---:|
| VERIFIED | 7 |
| TESTED_NOT_VERIFIED | 1486 |
"""

LEDGER = {
    "headline": {
        "VERIFIED_total": 7,
        "INSUFFICIENT_EVIDENCE_total": 1486,
        "BLOCKED": 199,
        "total_records": 1692,
    },
    "retail_sha256": "dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01",
}


def _write(root: Path, name: str, text: str) -> Path:
    path = root / name
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(text, encoding="utf-8")
    return path


def _root(tmp_path: Path, *, version="0.1.0-alpha.1", changelog=None, cmake=CMAKELISTS, evidence=True):
    _write(tmp_path, "VERSION", f"{version}\n")
    if changelog is not None:
        _write(tmp_path, "CHANGELOG.md", changelog)
    if cmake is not None:
        _write(tmp_path, "CMakeLists.txt", cmake)
    if evidence:
        _write(tmp_path, "docs/C11_NATIVE_TEST_COVERAGE.md", COVERAGE_DOC)
        _write(tmp_path, "docs/c11_native_independent_review.json", json.dumps(LEDGER))
    return tmp_path


PENDING_CHANGELOG = """# Changelog

## [Unreleased] — planned as 0.1.0-alpha.1

### Added

- A verified native batch.

## [0.0.2-alpha] - 2026-12-20

### Fixed

- A previous fix.
"""

PROMOTED_CHANGELOG = """# Changelog

## [Unreleased]

## [0.1.0-alpha.1] - 2026-12-22

### Added

- A verified native batch.

[Unreleased]: https://example.invalid/compare
[0.1.0-alpha.1]: https://example.invalid/tag
"""


def test_repository_tree_is_consistent():
    assert tree_problems(REPO_ROOT) == []


@pytest.mark.parametrize("text", ["0.1.0", "0.1.0-alpha.1", "1.2.3-rc.1", "10.20.30"])
def test_parse_version_accepts_semver(text):
    assert parse_version(text)[0] == text


@pytest.mark.parametrize("text", ["0.6", "0.6.0.1", "v0.1.0", "0.1.0-", "latest", "0.01.0"])
def test_parse_version_rejects_non_semver(text):
    with pytest.raises(VersionError):
        parse_version(text)


def test_tree_accepts_a_pending_release(tmp_path):
    assert tree_problems(_root(tmp_path, changelog=PENDING_CHANGELOG)) == []


def test_tree_accepts_a_released_version(tmp_path):
    root = _root(tmp_path, changelog=PROMOTED_CHANGELOG, evidence=True)
    assert tree_problems(root) == []


def test_tree_rejects_missing_version_file(tmp_path):
    _write(tmp_path, "CHANGELOG.md", PENDING_CHANGELOG)
    assert any("VERSION is missing" in problem for problem in tree_problems(tmp_path))


def test_tree_requires_unreleased_first(tmp_path):
    changelog = PROMOTED_CHANGELOG.replace("## [Unreleased]\n\n", "")
    problems = tree_problems(_root(tmp_path, changelog=changelog))
    assert any("must open with '## [Unreleased]'" in problem for problem in problems)


def test_tree_requires_a_changelog_target_for_the_version(tmp_path):
    changelog = PENDING_CHANGELOG.replace(" — planned as 0.1.0-alpha.1", "")
    problems = tree_problems(_root(tmp_path, changelog=changelog))
    assert any("planned as 0.1.0-alpha.1" in problem for problem in problems)


def test_tree_rejects_a_plan_that_disagrees_with_version(tmp_path):
    changelog = PENDING_CHANGELOG.replace("planned as 0.1.0-alpha.1", "planned as 0.2.0-alpha.1")
    problems = tree_problems(_root(tmp_path, changelog=changelog))
    assert any("plans 0.2.0-alpha.1" in problem for problem in problems)


def test_tree_rejects_a_non_semver_section(tmp_path):
    changelog = PENDING_CHANGELOG + "\n## [v0.0.1-alpha] - 2026-12-01\n\n- old\n"
    problems = tree_problems(_root(tmp_path, changelog=changelog))
    assert any("'[v0.0.1-alpha]' is not a semver version" in problem for problem in problems)


def test_tree_rejects_a_hardcoded_cmake_version(tmp_path):
    cmake = CMAKELISTS + '\nset(IGI_PORT_VERSION "0.6.0")\n'
    problems = tree_problems(_root(tmp_path, changelog=PENDING_CHANGELOG, cmake=cmake))
    assert any("hardcodes IGI_PORT_VERSION" in problem for problem in problems)


def test_tree_rejects_a_cmake_that_ignores_the_version_file(tmp_path):
    cmake = 'cmake_minimum_required(VERSION 3.20)\nproject(igi_decomp C)\n'
    problems = tree_problems(_root(tmp_path, changelog=PENDING_CHANGELOG, cmake=cmake))
    assert any("does not read VERSION" in problem for problem in problems)


def test_tag_rejects_a_tag_that_disagrees_with_version(tmp_path):
    root = _root(tmp_path, changelog=PROMOTED_CHANGELOG)
    with pytest.raises(VersionError, match="does not match VERSION"):
        release_body(root, "v0.1.0-alpha.2")


def test_tag_rejects_an_unprefixed_tag(tmp_path):
    root = _root(tmp_path, changelog=PROMOTED_CHANGELOG)
    with pytest.raises(VersionError, match="does not match VERSION"):
        release_body(root, "0.1.0-alpha.1")


def test_tag_requires_the_unreleased_section_to_be_promoted(tmp_path):
    root = _root(tmp_path, changelog=PENDING_CHANGELOG)
    with pytest.raises(VersionError, match="Promote"):
        release_body(root, "v0.1.0-alpha.1")


def test_tag_rejects_an_empty_section(tmp_path):
    changelog = PROMOTED_CHANGELOG.replace("### Added\n\n- A verified native batch.\n", "### Added\n")
    root = _root(tmp_path, changelog=changelog)
    with pytest.raises(VersionError, match="no entries"):
        release_body(root, "v0.1.0-alpha.1")


def test_tag_fails_closed_without_evidence_files(tmp_path):
    root = _root(tmp_path, changelog=PROMOTED_CHANGELOG, evidence=False)
    with pytest.raises(VersionError, match="evidence file"):
        release_body(root, "v0.1.0-alpha.1")


def test_tag_fails_closed_without_ledger_counts(tmp_path):
    root = _root(tmp_path, changelog=PROMOTED_CHANGELOG)
    _write(tmp_path, "docs/c11_native_independent_review.json", json.dumps({"headline": {}}))
    with pytest.raises(VersionError, match="ledger counts"):
        release_body(root, "v0.1.0-alpha.1")


def test_tag_body_carries_the_changelog_and_the_ledger_evidence(tmp_path):
    root = _root(tmp_path, changelog=PROMOTED_CHANGELOG)
    version, body, is_prerelease = release_body(root, "v0.1.0-alpha.1")

    assert version == "0.1.0-alpha.1"
    assert is_prerelease is True
    assert "A verified native batch." in body
    assert "### Verification evidence" in body
    assert "| `VERIFIED` | 7 |" in body
    assert "| `INSUFFICIENT_EVIDENCE`" in body and "1,486" in body
    assert "199" in body
    assert LEDGER["retail_sha256"] in body
    assert "https://example.invalid" not in body


def test_cli_tree_reports_problems_and_exits_nonzero(tmp_path, capsys):
    root = _root(tmp_path, changelog=PENDING_CHANGELOG.replace(" — planned as 0.1.0-alpha.1", ""))
    assert main(["--root", str(root), "tree"]) == 1
    assert "version:" in capsys.readouterr().err


def test_cli_tree_exits_zero_on_a_consistent_tree(tmp_path, capsys):
    root = _root(tmp_path, changelog=PENDING_CHANGELOG)
    assert main(["--root", str(root), "tree"]) == 0
    assert "0.1.0-alpha.1" in capsys.readouterr().out


def test_cli_tag_writes_the_notes_and_metadata(tmp_path):
    root = _root(tmp_path, changelog=PROMOTED_CHANGELOG)
    notes = tmp_path / "notes.md"
    meta = tmp_path / "meta.json"
    assert main(["--root", str(root), "tag", "--tag", "v0.1.0-alpha.1", "--notes-out", str(notes), "--meta-out", str(meta)]) == 0
    assert "### Verification evidence" in notes.read_text(encoding="utf-8")
    assert json.loads(meta.read_text(encoding="utf-8")) == {
        "tag": "v0.1.0-alpha.1",
        "version": "0.1.0-alpha.1",
        "prerelease": True,
    }
