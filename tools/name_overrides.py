#!/usr/bin/env python3
"""Declared name overrides that survive a source regeneration.

``tools/generate_sources.py`` rewrites every file under ``src/`` from the Ghidra export
and ``tools/resolve_us_names.py`` then renames what it can infer, so a hand edit to
``src/<module>/<Name>.c`` is lost the next time either runs. A readable name therefore
has to be declared where the pipeline reads it: ``tools/names/<module>.json``.

An override names the parameters and locals of one function by their *generated*
identity -- position and type for parameters, declared name and type for locals -- and
pins the file it was written against with a digest:

    {
      "module": "nodegrid",
      "functions": {
        "NodeGrid_Acquire": {
          "address": "00452C60",
          "body_digest": "3f2a...",
          "parameters": [
            {"index": 0, "original": "graph2", "type": "Graph *", "name": "graph"}
          ],
          "locals": [
            {"original": "localVar_8", "type": "int32_t", "name": "half_extent"}
          ]
        }
      }
    }

The digest canonicalises every declared parameter and local to ``slot_<n>`` in
declaration order and hashes the rest of the file, so renaming a variable cannot
invalidate its own pinning while a changed branch, callee, global or constant does. A
mismatch is a hard error: silently applying last month's names to rewritten code would
put a plausible name on the wrong variable and cost a reviewer hours.

Two entry points apply a declaration, both through :func:`apply_to_text`:

* ``tools/apply_name_overrides.py`` -- a standalone stage over the committed tree, which
  is what runs after a regeneration when ``build/gen`` is not available;
* ``tools/resolve_us_names.py`` -- the same names, applied in place during the full
  naming pass, so the two orders converge on the same file.

Re-bless after a confirmed behaviour change::

    python3 tools/apply_name_overrides.py --rehash nodegrid
"""

from __future__ import annotations

import hashlib
import json
import re
from pathlib import Path

NAMES_DIR = Path(__file__).resolve().parent / "names"

IDENTIFIER_RE = re.compile(r"\b[A-Za-z_]\w*\b")
ADDRESS_RE = re.compile(r"decompiled function ([0-9A-F]{8})")
DECLARATION_RE = re.compile(
    r"^\s+(?P<type>(?:const\s+|static\s+|volatile\s+)*[A-Za-z_]\w*[\w \*]*?)"
    r"\s+(?P<name>[A-Za-z_]\w*)(?P<arr>\s*\[\s*\d*\s*\])?\s*(?:=\s*.*)?;$"
)
KEYWORDS = {
    "auto", "break", "case", "char", "const", "continue", "default", "do", "double",
    "else", "enum", "extern", "float", "for", "goto", "if", "inline", "int", "long",
    "register", "restrict", "return", "short", "signed", "sizeof", "static", "struct",
    "switch", "typedef", "union", "unsigned", "void", "volatile", "while", "bool",
    "true", "false", "NULL",
}


class OverrideError(RuntimeError):
    """A declared override does not match the code it claims to describe."""


def code_region(file_text: str) -> str:
    """The part of a source file that describes behaviour: everything from the include down.

    The provenance header above it holds the recovered address, signature and naming
    metadata; a naming pass is free to rewrite that metadata, and it is not part of the body
    a declaration is pinned to.
    """
    index = file_text.find("#include ")
    return file_text[index:] if index >= 0 else file_text


def canonical_digest(file_text: str, declared_order: list[str]) -> str:
    """Hash a function's code with every declared parameter and local replaced by its slot.

    ``declared_order`` lists declared names in order: parameters in signature order, then
    locals in declaration order. Callees, globals, types, constants and operators keep
    their own text, so a rename leaves the digest unchanged and a logic change does not.
    """
    slot_of = {name: f"slot_{index}" for index, name in enumerate(declared_order) if name}
    return hashlib.sha256(
        IDENTIFIER_RE.sub(lambda match: slot_of.get(match.group(0), match.group(0)), code_region(file_text)).encode()
    ).hexdigest()


def override_path(module: str) -> Path:
    return NAMES_DIR / f"{module}.json"


_CACHE: dict[str, dict[str, dict]] = {}


def load_module(module: str) -> dict[str, dict]:
    """Return the declared overrides for one module, keyed by function name."""
    if module in _CACHE:
        return _CACHE[module]
    path = override_path(module)
    if not path.is_file():
        _CACHE[module] = {}
        return {}
    try:
        payload = json.loads(path.read_text())
    except json.JSONDecodeError as error:
        raise OverrideError(f"{path}: not valid JSON ({error})") from error
    declared = payload.get("module")
    if declared != module:
        raise OverrideError(
            f"{path}: declares module {declared!r} but the file names the {module!r} module"
        )
    _CACHE[module] = payload.get("functions", {})
    return _CACHE[module]


