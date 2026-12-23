"""Tests for tools/verify_sources.py.

Covers the parameter splitter (used to scope the short-name check to the
function definition) and the full source-tree verification the CI tree job
runs.
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

import verify_sources  # noqa: E402


def test_split_params_handles_nested_function_pointer_commas() -> None:
    params = "int (*callback)(void *, int), uint32_t value, char *name"
    assert verify_sources._split_params(params) == [
        "int (*callback)(void *, int)",
        " uint32_t value",
        " char *name",
    ]


def test_split_params_empty() -> None:
    assert verify_sources._split_params("") == []
    assert verify_sources._split_params("void") == ["void"]


def test_verify_sources_passes_on_the_tree() -> None:
    result = subprocess.run(
        [sys.executable, str(ROOT / "tools" / "verify_sources.py")],
        cwd=ROOT,
        capture_output=True,
        text=True,
    )
    assert result.returncode == 0, result.stdout + result.stderr
    for line in (
        "addresses unique ok",
        "names unique     ok",
        "calls resolved   ok",
        "headers present  ok",
        "full identifiers ok",
        "no windows.h     ok",
    ):
        assert line in result.stdout, result.stdout
