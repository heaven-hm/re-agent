#!/usr/bin/env python3
"""Version and changelog discipline for the IGI reverse-engineering port.

The port version is single-sourced from the repository's VERSION file and the
history is written in Keep a Changelog form.  The rules are in
docs/VERSIONING.md; this tool is how CI and the release workflow enforce them.

  tree  Validate the working tree: VERSION parses, CMakeLists.txt imports it
        instead of hardcoding it, and CHANGELOG.md accounts for it.
  tag   Validate a release tag against VERSION and CHANGELOG.md and write the
        GitHub release body (the changelog section plus the verification
        evidence taken from the committed evidence files).
"""

from __future__ import annotations

import argparse
import json
import re
import sys
from pathlib import Path

VERSION_FILE = "VERSION"
CHANGELOG = "CHANGELOG.md"
COVERAGE_DOC = "docs/C11_NATIVE_TEST_COVERAGE.md"
REVIEW_LEDGER = "docs/c11_native_independent_review.json"

SEMVER_RE = re.compile(
    r"^(?P<major>0|[1-9]\d*)\.(?P<minor>0|[1-9]\d*)\.(?P<patch>0|[1-9]\d*)"
    r"(?:-(?P<prerelease>(?:0|[1-9]\d*|\d*[A-Za-z-][0-9A-Za-z-]*)"
    r"(?:\.(?:0|[1-9]\d*|\d*[A-Za-z-][0-9A-Za-z-]*))*))?"
    r"(?:\+(?P<build>[0-9A-Za-z-]+(?:\.[0-9A-Za-z-]+)*))?$"
)
SECTION_RE = re.compile(
    r"^## \[(?P<name>[^\]]+)\](?:[ \t]*[-\u2013\u2014:][ \t]*(?P<rest>.*))?[ \t]*$",
    re.MULTILINE,
)
LINK_DEFINITION_RE = re.compile(r"^\[[^\]]+\]:\s+\S+")
PLANNED_RE = re.compile(r"planned as v?(\d+\.\d+\.\d+(?:-[0-9A-Za-z.-]+)?)")


class VersionError(Exception):
    """A version or changelog rule is violated."""


def parse_version(text):
    """Return (version, is_prerelease) for a semver string, or raise."""
    match = SEMVER_RE.match(text.strip())
    if not match:
        raise VersionError(
            f"'{text.strip()}' is not a semver MAJOR.MINOR.PATCH[-PRERELEASE] value"
        )
    return match.group(0), match.group("prerelease") is not None


def read_version(root):
    path = Path(root) / VERSION_FILE
    if not path.is_file():
        raise VersionError(f"{VERSION_FILE} is missing from {root}")
    lines = [line.strip() for line in path.read_text(encoding="utf-8").splitlines() if line.strip()]
    if len(lines) != 1:
        raise VersionError(f"{VERSION_FILE} must hold exactly one version line, found {len(lines)}")
    return parse_version(lines[0])[0]


def read_changelog(root):
    path = Path(root) / CHANGELOG
    if not path.is_file():
        raise VersionError(f"{CHANGELOG} is missing from {root}")
    return path.read_text(encoding="utf-8")


def strip_link_definitions(body):
    lines = body.rstrip().splitlines()
    while lines and (not lines[-1].strip() or LINK_DEFINITION_RE.match(lines[-1])):
        lines.pop()
    return "\n".join(lines).strip("\n")


def parse_sections(text):
    """Return [(name, heading_rest, body)] for every '## [name]' heading."""
    matches = list(SECTION_RE.finditer(text))
    sections = []
    for index, match in enumerate(matches):
        end = matches[index + 1].start() if index + 1 < len(matches) else len(text)
        sections.append(
            (
                match.group("name").strip(),
                (match.group("rest") or "").strip(),
                strip_link_definitions(text[match.end() : end]),
            )
        )
    return sections


def find_section(sections, name):
    for section_name, heading_rest, body in sections:
        if section_name == name:
            return heading_rest, body
    return None, None


