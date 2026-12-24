"""The published coverage page must agree with the review ledger it derives from.

A page that under-reports verification by 46 records sat on develop because
nothing compared the two numbers. This test is that comparison.
"""
from __future__ import annotations

import json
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


def test_a_conflicted_page_is_rejected_before_it_is_compared(tmp_path: Path) -> None:
    """A merge conflict would otherwise be read as ordinary markdown."""
    docs = tmp_path / "docs"
    docs.mkdir()
    page_name = coverage_consistency.PAGE.name
    ledger_name = coverage_consistency.LEDGER.name
    row = "| review ledger records (`functions[]`, 1 entries) | 1 |\n"
    ledger = {"functions": [{"status": "VERIFIED"}]}
    (docs / ledger_name).write_text(json.dumps(ledger))

    (docs / page_name).write_text(row)
    assert not coverage_consistency.check(tmp_path)

    conflicted = "<<<<<<< HEAD\n" + row + "=======\n" + row + ">>>>>>> origin/develop\n"
    (docs / page_name).write_text(conflicted)
    problems = coverage_consistency.check(tmp_path)
    assert problems and "conflict marker" in problems[0]


def test_a_stale_ledger_row_fails_and_a_current_one_passes(tmp_path: Path) -> None:
    """The compared figure is the page's claim about the ledger, not about its inventory.

    The page states two universes -- the runtime inventory's classification and the
    review ledger's record count -- so the guard has to read the ledger row. A guard
    that read the inventory row would report a permanent 54-record disagreement and
    would therefore never fail for the drift it exists to catch.
    """
    docs = tmp_path / "docs"
    docs.mkdir()
    page_name = coverage_consistency.PAGE.name
    ledger_name = coverage_consistency.LEDGER.name
    page = (
        "## Where the VERIFIED figure comes from\n\n"
        "| surface | VERIFIED |\n|---|---:|\n"
        "| review ledger records (`functions[]`, 2 entries) | {row} |\n"
    )
    ledger = {"functions": [{"status": "VERIFIED"}, {"status": "INSUFFICIENT_EVIDENCE"}]}
    (docs / ledger_name).write_text(json.dumps(ledger))

    (docs / page_name).write_text(page.format(row=1))
    assert not coverage_consistency.check(tmp_path)

    (docs / page_name).write_text(page.format(row=0))
    problems = coverage_consistency.check(tmp_path)
    assert problems, "a page that under-reports the ledger by one record must fail"
    assert "review ledger 0" in problems[0] and "carries 1" in problems[0]


def test_mutation_verdicts_distinguish_comparison_from_native_absent() -> None:
    from tests.harness import NativeNotActive, classify_failure

    assert classify_failure("AssertionError: eax src=00000001 x86=00000002 mask=FFFFFFFF") == "COMPARED"
    assert classify_failure("memory @00B00200 differs\n src=00\n x86=01") == "COMPARED"
    assert classify_failure("KeyError: 'Symbol_Foo'") == "NO_COMPARISON"
    # The `emu.diff` leg asserts on the whole result rather than on a per-field comparison, so its
    # failure text carries neither an eax line nor a memory line: without these two markers a real
    # DIFFERENT came back NO_COMPARISON and was scored as a wrong-reason red (7 of 12 mutants).
    assert classify_failure(
        "AssertionError: src vs recompiled: DiffResult(status='DIFFERENT', detail='eax')"
    ) == "COMPARED"
    assert classify_failure("DiffResult(status='DIFFERENT', detail='memory')") == "COMPARED"
    assert issubclass(NativeNotActive, AssertionError)
