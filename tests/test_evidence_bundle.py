"""The evidence bundle must be able to say absent, stale and unverifiable -- and fail closed.

Every case here builds a miniature tree and drives the real tool over it, because
the gate will trust this tool's exit code: a check that cannot distinguish a
present artifact from one pinned to another executable would pass a native
nobody can verify.
"""
from __future__ import annotations

import json

import pytest

from tools import evidence_bundle as eb

PIN = eb.RETAIL_SHA256
OTHER_SHA = "0" * 64


@pytest.fixture()
def tree(tmp_path, monkeypatch):
    root = tmp_path / "repo"
    (root / "src" / "qtask").mkdir(parents=True)
    (root / "symbols").mkdir()
    (root / "tests" / "golden" / "qtask").mkdir(parents=True)
    (root / "evidence").mkdir()
    (root / "tools").mkdir()

    body = "/* decompiled function 004C17C0 */\nvoid QTaskList_Remove(void) { }\n"
    (root / "src" / "qtask" / "QTaskList_Remove.c").write_text(body)
    (root / "symbols" / "symbols.tsv").write_text(
        "address\tname\tsignature\tmodule\n"
        "004C17C0\tQTaskList_Remove\tvoid QTaskList_Remove(void *)\tqtask\n"
    )
    (root / "active.txt").write_text("src/qtask/QTaskList_Remove.c\n")

    monkeypatch.setattr(eb, "ROOT", root)
    monkeypatch.setattr(eb, "EVIDENCE", root / "evidence")
    monkeypatch.setattr(eb, "KUNA_ROWS", root / "tools" / "kuna_evidence.json")
    monkeypatch.setattr(eb, "GOLDEN_DIR", root / "tests" / "golden")
    monkeypatch.setattr(eb, "DEBT_PATH", root / "tools" / "evidence_bundle_debt.txt")
    eb._module_cache.clear()
    eb._kuna_cache = None
    eb._golden_cache.clear()
    return root


def body_sha(root) -> str:
    return eb.sha256_file(root / "src" / "qtask" / "QTaskList_Remove.c")


def write_r2(root, *, exe=PIN, body=None):
    d = root / "evidence" / "r2"
    d.mkdir(parents=True, exist_ok=True)
    (d / "qtask.json").write_text(json.dumps({
        "exe_sha256": exe,
        "functions": {"0x004C17C0": {"symbol": "QTaskList_Remove",
                                     "body_sha256": body if body is not None else body_sha(root),
                                     "blocks": [], "calls": []}},
    }))


def write_kuna(root, row=None):
    default = {"addr": "0x004c17c0", "name": "sub_4c17c0", "size": 62,
               "kuna_status": "decompiled", "c_offset": 100, "c_len": 240,
               "block_sha256": "a" * 64, "header_verified": True, "error": None}
    (root / "tools" / "kuna_evidence.json").write_text(json.dumps({
        "exe_sha256": PIN, "retail_functions": [row or default],
    }))


def write_angr(root, status="reached", detail="2 paths completed"):
    d = root / "evidence" / "angr"
    d.mkdir(parents=True, exist_ok=True)
    (d / "qtask.json").write_text(json.dumps({
        "exe_sha256": PIN,
        "functions": {"0x004C17C0": {"symbol": "QTaskList_Remove", "status": status,
                                     "detail": detail, "body_sha256": body_sha(root)}},
    }))


def bundle(root):
    natives = eb.load_active(root / "active.txt")
    return eb.build_bundle(natives)


def test_absent_sources_are_reported_and_check_fails(tree, capsys):
    b = bundle(tree)
    for source in eb.SOURCES:
        assert b["natives"]["QTaskList_Remove"]["sources"][source]["state"] == "absent"
    rc = eb.main(["--active-list", str(tree / "active.txt"),
                  "--check", "QTaskList_Remove"])
    out = capsys.readouterr().out
    assert rc == 1
    for source in eb.CONDITION_SOURCES:
        assert f"source={source}" in out

    rc = eb.main(["--active-list", str(tree / "active.txt"),
                  "--check", "--require", "cfgdiff", "QTaskList_Remove"])
    assert rc == 1
    assert "source=cfgdiff" in capsys.readouterr().out