def declared_modules() -> list[str]:
    if not NAMES_DIR.is_dir():
        return []
    return sorted(path.stem for path in NAMES_DIR.glob("*.json"))


def parse_source(text: str) -> dict | None:
    """Split a generated ``src/<module>/<Name>.c`` file into its parts.

    Returns ``header``, ``definition``, ``body`` (starting at the opening brace),
    ``address``, ``signature``, ``parameters`` (``(type, name)`` in order) and
    ``locals`` (``(type, name)`` in declaration order).
    """
    include_index = text.find("#include ")
    if include_index < 0:
        return None
    header = text[:include_index]
    # A file can carry more than one include (some pull in us_guest_types.h first) and a
    # module constant (`#define US_PATROL_TASK_LIST`), so drop every preprocessor line rather
    # than assuming the module header is the first and only one.
    rest = [
        line
        for line in text[include_index:].splitlines()
        if not line.lstrip().startswith("#")
    ]
    code = "\n".join(rest).lstrip("\n")
    brace = code.find("\n{")
    if brace < 0:
        return None
    definition = code[:brace].strip()
    body = code[brace + 1 :]
    match = re.match(r"^(?P<ret>.+?)\s+(?P<fn>[A-Za-z_]\w*)\s*\((?P<params>.*)\)$", definition)
    if not match:
        return None
    parameters: list[tuple[str, str]] = []
    params_text = match.group("params").strip()
    if params_text and params_text != "void":
        for item in params_text.split(","):
            name_match = re.search(r"([A-Za-z_]\w*)\s*$", item.strip())
            if name_match:
                parameters.append((item.strip()[: name_match.start()].strip(), name_match.group(1)))
    locals_: list[tuple[str, str]] = []
    for line in body.splitlines()[1:]:
        stripped = line.strip()
        if not stripped or stripped.startswith(("/*", "//")):
            continue
        if stripped.startswith("rt_native_method_enter("):
            continue  # the bridge's activation hook sits above the declarations
        if not stripped.endswith(";"):
            break
        declaration = DECLARATION_RE.match(line)
        if not declaration:
            break
        locals_.append((declaration.group("type").strip(), declaration.group("name")))
    address = ADDRESS_RE.search(header)
    return {
        "header": header,
        "definition": definition,
        "body": body,
        "address": address.group(1) if address else "",
        "function": match.group("fn"),
        "return_type": match.group("ret").strip(),
        "parameters": parameters,
        "locals": locals_,
    }


def _check_target(name: str, where: str) -> None:
    if not re.fullmatch(r"[A-Za-z_]\w*", name):
        raise OverrideError(f"{where}: {name!r} is not a C identifier")
    if name in KEYWORDS:
        raise OverrideError(f"{where}: {name!r} is a C keyword")
    if len(name) == 1:
        raise OverrideError(f"{where}: {name!r} is a single letter, which the style rule forbids")


def resolve(module: str, function: str, parsed: dict) -> dict[str, str]:
    """Validate one function's declared names and return the ``generated -> declared`` map.

    Returns an empty map when the file already carries the declared names (so the pass is
    idempotent). Raises :class:`OverrideError` -- naming the function -- when the
    declaration no longer describes this code: wrong address, a parameter or local that is
    neither its generated identity nor its declared replacement, a target name that is
    already taken, or a target that is not a usable identifier.
    """
    entry = load_module(module).get(function)
    if not entry:
        return {}
    where = f"tools/names/{module}.json:{function}"

    declared_address = str(entry.get("address", "")).upper()
    if declared_address != parsed["address"].upper():
        raise OverrideError(
            f"{where}: pins address {declared_address or '<missing>'} but this file carries "
            f"{parsed['address'].upper() or '<none>'}"
        )

    parameters = parsed["parameters"]
    renames: dict[str, str] = {}
    targets: list[str] = []
    pending = 0

    # A parameter's identity is its position and type: C binds arguments by position, and the
    # name an upstream pass gives it is free to drift. `original` records the name that was
    # there when the declaration was written, for a reader, and is not used to match.
    for item in entry.get("parameters", []):
        position = item.get("index")
        if not isinstance(position, int) or position < 0 or position >= len(parameters):
            raise OverrideError(
                f"{where}: parameter index {position!r} is outside the signature "
                f"({len(parameters)} parameter(s))"
            )
        actual_type, actual_name = parameters[position]
        target = str(item.get("name", ""))
        _check_target(target, where)
        if str(item.get("type", "")).strip() != actual_type.strip():
            raise OverrideError(
                f"{where}: parameter {position} is '{actual_type} {actual_name}' in the source "
                f"but the override describes type '{item.get('type')}'"
            )
        targets.append(target)
        if actual_name != target:
            renames[actual_name] = target
            pending += 1

    # A local has no signature to bind it, so its identity is its declaration position and
    # type; the digest then pins the body those declarations belong to.
    for item in entry.get("locals", []):
        position = item.get("index")
        declared = parsed["locals"]
        if not isinstance(position, int) or position < 0 or position >= len(declared):
            raise OverrideError(
                f"{where}: local index {position!r} is outside the declarations "
                f"({len(declared)} local(s))"
            )
        actual_type, actual_name = declared[position]
        target = str(item.get("name", ""))
        _check_target(target, where)
        if str(item.get("type", "")).strip() != actual_type.strip():
            raise OverrideError(
                f"{where}: local {position} is '{actual_type} {actual_name}' in the source but "
                f"the override describes type '{item.get('type')}'"
            )
        targets.append(target)
        if actual_name != target:
            renames[actual_name] = target
            pending += 1

    if len(set(targets)) != len(targets):
        clashing = sorted({name for name in targets if targets.count(name) > 1})
        raise OverrideError(f"{where}: two slots would both be named {', '.join(clashing)}")

    if not pending:
        return {}
    # Every name is replaced in one simultaneous pass, so a target may take a name that
    # another slot is vacating (`list2` -> `list` while `list` -> `list_ptr`). It must not
    # take a name the body already uses for anything that is not being renamed.
    surviving = set(IDENTIFIER_RE.findall(parsed["body"])) - set(renames)
    for name in renames.values():
        if name in surviving:
            raise OverrideError(
                f"{where}: {name!r} already names something else in the body; renaming onto "
                "it would change behaviour"
            )
    return renames


