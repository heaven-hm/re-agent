"""Fail a CI job that ran its suite on nothing.

A job whose test step is skipped reports `success`, and a job that collects zero tests exits with
pytest's own "no tests ran" code -- both look like a green check to anyone reading the run. This
guard reads the junit the step wrote and fails when the passing count is below a floor that was
measured on a real run, so "the suite ran" is a claim with a number behind it rather than the
absence of an error.

Usage:
    python3 tools/ci_suite_counts.py --junit build/reports/ci-portable.xml --label portable --floor 300
"""
from __future__ import annotations

import argparse
import os
import sys
import xml.etree.ElementTree as ElementTree
from pathlib import Path


def counts(junit_path: Path) -> dict[str, int]:
    root = ElementTree.parse(junit_path).getroot()
    tally = {"total": 0, "passed": 0, "failed": 0, "skipped": 0}
    for case in root.iter("testcase"):
        tally["total"] += 1
        if case.find("failure") is not None or case.find("error") is not None:
            tally["failed"] += 1
        elif case.find("skipped") is not None:
            tally["skipped"] += 1
        else:
            tally["passed"] += 1
    return tally


def main(argv: list[str] | None = None) -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--junit", required=True, type=Path)
    parser.add_argument("--label", required=True, help="which suite this junit belongs to")
    parser.add_argument("--floor", required=True, type=int, help="minimum passing tests")
    args = parser.parse_args(argv)

    if not args.junit.is_file():
        print(f"{args.label}: no junit at {args.junit}; the suite did not run", file=sys.stderr)
        return 1
    tally = counts(args.junit)
    summary = (f"{args.label}: {tally['passed']} passed, {tally['failed']} failed, "
               f"{tally['skipped']} skipped ({tally['total']} collected), floor {args.floor}")
    print(summary)
    step_summary = os.environ.get("GITHUB_STEP_SUMMARY")
    if step_summary:
        with open(step_summary, "a", encoding="utf-8") as summary_file:
            summary_file.write(f"- {summary}\n")
    if tally["passed"] < args.floor:
        print(f"{args.label}: {tally['passed']} passing tests is below the floor of {args.floor}; "
              "a suite that collects nothing must not report success", file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