def test_artifact_pinned_to_another_executable_is_stale(tree):
    write_r2(tree, exe=OTHER_SHA)
    rec = bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["r2"]
    assert rec["state"] == "stale"
    assert "executable" in rec["detail"]


def test_body_change_makes_an_artifact_stale(tree):
    write_r2(tree)
    assert bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["r2"]["state"] == "present"
    (tree / "src" / "qtask" / "QTaskList_Remove.c").write_text("/* changed */\n")
    eb._module_cache.clear()
    rec = bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["r2"]
    assert rec["state"] == "stale"
    assert "source file changed" in rec["detail"]


def test_artifact_for_another_address_does_not_count(tree):
    d = tree / "evidence" / "r2"
    d.mkdir(parents=True, exist_ok=True)
    (d / "qtask.json").write_text(json.dumps({
        "exe_sha256": PIN,
        "functions": {"0x004C0000": {"symbol": "Something", "body_sha256": None}},
    }))
    assert bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["r2"]["state"] == "absent"


def test_kuna_row_present_and_merged_row_is_unverifiable(tree):
    write_kuna(tree)
    rec = bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["kuna"]
    assert rec["state"] == "present"
    assert "IGI.EXE.c@100+240" in rec["detail"]

    eb.KUNA_ROWS.write_text(json.dumps({
        "exe_sha256": PIN,
        "retail_functions": [{"addr": "0x004c16f0", "name": "sub_4c16f0", "size": 0x200,
                              "kuna_status": "decompiled", "c_offset": 1, "c_len": 9,
                              "block_sha256": "b" * 64}],
    }))
    eb._kuna_cache = None
    rec = bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["kuna"]
    assert rec["state"] == "unverifiable"
    assert "merged" in rec["detail"]


def test_kuna_import_pinned_to_another_executable_is_not_used(tree):
    write_kuna(tree)
    doc = json.loads(eb.KUNA_ROWS.read_text())
    doc["exe_sha256"] = OTHER_SHA
    eb.KUNA_ROWS.write_text(json.dumps(doc))
    eb._kuna_cache = None
    assert bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["kuna"]["state"] == "absent"


def test_angr_undecided_counts_as_a_gap_and_reached_counts_as_evidence(tree):
    write_angr(tree, "undecided", "budget spent: 200/200 steps")
    rec = bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["angr"]
    assert rec["state"] == "unverifiable"
    assert rec["angr_status"] == "undecided"

    write_angr(tree, "no_predecessor", "no caller in CFGFast")
    eb._module_cache.clear()
    rec = bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["angr"]
    assert rec["state"] == "present"


def test_cfgdiff_below_threshold_is_present_but_flagged(tree):
    d = tree / "evidence" / "cfgdiff"
    d.mkdir(parents=True, exist_ok=True)
    (d / "qtask.json").write_text(json.dumps({
        "exe_sha256": PIN,
        "functions": {"0x004C17C0": {"symbol": "QTaskList_Remove", "score": 0.31,
                                     "threshold": 0.7, "body_sha256": body_sha(tree)}},
    }))
    rec = bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["cfgdiff"]
    assert rec["state"] == "present"
    assert rec["below_threshold"] is True
    assert rec["score"] == 0.31


def valid_vector(root, *, exe=PIN, address=0x004C17C0, status="IDENTICAL"):
    """A vector that satisfies the golden-vector lane's own validator."""
    from tools import golden_vectors as gv

    inputs = {"args": [0x02000000], "mem": []}
    case = {
        "case_id": "fixture-a",
        "inputs": inputs,
        "fixture_sha256": gv.fixture_sha256(inputs),
        "expected": {"status": status, "eax": 1, "mem": []},
    }
    document = {
        "schema": gv.SCHEMA,
        "recorded": {"exe_sha256": exe},
        "target": {"symbol": "QTaskList_Remove", "address": address},
        "observables_unavailable": ["eflags"],
        "cases": [case],
    }
    document["content_hash"] = gv.vector_content_hash(document)
    (root / "tests" / "golden" / "qtask" / "QTaskList_Remove.json").write_text(json.dumps(document))
    eb._golden_cache.clear()
    return document


def test_golden_vector_is_read_through_the_lane_validator(tree):
    valid_vector(tree)
    rec = bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["unicorn"]
    assert rec["state"] == "present"
    assert rec["validator"] == "tools.golden_vectors"


