"""Regression tests for the IGI-RE-assisted US recovery pipeline (issue #1)."""
from __future__ import annotations

import csv
import json
import subprocess
import sys
from pathlib import Path
import pytest

# Needs the configured build tree (build/gen) and the retail IGI.EXE: exe-gated suite.
pytestmark = pytest.mark.retail

ROOT = Path(__file__).resolve().parent.parent
SCRIPT = ROOT / "tools" / "igire_assist.py"
IGIRE = ROOT.parent / "IGI-RE"


def _run(tmp_path: Path) -> dict:
    out = tmp_path / "reports"
    cmd = [sys.executable, str(SCRIPT), "--out-dir", str(out)]
    if not IGIRE.is_dir():
        cmd.append("--no-exe-verify")
    proc = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, timeout=120)
    assert proc.returncode == 0, proc.stdout + proc.stderr
    data = json.loads((out / "igire_match.json").read_text())
    assert (out / "igire_matches.tsv").is_file()
    assert (out / "igire_globals.tsv").is_file()
    assert (out / "igire_match_report.txt").is_file()
    return data


def test_pipeline_inventories_whole_catalog_and_reports_statuses(tmp_path: Path) -> None:
    data = _run(tmp_path)
    inv = data["inventory"]
    assert inv["us_source_files"] == 5724
    records = data["records"]
    assert len(records) == 5724
    allowed = {"verified-match", "adapted-match", "ambiguous-candidate", "no-match", "unsafe-unresolved"}
    assert {r["status"] for r in records} <= allowed
    # Every record has either both sides or explicit no-match evidence.
    for r in records:
        assert r["status"]
        assert r["evidence"] or r["status"] == "no-match"

    if IGIRE.is_dir():
        by_name = {r["us_name"]: r for r in records}
        for name in ("HeightMap_Create", "WeaponType_Get", "Direct3D_AddCallback",
                     "BoneObj_FreeSkeleton", "Anim_Exists", "Regex_Match"):
            assert by_name[name]["status"] == "verified-match", (name, by_name[name])
            assert by_name[name]["address_equal"] is True
            assert by_name[name]["name_equal"] is True
        assert inv["igire_hook_entries"] > 5000
        assert data["status_counts"].get("verified-match", 0) > 4000
        assert any(g["us_address_present"] for g in data["globals"])


def test_every_verified_batch_native_is_us_verified(tmp_path: Path) -> None:
    data = _run(tmp_path)
    batch_records = [r for r in data["records"] if r["verified_batch"]]
    manifest_addrs = set()
    for manifest in (ROOT / "tools" / "us_verified_catalog.txt",
                     ROOT / "tools" / "us_verified_native_batch.txt"):
        for raw in manifest.read_text().splitlines():
            raw = raw.split("#", 1)[0].strip().split()
            if raw:
                manifest_addrs.add(int(raw[0], 16))
    assert len(batch_records) == len(manifest_addrs)
    batch = batch_records
    for r in batch:
        assert r["active_native"], r["us_name"]
        assert r["us_function_present"] or "--no-exe-verify", r["us_name"]
        assert r["status"] != "unsafe-unresolved", r
        assert r["evidence"], r
        if IGIRE.is_dir() and r["status"] in ("verified-match", "adapted-match"):
            assert r["igire_file"] or r["name_equal"], r

    tsv = list(csv.DictReader((tmp_path / "reports" / "igire_matches.tsv").open(), delimiter="\t"))
    assert len(tsv) == 5724