def tree_problems(root):
    """Return the list of version/changelog problems in a working tree."""
    root = Path(root)
    try:
        version = read_version(root)
        changelog = read_changelog(root)
    except VersionError as exc:
        return [str(exc)]

    problems = []
    sections = parse_sections(changelog)
    names = [name for name, _, _ in sections]
    if not sections:
        problems.append(f"{CHANGELOG} has no '## [<version>]' sections")
    else:
        if names[0] != "Unreleased":
            problems.append(
                f"{CHANGELOG} must open with '## [Unreleased]'; the first section is '[{names[0]}]'"
            )
        repeated = sorted({name for name in names if names.count(name) > 1})
        if repeated:
            problems.append(f"{CHANGELOG} repeats sections: {', '.join(repeated)}")
        for name in names:
            if name == "Unreleased":
                continue
            try:
                parse_version(name)
            except VersionError:
                problems.append(f"{CHANGELOG} section '[{name}]' is not a semver version")

    released_rest, released_body = find_section(sections, version)
    if released_body is None:
        unreleased_rest, unreleased_body = find_section(sections, "Unreleased")
        if unreleased_rest is None:
            problems.append(f"{CHANGELOG} has no '[Unreleased]' section")
        else:
            planned = PLANNED_RE.search(unreleased_rest)
            if not planned:
                problems.append(
                    f"{CHANGELOG} must either release VERSION {version} as "
                    f"'## [{version}] - <date>' or name it in the [Unreleased] heading as "
                    f"'## [Unreleased] — planned as {version}'"
                )
            elif planned.group(1) != version:
                problems.append(
                    f"{CHANGELOG} [Unreleased] heading plans {planned.group(1)}, but {VERSION_FILE} says {version}"
                )
            elif not unreleased_body.strip():
                problems.append(
                    f"{CHANGELOG} [Unreleased] is empty although it is planned as {version}"
                )

    cmake_path = root / "CMakeLists.txt"
    cmake = cmake_path.read_text(encoding="utf-8") if cmake_path.is_file() else ""
    if not cmake:
        problems.append("CMakeLists.txt is missing from the repository root")
    else:
        if not re.search(r'file\(STRINGS "\$\{CMAKE_CURRENT_SOURCE_DIR\}/VERSION"', cmake):
            problems.append(f"CMakeLists.txt does not read {VERSION_FILE}")
        if re.search(r'set\(IGI_PORT_VERSION\s+"', cmake):
            problems.append(f"CMakeLists.txt still hardcodes IGI_PORT_VERSION instead of reading {VERSION_FILE}")
    return problems


def _coverage_counts(root):
    text = (Path(root) / COVERAGE_DOC).read_text(encoding="utf-8")
    counters = {}
    for key in ("total_inventory", "oracle_verified_pending_review", "harness_identical_only", "fully_verified"):
        match = re.search(rf"^- {key}:\s*(\d+)\s*$", text, re.MULTILINE)
        if match:
            counters[key] = int(match.group(1))
    return counters


def _ledger_counts(root):
    ledger = json.loads((Path(root) / REVIEW_LEDGER).read_text(encoding="utf-8"))
    headline = ledger.get("headline") or {}
    for key in ("VERIFIED_total", "INSUFFICIENT_EVIDENCE_total", "BLOCKED", "total_records"):
        if key not in headline:
            raise VersionError(f"{REVIEW_LEDGER} has no headline.{key}; release notes need the ledger counts")
    return headline, ledger.get("retail_sha256") or "not recorded"


