"""Every citation in the ledger must resolve, and no record may claim eflags.

Two defects this guards, both found by reading the ledger rather than by a failing test:

1. **A citation that no longer resolves is a claim nobody can reproduce.** After the 2026-12-23
   `develop` history rewrite (authors only, trees identical) every pre-rewrite sha became
   unreachable from `develop`, so 48 records told a reader to check a head they could not check
   out. They were rewritten through `handoffs/history-rewrite/commit-map.txt`; this test keeps the
   ledger honest from here: a cited commit either resolves and is an ancestor of `HEAD`, or the
   record says in words that the head was lost in the rewrite.

2. **`eflags` is not compared by this build** (`runtime/src/difftest.c` compares eax under the ret
   mask, `esp`, the callee-saved registers, `ftop`, `fcw` and guest memory writes; every record's
   own `observable_comparison.eflags` is `false`). A manual entry listing eflags as an observable
   therefore claims a comparison AGENTS.md 5.2 does not perform here, which is what three records
   did before they were replaced. A record may mention eflags as long as it says it is *not*
   compared.
"""
from __future__ import annotations

import json
import re
import subprocess
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parents[1]
REVIEW = ROOT / "docs" / "c11_native_independent_review.json"

# A hex token that is a citation, not an instruction's bytes or a VM address: it must contain a
# letter and be 9 or more characters, and the text around it must read like a claim about a head.
# The context word matters: `oracle_provenance` and `fixture_provenance` are full of x86
# instruction bytes (`d9442410df7c2450` is `fld [esp+0x10]`) and guest addresses, so scanning them
# would report instruction encodings as lost heads. A head is cited in words -- "at <sha>",
# "head <sha>", "on <sha>", "base <sha>" -- and those are the only shapes this reads.
CITATION = re.compile(r"(?:\bat|\bhead|\bon|\bbase|\bcommit|\bsince|\bmerge-base)\W{1,3}(?=[0-9a-f]*[a-f])[0-9a-f]{9,40}\b", re.IGNORECASE)
TEXT_FIELDS = ("test_result", "notes")
LOST = re.compile(r"no longer resolves|lost in the .{0,20}rewrite|pre-rewrite", re.IGNORECASE)
NOT_COMPARED = re.compile(r"not compared|unavailable|uncompared|does not compare", re.IGNORECASE)


def _records() -> list[dict]:
    data = json.loads(REVIEW.read_text())
    return [r for group in ("functions", "faults", "harness") for r in data[group]]


def _git(*args: str) -> int:
    return subprocess.run(["git", *args], cwd=ROOT, capture_output=True).returncode


def _cited_heads() -> list[tuple[str, str, str]]:
    """(symbol, field, sha) for every head a record cites in words."""
    out = []
    for record in _records():
        manual = record.get("manual_review") or {}
        for field in TEXT_FIELDS:
            text = manual.get(field)
            if not isinstance(text, str):
                continue
            for match in CITATION.finditer(text):
                out.append((record["symbol"], field, match.group(0).split()[-1]))
    return out


@pytest.mark.parametrize("field", TEXT_FIELDS)
def test_every_cited_head_resolves_and_is_reachable(field: str) -> None:
    cited = [c for c in _cited_heads() if c[1] == field]
    if not cited:
        pytest.skip(f"no heads are cited in {field}")
    # Reachability needs history. CI checks out one commit, so the cited heads are simply absent
    # and every citation reads as lost -- which is what this test reported the first time it ran
    # there. A truncated clone cannot judge the question, so it skips and says so; a checkout with
    # history behind it must pass. `--is-shallow-repository` is NOT the discriminator: this lane's
    # clone is marked shallow and still carries the commits a citation names.
    depth = subprocess.run(["git", "rev-list", "--count", "HEAD"], cwd=ROOT,
                           capture_output=True, text=True)
    commits = int(depth.stdout.strip()) if depth.returncode == 0 and depth.stdout.strip().isdigit() else 1
    if commits < 100:
        pytest.skip(f"truncated clone ({commits} commit(s)): a cited head cannot be judged reachable")
    head = subprocess.run(["git", "rev-parse", "HEAD"], cwd=ROOT, capture_output=True, text=True)
    if head.returncode != 0:
        pytest.skip("not a git checkout")
    head_sha = head.stdout.strip()
    problems = []
    for symbol, _field, sha in cited:
        if _git("cat-file", "-e", f"{sha}^{{commit}}") != 0:
            text = (next(r for r in _records() if r["symbol"] == symbol).get("manual_review") or {}).get(field) or ""
            if not LOST.search(text):
                problems.append(f"{symbol}.{field}: {sha} does not resolve and the record does not "
                                f"say the head was lost")
            continue
        if _git("merge-base", "--is-ancestor", sha, head_sha) != 0:
            problems.append(f"{symbol}.{field}: {sha} is not in this branch's history, so a reader "
                            f"cannot check it out")
    assert not problems, "unreachable evidence citations:\n  " + "\n  ".join(problems)


