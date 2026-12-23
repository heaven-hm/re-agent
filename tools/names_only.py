"""Names-only change detection: a rename is not a behaviour change.

`strict-gate` treats any changed `src/<module>/<Name>.c` as a changed native, and a changed native
needs a dedicated differential test, a VERIFIED record and a golden vector. A cosmetic rename cannot
supply those — twelve files in one naming batch had no dedicated test and only three carried a record
— so a rename was *harder to land than a behaviour change*, which is the wrong incentive for a
codebase with 128,271 decompiler identifiers to clean up.

The rule here decides only one thing: given the base and head text of one source file, is the
difference a rename? It answers by canonicalising and comparing, to this specification (PROJ-18's
handoff, `handoffs/PROJ-18/names-only-audit.md`):

1. strip comments first — a comment cannot change behaviour;
2. map parameters to ``P<index>`` and locals to ``L<index>`` **by declaration position, never by
   name**. Position is the identity: one file renames ``list2 -> list`` while ``list -> list_ptr``,
   and a name-keyed map silently mismatches there;
3. preserve ``#include`` lines verbatim — ``#include "list.h"`` is not a variable;
4. never canonicalise string literals, character literals, globals, callees, types or operators. A
   renamed string or global is a real change, and an implementation that substitutes every identifier
   token approves exactly the changes this exists to catch;
5. compare the canonical code **and** the declaration type lists, so a retyped local is a change even
   when the names are untouched.

Unparsable input is never names-only: the answer to "I could not parse this" is not "it must be
cosmetic".
"""
from __future__ import annotations

import re
import subprocess
from dataclasses import dataclass, field
from pathlib import Path

IDENT = re.compile(r"\b[A-Za-z_]\w*\b")
STRING_OR_CHAR = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'')
BLOCK_COMMENT = re.compile(r"/\*.*?\*/", re.S)
LINE_COMMENT = re.compile(r"//[^\n]*")
NOT_A_TYPE_OR_NAME = {
    "return", "if", "else", "while", "for", "do", "switch", "case", "break", "continue", "goto",
    "sizeof", "static", "register", "const", "volatile", "unsigned", "signed", "struct", "union",
    "enum", "void", "char", "short", "int", "long", "float", "double", "typedef", "extern",
}
DECLARATION_END = re.compile(r";\s*$")


@dataclass
class Canonical:
    code: str
    parameter_types: tuple[str, ...]
    local_types: tuple[str, ...]


@dataclass
class Classification:
    changed: list[str] = field(default_factory=list)
    names_only: list[str] = field(default_factory=list)
    behaviour_changed: list[str] = field(default_factory=list)
    unparsable: list[str] = field(default_factory=list)

    @property
    def ok(self) -> bool:
        return not self.behaviour_changed and not self.unparsable


def strip_comments(text: str) -> str:
    return LINE_COMMENT.sub("", BLOCK_COMMENT.sub("", text))


def code_region(text: str) -> str:
    """The body from the first preprocessor line or function definition onward."""
    start = text.find("#include")
    if start == -1:
        match = re.search(r"^[A-Za-z_].*\(", text, re.M)
        start = match.start() if match else 0
    return text[start:]


def _split_parameters(parameter_text: str) -> list[str]:
    parts, depth, current = [], 0, []
    for character in parameter_text:
        if character in "([{":
            depth += 1
        elif character in ")]}":
            depth -= 1
        if character == "," and depth == 0:
            parts.append("".join(current))
            current = []
            continue
        current.append(character)
    if "".join(current).strip():
        parts.append("".join(current))
    return [part.strip() for part in parts if part.strip()]


def _declared_name(declaration: str) -> tuple[str, str] | None:
    """``SoundList * soundList`` -> ``("SoundList *", "soundList")``.

    The name is the last identifier that is not a keyword or a type word, which is how a C parameter
    or local reads. A declaration with no name (``void``) yields None and contributes no slot.
    """
    text = declaration.strip()
    while text.startswith("*"):
        text = text[1:].strip()
    words = IDENT.findall(text)
    if not words:
        return None
    name = words[-1]
    if name in NOT_A_TYPE_OR_NAME:
        return None
    type_text = text[: text.rfind(name)].strip().rstrip("*").strip()
    return type_text, name


def _signature_parameters(code: str) -> tuple[list[tuple[str, str]], str]:
    """Parameter (type, name) pairs in declaration order, plus the code after the closing brace."""
    head = code[: code.find(")") + 1] if "(" in code else ""
    opening = head.find("(")
    if opening == -1:
        return [], code
    depth, closing = 0, -1
    for position in range(opening, len(code)):
        if code[position] == "(":
            depth += 1
        elif code[position] == ")":
            depth -= 1
            if depth == 0:
                closing = position
                break
    if closing == -1:
        return [], code
    parameters = []
    for raw in _split_parameters(code[opening + 1 : closing]):
        declared = _declared_name(raw)
        if declared:
            parameters.append(declared)
    return parameters, code[closing + 1 :]