def evidence_block(root):
    """Render the verification evidence the release notes are allowed to claim."""
    for path in (COVERAGE_DOC, REVIEW_LEDGER):
        if not (Path(root) / path).is_file():
            raise VersionError(
                f"release evidence file {path} is missing; the release notes must state the "
                "VERIFIED / INSUFFICIENT / BLOCKED counts, so no release can be published without it"
            )
    counters = _coverage_counts(root)
    headline, retail_sha256 = _ledger_counts(root)

    def known(value):
        return "not recorded" if value is None else f"{value:,}"

    lines = [
        "### Verification evidence",
        "",
        "Counts are read from the committed evidence files at this commit. They are the only",
        "verification this release claims, and a skip, a blocker and a faulted differential test",
        "are never counted as verified (AGENTS.md §9, docs/VERSIONING.md).",
        "",
        "| Evidence class | Count | Source |",
        "|---|---:|---|",
        f"| `VERIFIED` | {known(headline['VERIFIED_total'])} | independent review ledger |",
        f"| `INSUFFICIENT_EVIDENCE` (`TESTED_NOT_VERIFIED` in the coverage doc) | {known(headline['INSUFFICIENT_EVIDENCE_total'])} | independent review ledger |",
        f"| `BLOCKED` — the fault bucket, `FAILED` in the coverage doc; a faulted differential test, not a proven mismatch | {known(headline['BLOCKED'])} | independent review ledger |",
        f"| C11 natives in the runtime inventory | {known(headline['total_records'])} | independent review ledger |",
        f"| Retail oracle evidence, review pending | {known(counters.get('oracle_verified_pending_review'))} | coverage doc |",
        f"| `fully_verified` | {known(counters.get('fully_verified'))} | coverage doc |",
        "",
        f"Retail executable identity: `{retail_sha256}`.",
        "",
        "This block records ledger counts only; it is not a strict-native completeness claim.",
        "The `release` workflow publishes only when `tools/verify_sources.py`, the full",
        "`pytest tests/` suite and `tools/igi_verify.py --strict` all exit 0 on this commit and",
        "when the `develop` branch-protection checks are green on it.",
    ]
    return "\n".join(lines)


def release_body(root, tag):
    """Validate `tag` against the version source and return (version, body, is_prerelease)."""
    version = read_version(root)
    expected = f"v{version}"
    if tag != expected:
        raise VersionError(
            f"tag '{tag}' does not match {VERSION_FILE} '{version}'; "
            f"a release tag must be exactly '{expected}'"
        )
    _, is_prerelease = parse_version(version)
    sections = parse_sections(read_changelog(root))
    _, body = find_section(sections, version)
    if body is None:
        raise VersionError(
            f"{CHANGELOG} has no '## [{version}]' section. Promote '## [Unreleased]' to "
            f"'## [{version}] - <YYYY-MM-DD>' in the release commit before tagging {tag}"
        )
    if not any(line.lstrip().startswith("- ") for line in body.splitlines()):
        raise VersionError(f"{CHANGELOG} section '[{version}]' has no entries, so the release notes would be empty")
    return version, body.rstrip() + "\n\n" + evidence_block(root), is_prerelease


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    parser.add_argument("--root", default=".", help="repository root (default: current directory)")
    subparsers = parser.add_subparsers(dest="command", required=True)
    subparsers.add_parser("tree", help="check the version single source and the changelog")
    tag_parser = subparsers.add_parser("tag", help="check a release tag and write the release body")
    tag_parser.add_argument("--tag", required=True, help="tag being released, e.g. v0.1.0-alpha.1")
    tag_parser.add_argument("--notes-out", required=True, help="path to write the release body to")
    tag_parser.add_argument("--meta-out", help="path to write {tag, version, prerelease} JSON to")
    args = parser.parse_args(argv)
    root = Path(args.root).resolve()

    try:
        if args.command == "tree":
            problems = tree_problems(root)
            if problems:
                for problem in problems:
                    print(f"version: {problem}", file=sys.stderr)
                return 1
            print(f"version: {read_version(root)} — VERSION, CMakeLists.txt and {CHANGELOG} agree")
            return 0

        version, body, is_prerelease = release_body(root, args.tag)
        Path(args.notes_out).write_text(body + "\n", encoding="utf-8")
        if args.meta_out:
            Path(args.meta_out).write_text(
                json.dumps({"tag": args.tag, "version": version, "prerelease": is_prerelease}) + "\n",
                encoding="utf-8",
            )
        print(f"release: {args.tag} matches {VERSION_FILE} {version} and has a changelog section")
        return 0
    except VersionError as exc:
        print(f"version: {exc}", file=sys.stderr)
        return 1


if __name__ == "__main__":
    sys.exit(main())
