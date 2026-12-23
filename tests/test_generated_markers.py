"""The static backstop for the generated-source hole.

`check_generated_sources` needs the retail executable, so on an ordinary runner it
reports BLOCKED and the required gate never sees a stale or hand-edited `src/`. The
static backstop cannot prove equality with the generator's output, but it can prove the
markers the generator writes are present and self-consistent, and that is what these
tests pin -- including the proof that stripping a marker turns the required gate red.
"""
from __future__ import annotations

import importlib.util
import shutil
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
GATE = ROOT / "tools" / "igi_verify.py"


@pytest.fixture(scope="module")
def gate():
    spec = importlib.util.spec_from_file_location("igi_verify_markers", GATE)
    mod = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(mod)
    return mod


NATIVE = "AITarget_GetState"
"""A native the verified manifests certify, which is what makes a missing hook a
contradiction rather than a deactivation: the manifests say this native is live, so a
tree where its file lost the hook is stale or hand-edited. For a native the manifests do
not list, stripping the hook simply makes it inactive, and that comparison against the
diff base is ``native_safety``'s job, not this check's."""


def _tree(tmp_path: Path) -> Path:
    source = next((ROOT / "src").glob(f"*/{NATIVE}.c"))
    module = source.parent.name
    (tmp_path / "src" / module).mkdir(parents=True)
    (tmp_path / "symbols").mkdir()
    shutil.copy(source, tmp_path / "src" / module / source.name)
    shutil.copy(ROOT / "symbols" / "symbols.tsv", tmp_path / "symbols" / "symbols.tsv")
    (tmp_path / "tools").mkdir()
    for rel in ("us_verified_catalog.txt", "us_verified_native_batch.txt"):
        source_manifest = ROOT / "tools" / rel
        if source_manifest.is_file():
            shutil.copy(source_manifest, tmp_path / "tools" / rel)
    for args in (("init", "-q"), ("config", "user.email", "g@e.com"),
                 ("config", "user.name", "gate"), ("add", "-A"), ("commit", "-qm", "tree")):
        import subprocess
        subprocess.run(["git", "-C", str(tmp_path), *args], check=True,
                       capture_output=True)
    return tmp_path / "src" / module / source.name


def test_the_committed_tree_passes(gate) -> None:
    check = gate.check_generated_markers(ROOT)
    assert check["status"] == gate.PASS, check["detail"]
    assert "LIMITATION" in check["detail"], (
        "the check must say what it does not cover: markers, not equality with the generator"
    )


def test_stripping_the_hook_turns_the_required_gate_red(gate, tmp_path) -> None:
    source = _tree(tmp_path)
    text = source.read_text()
    stripped = "\n".join(line for line in text.splitlines()
                         if "rt_native_method_enter(" not in line) + "\n"
    assert stripped != text
    source.write_text(stripped)
    import subprocess
    subprocess.run(["git", "-C", str(tmp_path), "commit", "-qam", "strip"], check=True,
                   capture_output=True)

    check = gate.check_generated_markers(tmp_path)
    assert check["status"] == gate.FAIL
    assert NATIVE in check["detail"], "the failure must name the file it is about"
    assert "rt_native_method_enter" in check["detail"]

    source.write_text(text)
    subprocess.run(["git", "-C", str(tmp_path), "commit", "-qam", "restore"], check=True,
                   capture_output=True)
    assert gate.check_generated_markers(tmp_path)["status"] == gate.PASS


def test_a_file_without_the_generated_header_fails(gate, tmp_path) -> None:
    source = _tree(tmp_path)
    source.write_text(source.read_text().replace("decompiled function", "hand written"))
    import subprocess
    subprocess.run(["git", "-C", str(tmp_path), "commit", "-qam", "no header"], check=True,
                   capture_output=True)
    check = gate.check_generated_markers(tmp_path)
    assert check["status"] == gate.FAIL
    assert NATIVE in check["detail"]


def test_a_header_address_that_disagrees_with_the_symbol_table_fails(gate, tmp_path) -> None:
    source = _tree(tmp_path)
    import re
    text = source.read_text()
    source.write_text(re.sub(r"decompiled function\s+[0-9A-Fa-f]{8}",
                             "decompiled function 00400000", text, count=1))
    import subprocess
    subprocess.run(["git", "-C", str(tmp_path), "commit", "-qam", "wrong address"], check=True,
                   capture_output=True)
    check = gate.check_generated_markers(tmp_path)
    assert check["status"] == gate.FAIL
    assert "does not match the symbol table" in check["detail"]
