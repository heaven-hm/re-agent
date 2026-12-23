"""A bridge wrapper must pass every argument its shim declares.

The C bridge in `runtime/src/src_win32_bridge.c` hands a guest import's arguments to a
shim by name (`call_shim_import`) or through a `BRIDGE_<N>_<TYPE>` macro. The shim pops its
own arguments with `stdcall_ret(c, value, M)`. When the two disagree the extra shim
argument never arrives: `ARG(M-1)` reads a leftover register and every call silently runs
with the wrong value.

Measured 2026-12-23, and this is why the check exists: `BRIDGE_4_INT(PeekMessageA, ...)`
against a five-argument shim. The fifth argument (``removeMsg``) read garbage that happened
to be truthy, so **every peek removed the message it reported** and the following
`GetMessageA` dispatched the next one — six posted messages arrived as downs at 1/3/5 and
ups at 2/4/6. It surfaced only when #130 moved the loop into the native body and it began
calling the C bridge directly; through the guest thunk the win32 shim had pulled the
arguments with its own five-argument stdcall sequence, so nothing had ever seen it.

The check compares declarations to shims across the whole table, so the class cannot
reappear at another slot.
"""
from __future__ import annotations

import re
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BRIDGE = ROOT / "runtime" / "src" / "src_win32_bridge.c"
SHIM_DIR = ROOT / "shim" / "src"

BRIDGE_MACRO = re.compile(r'BRIDGE_(\d+)_[A-Z]+\(\s*(\w+)\s*,\s*"([^"]+)"\s*\)')
DIRECT_CALL = re.compile(r'call_shim_import\(\s*"([^"]+)"\s*,\s*(\d+)\s*,')
SHIM_HEAD = re.compile(r"SHIM\(\s*\w+\s*,\s*(\w+)\s*\)\s*\{")
STDCALL_RET = re.compile(r"stdcall_ret\s*\(")


def _block_after(text: str, open_brace: int) -> str:
    """The body of the brace-delimited block that starts at ``open_brace``.

    Brace matching rather than a non-greedy regex: a shim body contains its own blocks
    (`if` scopes, struct literals), and a regex that stops at the first `\n}` swallows the
    following shims and reads their `stdcall_ret` instead.
    """
    depth = 0
    for index in range(open_brace, len(text)):
        if text[index] == "{":
            depth += 1
        elif text[index] == "}":
            depth -= 1
            if depth == 0:
                return text[open_brace:index]
    return text[open_brace:]


def _parenthesised(text: str, open_paren: int) -> str:
    """The text of the call whose opening paren is at ``open_paren``."""
    depth = 0
    for index in range(open_paren, len(text)):
        if text[index] == "(":
            depth += 1
        elif text[index] == ")":
            depth -= 1
            if depth == 0:
                return text[open_paren:index + 1]
    return text[open_paren:]


def _pops(body: str) -> int | None:
    """The argument count of the shim's last ``stdcall_ret`` call.

    Splitting on commas at depth zero is what makes this reliable: the second argument can
    be a call with its own commas (`(uint32_t)get_message(out, remove), 5`), and a regex
    that stops at the first comma reads no match at all — which is exactly how the
    `PeekMessageA` mismatch stayed invisible to a first version of this guard.
    """
    last: int | None = None
    for match in STDCALL_RET.finditer(body):
        call = _parenthesised(body, match.end() - 1)
        depth, parts, current = 0, [], ""
        for char in call[1:-1]:
            if char in "([{":
                depth += 1
            elif char in ")]}":
                depth -= 1
            if char == "," and depth == 0:
                parts.append(current)
                current = ""
            else:
                current += char
        parts.append(current)
        if len(parts) >= 3 and parts[-1].strip().isdigit():
            last = int(parts[-1].strip())
    return last


def shim_arities() -> dict[str, int]:
    """Import name -> the number of stack arguments its shim pops."""
    arities: dict[str, int] = {}
    for path in sorted(SHIM_DIR.glob("*.c")):
        text = path.read_text()
        for match in SHIM_HEAD.finditer(text):
            body = _block_after(text, match.end() - 1)
            pops = _pops(body)
            if pops is not None:
                arities[match.group(1)] = pops
    return arities


def bridge_names(family: str) -> list[str]:
    """The wrapper names declared with one macro family (``INT``, ``PTR``, ...)."""
    return re.findall(r"BRIDGE_\d+_" + family + r"\(\s*(\w+)", BRIDGE.read_text())


def bridge_arities() -> dict[str, int]:
    """Import name -> the number of arguments the C bridge passes."""
    text = BRIDGE.read_text()
    arities = {name: int(count) for count, _wrapper, name in BRIDGE_MACRO.findall(text)}
    arities.update({name: int(count) for name, count in DIRECT_CALL.findall(text)})
    return arities


def test_the_shim_table_was_parsed() -> None:
    """A guard on the guard: an unread shim would drop out of the comparison silently."""
    shims = shim_arities()
    assert len(shims) > 20, "the shim sources produced no arities; the parser is stale"
    assert len(bridge_arities()) > 20, "the bridge produced no arities; the parser is stale"
    # The shim whose argument is itself a call with commas, i.e. the one a naive parser
    # cannot read. Its absence is how a 4-against-5 mismatch went unnoticed once.
    assert shims.get("PeekMessageA") == 5, shims.get("PeekMessageA")


def test_every_bridge_wrapper_passes_the_arguments_its_shim_pops() -> None:
    shims = shim_arities()
    bridges = bridge_arities()
    mismatches = [
        f"{name}: the bridge passes {count}, the shim pops {shims[name]}"
        for name, count in sorted(bridges.items())
        if name in shims and shims[name] != count
    ]
    assert not mismatches, "bridge/shim arity disagreement:\n  " + "\n  ".join(mismatches)


def test_every_return_family_is_swept() -> None:
    """A half-guard is still a hole: the sweep must cover `_PTR` slots as well as `_INT`.

    The defect this file exists for is an argument count, and a count does not depend on
    what the slot returns — so a pointer-returning wrapper that passes one argument too few
    would be the same bug with the same silence. The families are counted from the source
    and asserted here, because a future `BRIDGE_*_VOID` or similar must fail this test
    rather than sit outside the sweep.
    """
    families: dict[str, int] = {}
    for match in re.finditer(r"BRIDGE_\d+_([A-Z]+)\(\s*\w+\s*,\s*\"", BRIDGE.read_text()):
        families[match.group(1)] = families.get(match.group(1), 0) + 1
    assert families, "no BRIDGE_* macros were found"
    assert families.get("INT", 0) > 50, families
    assert families.get("PTR", 0) > 10, families
    swept = bridge_arities()
    for family in families:
        assert any(name in swept for name in bridge_names(family)), (
            f"no wrapper of family {family} reached the sweep")