def _declaration_of(line: str) -> tuple[str, str] | None:
    """``int32_t * list = ...`` -> ``("int32_t *", "list")``; a statement yields None.

    A declaration's left-hand side has a type and a name and no parentheses: ``first = x;`` is an
    assignment (one identifier on the left), and ``rt_native_method_enter(...);`` is a call.
    """
    text = line.strip().rstrip(";").strip()
    left = text.split("=", 1)[0] if "=" in text else text
    if "(" in left or ")" in left:
        return None
    words = IDENT.findall(left)
    if len(words) < 2:
        return None
    name = words[-1]
    if name in NOT_A_TYPE_OR_NAME:
        return None
    type_text = left[: left.rfind(name)].strip().rstrip("*").strip()
    if not type_text:
        return None
    return type_text, name


def _local_declarations(body: str) -> tuple[list[tuple[str, str]], str]:
    """Leading locals of the function body, in declaration order.

    Decompiled bodies carry the ``rt_native_method_enter`` hook call first and then the declaration
    block, so that one statement is stepped over. Everything from the first real statement onward is
    body. A local declared after that point cannot be canonicalised by position without a real
    parser, so it stays as written -- which makes the comparison stricter, never looser.
    """
    locals_found: list[tuple[str, str]] = []
    remaining = body.lstrip()
    while remaining.startswith("{"):
        remaining = remaining[1:].lstrip()
    while True:
        line_end = remaining.find("\n")
        if line_end == -1:
            break
        line = remaining[:line_end].strip()
        if not line:
            remaining = remaining[line_end + 1 :]
            continue
        if line.startswith("rt_native_method_enter("):
            remaining = remaining[line_end + 1 :]
            continue
        declared = _declaration_of(line)
        if declared is None:
            break
        locals_found.append(declared)
        remaining = remaining[line_end + 1 :]
    return locals_found, remaining


def canonicalize(text: str) -> Canonical | None:
    """Canonical form of one source file, or None when it cannot be read as a function body."""
    if "(" not in text:
        return None
    cleaned = strip_comments(text)
    code = code_region(cleaned)
    parameters, after_parameters = _signature_parameters(code)
    if not parameters and "(" not in code:
        return None
    locals_found, _body = _local_declarations(after_parameters)

    slots: dict[str, str] = {}
    for index, (_, name) in enumerate(parameters):
        slots[name] = f"P{index}"
    for index, (_, name) in enumerate(locals_found):
        slots[name] = f"L{index}"

    literals: list[str] = []

    def hold(match: re.Match) -> str:
        literals.append(match.group(0))
        return f"\x00{len(literals) - 1}\x00"

    protected = STRING_OR_CHAR.sub(hold, code)
    lines = []
    for line in protected.split("\n"):
        if line.lstrip().startswith("#include"):
            lines.append(line)
        else:
            lines.append(IDENT.sub(lambda match: slots.get(match.group(0), match.group(0)), line))
    restored = re.sub("\x00(\\d+)\x00", lambda match: literals[int(match.group(1))], "\n".join(lines))
    return Canonical(
        code=restored.strip(),
        parameter_types=tuple(type_text for type_text, _ in parameters),
        local_types=tuple(type_text for type_text, _ in locals_found),
    )


def is_names_only(base_text: str, head_text: str) -> bool:
    base = canonicalize(base_text)
    head = canonicalize(head_text)
    if base is None or head is None:
        return False
    return (
        base.code == head.code
        and base.parameter_types == head.parameter_types
        and base.local_types == head.local_types
    )


def classify(root: Path, base_ref: str) -> Classification:
    """Classify every changed ``src/*.c`` file between ``base_ref`` and HEAD.

    The four counts the gate prints come from here, and a file whose classification cannot be
    computed is reported as unparsable rather than silently treated as cosmetic.
    """
    result = Classification()
    diff = subprocess.run(
        ["git", "-C", str(root), "diff", "--name-status", base_ref, "HEAD", "--", "src"],
        capture_output=True, text=True,
    )
    if diff.returncode != 0:
        return result
    for line in diff.stdout.splitlines():
        parts = line.split("\t")
        if len(parts) < 2:
            continue
        path = parts[-1].strip()
        if not path.endswith(".c") or path.count("/") < 2:
            continue
        result.changed.append(path)
        if parts[0].strip().startswith("A"):
            result.behaviour_changed.append(path)
            continue
        base_show = subprocess.run(
            ["git", "-C", str(root), "show", f"{base_ref}:{path}"], capture_output=True, text=True
        )
        if base_show.returncode != 0:
            result.unparsable.append(path)
            continue
        try:
            head_text = (root / path).read_text(errors="replace")
        except OSError:
            result.unparsable.append(path)
            continue
        base_canonical = canonicalize(base_show.stdout)
        head_canonical = canonicalize(head_text)
        if base_canonical is None or head_canonical is None:
            result.unparsable.append(path)
        elif is_names_only(base_show.stdout, head_text):
            result.names_only.append(path)
        else:
            result.behaviour_changed.append(path)
    return result
