"""Bridge fixtures: an unparsed source must say why, and must never be silently dropped.

`parse_src_signature` reads the declaration as everything after the last `;` before the body, so prose
above the signature lands in the declaration and the file becomes unparsed. When that happened the
native left the dispatch table with a rejection record naming no function, and two bridge cycles were
lost to it. These fixtures pin both halves: which inputs parse, and what an unparsed file says.
"""
from __future__ import annotations

import sys
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent
TOOLS = ROOT / "tools"
if str(TOOLS) not in sys.path:
    sys.path.insert(0, str(TOOLS))

bridge = pytest.importorskip("gen_src_bridge")

SIGNATURE = "uint32_t AppMain_WinProc(uint32_t hwnd, uint32_t message, uint32_t wparam, uint32_t lparam)"


def _write(tmp_path: Path, text: str) -> Path:
    path = tmp_path / "sample.c"
    path.write_text(text)
    return path


def test_a_plain_signature_parses(tmp_path):
    parsed = bridge.parse_src_signature(_write(tmp_path, f'#include "core.h"\n\n{SIGNATURE}\n{{\n  return 0;\n}}\n'))
    assert isinstance(parsed, tuple) and parsed[0] is not None
    assert parsed[2] == SIGNATURE
    assert parsed[4] == SIGNATURE.split("(")[0].split()[-1]
    assert len(parsed[5]) == 4


@pytest.mark.parametrize("marker", ["__stdcall", "__cdecl", "WINAPI", "APIENTRY"])
def test_a_convention_marker_is_tolerated_and_discarded(tmp_path, marker):
    """The convention is declared in symbols.tsv; a body repeating it must not make the file unparsed."""
    parsed = bridge.parse_src_signature(
        _write(tmp_path, f'#include "core.h"\n\n{marker} {SIGNATURE}\n{{\n  return 0;\n}}\n')
    )
    assert isinstance(parsed, tuple) and parsed[0] is not None
    assert marker not in parsed[2]
    assert parsed[4] == "AppMain_WinProc"


def test_prose_above_the_signature_is_named_rather_than_dropped(tmp_path):
    """The exact defect: an `extern` above the signature made the file unparsed and anonymous."""
    parsed = bridge.parse_src_signature(
        _write(
            tmp_path,
            '#include "core.h"\n\n'
            "extern uint32_t AppMain_WinProc(uint32_t, uint32_t, uint32_t, uint32_t);\n"
            "/* the retail body follows */\n"
            f"{SIGNATURE}\n{{\n  return 0;\n}}\n",
        )
    )
    assert parsed[0] is None
    assert "is not a C function signature" in parsed[1]


def test_a_missing_include_says_so(tmp_path):
    parsed = bridge.parse_src_signature(_write(tmp_path, f"{SIGNATURE}\n{{\n  return 0;\n}}\n"))
    assert parsed[0] is None
    assert "no #include" in parsed[1]


def test_a_variadic_parameter_says_so(tmp_path):
    """`Error_Show` and `Warning_Show` are variadic and were silently unparsed for the same reason."""
    parsed = bridge.parse_src_signature(
        _write(tmp_path, '#include "error.h"\n\nvoid Error_Show(char * format, ...)\n{\n  return;\n}\n')
    )
    assert parsed[0] is None
    assert "declares no name" in parsed[1]