def verify_digest(module: str, function: str, digest: str) -> None:
    """Fail loudly when the code behind a declared override is not the code it was written for."""
    entry = load_module(module).get(function)
    if not entry or "body_digest" not in entry:
        return
    if entry["body_digest"] != digest:
        raise OverrideError(
            f"tools/names/{module}.json:{function}: the source changed since these names were "
            "declared\n"
            f"    pinned digest:  {entry['body_digest']}\n"
            f"    current digest: {digest}\n"
            "    Re-read the function, confirm each name still describes what the variable "
            "carries, then re-bless with: "
            f"python3 tools/apply_name_overrides.py --rehash {module}"
        )


def replace_identifiers(text: str, renames: dict[str, str]) -> str:
    if not renames:
        return text
    return IDENTIFIER_RE.sub(lambda match: renames.get(match.group(0), match.group(0)), text)


def apply_to_text(module: str, function: str, text: str) -> tuple[str, str | None]:
    """Return ``(new_text, digest)`` for one source file; ``new_text == text`` when settled.

    ``digest`` is ``None`` when the function carries no declaration. When it does, the
    digest is always returned so a caller can pin or verify it, including on the pass that
    writes the names.
    """
    if function not in load_module(module):
        return text, None
    parsed = parse_source(text)
    if parsed is None:
        raise OverrideError(f"src/{module}/{function}.c: cannot parse the generated function")
    renames = resolve(module, function, parsed)
    new_text = text
    if renames:
        # Only the code and the recovered signature may change. The rest of the provenance
        # header is evidence -- `* Module : list` must not become `list_ptr` -- and the
        # module's own `#include "list.h"` must survive a variable named `list`.
        include_index = text.find("#include ")
        header, code = text[:include_index], text[include_index:]
        header = re.sub(
            r"(^\s\*\sSignature\s+:\s)(.*)$",
            lambda match: match.group(1) + replace_identifiers(match.group(2), renames),
            header,
            flags=re.M,
        )
        code = "\n".join(
            line if line.lstrip().startswith("#include") else replace_identifiers(line, renames)
            for line in code.split("\n")
        )
        new_text = header + code
    declared_order = [renames.get(name, name) for _, name in parsed["parameters"]]
    declared_order += [renames.get(name, name) for _, name in parsed["locals"]]
    if renames:
        reparsed = parse_source(new_text)
        if reparsed is None:
            raise OverrideError(f"src/{module}/{function}.c: the renamed source no longer parses")
        landed = {name for _, name in reparsed["parameters"]} | {name for _, name in reparsed["locals"]}
        missing = [target for target in renames.values() if target not in landed]
        if missing:
            raise OverrideError(
                f"tools/names/{module}.json:{function}: {', '.join(missing)} did not reach the "
                "declaration list; check the declared type"
            )
    return new_text, canonical_digest(new_text, declared_order)


def rehash(module: str, digests: dict[str, str]) -> int:
    """Re-pin the digest of the named functions. Returns how many changed."""
    path = override_path(module)
    if not path.is_file():
        raise OverrideError(f"{path}: no overrides declared for module {module!r}")
    payload = json.loads(path.read_text())
    changed = 0
    for function, digest in digests.items():
        entry = payload["functions"].get(function)
        if entry is None:
            continue
        if entry.get("body_digest") != digest:
            entry["body_digest"] = digest
            changed += 1
    if changed:
        path.write_text(json.dumps(payload, indent=2) + "\n")
    return changed
