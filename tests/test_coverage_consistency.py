"""The published coverage page must agree with the review ledger it derives from.

A page that under-reports verification by 46 records sat on develop because
nothing compared the two numbers. This test is that comparison.
"""
from __future__ import annotations

from pathlib import Path

from tools import coverage_consistency


def test_published_verified_matches_the_ledger() -> None:
    root = Path(__file__).resolve().parent.parent
    problems = coverage_consistency.check(root)
    assert not problems, "\n".join(problems)


def test_marker_grants_only_the_tolerance_it_names() -> None:
    page = '- VERIFIED: 50/1692 (3.0%)\n'
    assert coverage_consistency.published_verified(page) == 50
    page_with_marker = page + '<!-- coverage-consistency: tolerance=11 reason="snapshot at 9e262eafa" -->\n'
    found = coverage_consistency.MARKER.search(page_with_marker)
    assert found and int(found.group(1)) == 11 and "9e262eafa" in found.group(2)


def test_mutation_verdicts_distinguish_comparison_from_native_absent() -> None:
    from tests.harness import NativeNotActive, classify_failure

    assert classify_failure("AssertionError: eax src=00000001 x86=00000002 mask=FFFFFFFF") == "COMPARED"
    assert classify_failure("memory @00B00200 differs\n src=00\n x86=01") == "COMPARED"
    assert classify_failure("KeyError: 'Symbol_Foo'") == "NO_COMPARISON"
    assert issubclass(NativeNotActive, AssertionError)