def test_golden_vector_pinned_to_another_executable_is_stale(tree):
    valid_vector(tree, exe=OTHER_SHA)
    rec = bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["unicorn"]
    assert rec["state"] == "stale"
    assert "pin" in rec["detail"]


def test_golden_vector_at_another_address_is_stale(tree):
    valid_vector(tree, address=0x004C17F0)
    rec = bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["unicorn"]
    assert rec["state"] == "stale"
    assert "address" in rec["detail"]


def test_tampered_golden_vector_is_not_evidence(tree):
    document = valid_vector(tree)
    document["cases"][0]["expected"]["eax"] = 0x99
    (tree / "tests" / "golden" / "qtask" / "QTaskList_Remove.json").write_text(json.dumps(document))
    eb._golden_cache.clear()
    rec = bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["unicorn"]
    assert rec["state"] == "unverifiable"
    assert "content_hash" in rec["detail"]


def test_non_identical_golden_case_is_not_evidence(tree):
    valid_vector(tree, status="DIFFERENT")
    rec = bundle(tree)["natives"]["QTaskList_Remove"]["sources"]["unicorn"]
    assert rec["state"] == "unverifiable"


def test_unknown_required_source_fails_closed(tree, capsys):
    rc = eb.main(["--active-list", str(tree / "active.txt"),
                  "--check", "QTaskList_Remove", "--require", "unicorn,ghidra"])
    assert rc == 2
    assert "unknown evidence source" in capsys.readouterr().err


def test_require_narrows_the_entry_condition(tree):
    write_r2(tree)
    rc = eb.main(["--active-list", str(tree / "active.txt"),
                  "--check", "QTaskList_Remove", "--require", "r2"])
    assert rc == 0
    rc = eb.main(["--active-list", str(tree / "active.txt"),
                  "--check", "QTaskList_Remove", "--require", "r2,unicorn"])
    assert rc == 1


def test_only_required_sources_carry_a_ceiling(tree):
    # cfgdiff is a diagnostic and angr an optional tool; a ceiling they could never
    # meet would be a permanently red check, and unicorn's lives in its own register.
    assert eb.REGISTER_SOURCES == ("r2", "kuna")
    assert set(eb.CONDITION_SOURCES) == {"unicorn", "r2", "kuna"}


def test_debt_register_ceiling_tracks_the_measurement(tree):
    b = bundle(tree)
    eb.write_debt(b, eb.DEBT_PATH)
    ceilings = eb.read_debt(eb.DEBT_PATH)
    for source in eb.REGISTER_SOURCES:
        assert ceilings[f"ceiling_{source}"] == 1
    # The unicorn column belongs to the golden-vector lane's own register; two
    # ceilings for one number is the drift this register exists to prevent.
    assert "ceiling_unicorn" not in ceilings
    assert ceilings["active_natives"] == 1

    write_r2(tree)
    write_kuna(tree)
    eb._module_cache.clear()
    eb._kuna_cache = None
    eb.write_debt(bundle(tree), eb.DEBT_PATH)
    after = eb.read_debt(eb.DEBT_PATH)
    assert after["ceiling_r2"] == 0
    assert after["ceiling_kuna"] == 0
    assert "ceiling_unicorn" not in after


def test_json_bundle_carries_the_pins_and_per_source_state(tree, tmp_path):
    out = tmp_path / "bundle.json"
    rc = eb.main(["--active-list", str(tree / "active.txt"), "--json", str(out)])
    assert rc == 0
    doc = json.loads(out.read_text())
    assert doc["schema"] == 1
    assert doc["exe_sha256"] == PIN
    rec = doc["natives"]["QTaskList_Remove"]
    assert rec["addr"] == "0x004C17C0" and rec["module"] == "qtask"
    assert set(rec["sources"]) == set(eb.SOURCES)
    assert doc["counts"]["r2"]["absent"] == 1


def test_active_list_without_address_is_rejected(tree):
    (tree / "src" / "qtask" / "Nameless.c").write_text("/* no address here */\n")
    (tree / "active.txt").write_text("src/qtask/Nameless.c\n")
    with pytest.raises(SystemExit):
        eb.load_active(tree / "active.txt")