def test_no_manual_entry_claims_eflags_is_compared() -> None:
    """A record may name eflags only to say it is not compared."""
    problems = []
    for record in _records():
        manual = record.get("manual_review") or {}
        observables = manual.get("observables") or []
        for observable in observables:
            if not isinstance(observable, str) or not re.search(r"\beflags?\b", observable, re.I):
                continue
            if not NOT_COMPARED.search(observable):
                problems.append(f"{record['symbol']}: observable claims an eflags comparison: "
                                f"{observable[:120]}")
        # Entry-point records are built from the register, not from a differential, so they carry
        # no observable_comparison block at all; the rule binds the records that have one.
        comparison = record.get("observable_comparison")
        if manual.get("accepted") is True and isinstance(comparison, dict):
            if comparison.get("eflags") is not False:
                problems.append(f"{record['symbol']}: accepted record does not record eflags as false")
    assert not problems, "records claiming a comparison this build does not make:\n  " + "\n  ".join(problems)


# --- the structured fields -------------------------------------------------------------------
#
# The narrative citation is the one a reader skims; `reviewed_pr_commit`, `review_base_commit` and
# each record's `review_commit` are the ones a reader *trusts* to know which tree the record
# describes. A stale one there is worse than a stale sentence, because nothing in the prose
# contradicts it. 16 distinct pre-rewrite shas were sitting in these fields across 60 records, plus
# one field that held the ref name `origin/develop` -- a name that resolves to a different commit
# every day, so it names no tree at all.

SHA = re.compile(r"^[0-9a-f]{9}$")


def _structured_fields() -> list[tuple[str, str, str]]:
    data = json.loads(REVIEW.read_text())
    out = []
    for key in ("reviewed_pr_commit", "review_base_commit"):
        if key in data:
            out.append((f"top-level.{key}", key, data[key]))
    for group in ("functions", "faults", "harness"):
        for record in data[group]:
            manual = record.get("manual_review") or {}
            if "review_commit" in manual:
                out.append((record["symbol"], "review_commit", manual["review_commit"]))
    return out


def test_structured_commit_fields_are_shas_or_empty() -> None:
    """A structured field is either an empty string or a sha; a ref name is neither.

    `origin/develop` was in six records. It resolves, it is even an ancestor of HEAD, and it still
    names no tree: resolving it tomorrow gives a different commit. An empty string says "not
    captured", which is true; a ref name pretends to answer the question.
    """
    problems = []
    for owner, field, value in _structured_fields():
        # Three states are honest: a sha, an empty string, and null. The last two both say "the
        # head was not captured", which is true and checkable; a ref name says nothing and looks
        # like an answer, so it is rejected here rather than at the reachability step.
        if value is None or value == "":
            continue
        if not isinstance(value, str) or not SHA.match(value):
            problems.append(f"{owner}.{field}: {value!r} is neither a 9-character commit sha nor "
                            f"empty/null, so it names no tree")
    assert not problems, "structured commit fields that cannot be interpreted:\n  " + "\n  ".join(problems)


def test_structured_commit_fields_resolve_and_are_reachable() -> None:
    cited = [(o, f, v) for o, f, v in _structured_fields() if v]
    if not cited:
        pytest.skip("no structured commit field carries a sha")
    depth = subprocess.run(["git", "rev-list", "--count", "HEAD"], cwd=ROOT,
                           capture_output=True, text=True)
    commits = int(depth.stdout.strip()) if depth.returncode == 0 and depth.stdout.strip().isdigit() else 1
    if commits < 100:
        pytest.skip(f"truncated clone ({commits} commit(s)): a cited head cannot be judged reachable")
    head = subprocess.run(["git", "rev-parse", "HEAD"], cwd=ROOT, capture_output=True, text=True)
    if head.returncode != 0:
        pytest.skip("not a git checkout")
    head_sha = head.stdout.strip()
    problems = []
    for owner, field, value in cited:
        if _git("cat-file", "-e", f"{value}^{{commit}}") != 0:
            problems.append(f"{owner}.{field}: {value} does not resolve")
        elif _git("merge-base", "--is-ancestor", value, head_sha) != 0:
            problems.append(f"{owner}.{field}: {value} is not in this branch's history")
    assert not problems, "unreachable structured commit fields:\n  " + "\n  ".join(problems)
