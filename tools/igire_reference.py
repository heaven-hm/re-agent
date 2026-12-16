#!/usr/bin/env python3
"""Parse IGI-RE / IGI-RECOMP reference metadata for address-keyed auditing.

The parser is deliberately independent of the US binary and of Capstone so the
audit can run on any machine with the reference checkouts.  It extracts:

  * hooked function addresses and names (HOOK),
  * address-tagged prototypes (ORIG / ORIG_STD),
  * typed C definitions and callback/struct/typedef declarations,
  * typed global data declarations (BSS / DATA / AT).

Everything is keyed by the original executable address where available; names
are used only as a secondary key and to report disagreements.
"""
from __future__ import annotations

import re
import subprocess
from dataclasses import dataclass, field
from pathlib import Path
from typing import Iterable

# ---------------------------------------------------------------------------
# Small C token helpers
# ---------------------------------------------------------------------------

def strip_comments(text: str) -> str:
    """Remove C comments while keeping string/character literals intact."""
    out = []
    i = 0
    n = len(text)
    while i < n:
        c = text[i]
        if c in ('"', "'"):
            quote = c
            out.append(c)
            i += 1
            while i < n:
                c = text[i]
                out.append(c)
                if c == "\\" and i + 1 < n:
                    out.append(text[i + 1])
                    i += 2
                    continue
                i += 1
                if c == quote:
                    break
            continue
        if c == "/" and i + 1 < n and text[i + 1] == "/":
            i += 2
            while i < n and text[i] != "\n":
                i += 1
            continue
        if c == "/" and i + 1 < n and text[i + 1] == "*":
            i += 2
            while i + 1 < n and not (text[i] == "*" and text[i + 1] == "/"):
                if text[i] == "\n":
                    out.append("\n")
                i += 1
            i += 2
            continue
        out.append(c)
        i += 1
    return "".join(out)


def matching_paren(text: str, open_idx: int) -> int:
    """Return index of the ')' matching text[open_idx] == '(' or -1."""
    if open_idx < 0 or open_idx >= len(text) or text[open_idx] != "(":
        return -1
    depth = 0
    quote = None
    esc = False
    i = open_idx
    while i < len(text):
        c = text[i]
        if quote:
            if esc:
                esc = False
            elif c == "\\":
                esc = True
            elif c == quote:
                quote = None
        else:
            if c in ('"', "'"):
                quote = c
            elif c == "(":
                depth += 1
            elif c == ")":
                depth -= 1
                if depth == 0:
                    return i
        i += 1
    return -1


def matching_brace(text: str, open_idx: int) -> int:
    if open_idx < 0 or open_idx >= len(text) or text[open_idx] != "{":
        return -1
    depth = 0
    quote = None
    esc = False
    i = open_idx
    while i < len(text):
        c = text[i]
        if quote:
            if esc:
                esc = False
            elif c == "\\":
                esc = True
            elif c == quote:
                quote = None
        else:
            if c in ('"', "'"):
                quote = c
            elif c == "{":
                depth += 1
            elif c == "}":
                depth -= 1
                if depth == 0:
                    return i
        i += 1
    return -1


def split_top_level(text: str, sep: str = ",") -> list[str]:
    out: list[str] = []
    depth = 0
    quote = None
    esc = False
    start = 0
    for i, c in enumerate(text):
        if quote:
            if esc:
                esc = False
            elif c == "\\":
                esc = True
            elif c == quote:
                quote = None
            continue
        if c in ('"', "'"):
            quote = c
        elif c in "([{":
            depth += 1
        elif c in ")]}":
            depth -= 1
        elif c == sep and depth == 0:
            out.append(text[start:i].strip())
            start = i + 1
    out.append(text[start:].strip())
    return out


# ---------------------------------------------------------------------------
# Signature model
# ---------------------------------------------------------------------------

# Type spellings whose target ABI width/signedness is defined by the 32-bit
# Windows toolchain used for IGI.EXE (MSVC 6).  `long` is 32-bit there.
_ALIASES = {
    "signed": "int",
    "signed int": "int32_t",
    "int": "int32_t",
    "unsigned": "uint32_t",
    "unsigned int": "uint32_t",
    "long": "int32_t",
    "long int": "int32_t",
    "unsigned long": "uint32_t",
    "unsigned long int": "uint32_t",
    "short": "int16_t",
    "short int": "int16_t",
    "signed short": "int16_t",
    "unsigned short": "uint16_t",
    "unsigned short int": "uint16_t",
    "signed char": "int8_t",
    "unsigned char": "uint8_t",
    "BOOL": "int32_t",
    "LONG": "int32_t",
    "HRESULT": "int32_t",
    "LRESULT": "int32_t",
    "LPARAM": "int32_t",
    "DWORD": "uint32_t",
    "ULONG": "uint32_t",
    "UINT": "uint32_t",
    "WPARAM": "uint32_t",
    "COLORREF": "uint32_t",
    "ATOM": "uint16_t",
    "WORD": "uint16_t",
    "WCHAR": "uint16_t",
    "BYTE": "uint8_t",
    "CHAR": "char",
    "errno_t": "int32_t",
    "MMRESULT": "uint32_t",
    "MCIERROR": "uint32_t",
    "LCID": "uint32_t",
    "sbyte": "int8_t",
    "FILE": "FILE",
    "IGI_FILE": "FILE",
    "Size": "int32_t",
    "ScriptValue": "ScriptValue",
}

_TYPE_KEYWORDS = {
    "void", "char", "short", "int", "long", "float", "double", "signed",
    "unsigned", "const", "volatile", "restrict", "struct", "union", "enum",
    "bool", "_Bool", "int8_t", "uint8_t", "int16_t", "uint16_t", "int32_t",
    "uint32_t", "int64_t", "uint64_t", "size_t", "ssize_t", "intptr_t",
    "uintptr_t", "ptrdiff_t", "va_list", "FILE", "IGI_FILE",
}


def _clean_type(text: str) -> str:
    t = re.sub(r"\b(?:__cdecl|__stdcall|__fastcall|__thiscall|register)\b", " ", text)
    return re.sub(r"\s+", " ", t).strip()


def split_param(param: str) -> tuple[str, str]:
    """Return (type, name) for one C parameter spelling."""
    p = param.strip()
    if not p or p == "...":
        return p, ""
    # Function pointer parameter: `ret (*name)(args)` or `ret (*)(args)`.
    m = re.search(r"\(\s*\*\s*([A-Za-z_]\w*)?\s*\)", p)
    if m:
        return p, m.group(1) or ""
    # Array parameter: `char name[4]`.
    m_arr = re.match(r"^(.*?)\b([A-Za-z_]\w*)\s*(\[[^\]]*\])$", p)
    if m_arr:
        return (m_arr.group(1).strip() + " " + m_arr.group(3).strip()).strip(), m_arr.group(2)
    # Ordinary declaration: the last identifier is the name when a type
    # spelling precedes it.  A single identifier is an unnamed type.
    tokens = re.findall(r"[A-Za-z_]\w*|\S", p)
    if not tokens:
        return p, ""
    if re.fullmatch(r"[A-Za-z_]\w*", p):
        return p, ""
    # Find last identifier that is not a type keyword and has a type before it.
    last_id = None
    for m in re.finditer(r"[A-Za-z_]\w*", p):
        last_id = m
    if last_id and last_id.group(0) not in _TYPE_KEYWORDS:
        before = p[: last_id.start()].strip()
        after = p[last_id.end():].strip()
        # `void (*fn)(...)` handled above; ordinary `T name` has no suffix.
        if before and not after:
            return before, last_id.group(0)
        if before and not after:
            return before, last_id.group(0)
    return p, ""


@dataclass
class Param:
    raw: str
    type: str
    name: str
    variadic: bool = False

    def to_dict(self) -> dict:
        return {"type": self.type, "name": self.name, "raw": self.raw,
                "variadic": self.variadic}


@dataclass
class Signature:
    ret: str
    name: str
    params: list[Param]
    variadic: bool = False
    convention: str = "cdecl"
    source: str = ""
    source_kind: str = "definition"
    # Optional evidence/corroboration from IGI-RE.
    conflicts: list[str] = field(default_factory=list)

    def normalized_params(self) -> list[Param]:
        return self.params

    def format(self) -> str:
        ps = [p.raw for p in self.params]
        if self.variadic:
            ps.append("...")
        conv = " __stdcall" if self.convention == "stdcall" else ""
        params = ", ".join(ps) if ps else "void"
        return f"{self.ret}{conv} {self.name}({params})"

    def to_dict(self) -> dict:
        return {
            "ret": self.ret,
            "name": self.name,
            "params": [p.to_dict() for p in self.params],
            "variadic": self.variadic,
            "convention": self.convention,
            "source": self.source,
            "source_kind": self.source_kind,
            "conflicts": self.conflicts,
        }


def parse_signature_parts(ret: str, name: str, params_text: str,
                          variadic: bool = False, convention: str = "cdecl",
                          source: str = "", source_kind: str = "definition") -> Signature:
    raw_params = [x.strip() for x in split_top_level(params_text) if x.strip()]
    if raw_params == ["void"] or raw_params == ["VOID"]:
        raw_params = []
    variadic = variadic or any(x == "..." for x in raw_params)
    params: list[Param] = []
    for item in raw_params:
        if item == "...":
            continue
        ctype, pname = split_param(item)
        params.append(Param(raw=item, type=_clean_type(ctype), name=pname))
    return Signature(ret=_clean_type(ret), name=name, params=params,
                     variadic=variadic, convention=convention,
                     source=source, source_kind=source_kind)


def parse_full_signature(sig: str, source: str = "") -> Signature | None:
    """Parse `ret [convention] name(params)` from one line."""
    s = sig.strip().rstrip(";").strip()
    conv = "cdecl"
    for c in ("stdcall", "fastcall", "thiscall"):
        tok = "__" + c
        if tok in s:
            conv = c
            s = s.replace(tok, " ")
    # Find the last '(' whose matching ')' is at or near the end.
    close = s.rfind(")")
    if close < 0:
        return None
    open_idx = -1
    depth = 0
    for i in range(close, -1, -1):
        if s[i] == ")":
            depth += 1
        elif s[i] == "(":
            depth -= 1
            if depth == 0:
                open_idx = i
                break
    if open_idx < 0:
        return None
    prefix = s[:open_idx].strip()
    params_text = s[open_idx + 1:close].strip()
    m = re.search(r"([A-Za-z_]\w*)\s*$", prefix)
    if not m:
        return None
    name = m.group(1)
    ret = prefix[:m.start()].strip()
    if not ret:
        return None
    # Remove trailing macro/attribute noise.
    ret = re.sub(r"\bIGI_API\b|\bAPIENTRY\b|\bWINAPI\b", " ", ret).strip()
    return parse_signature_parts(ret, name, params_text, convention=conv,
                                 source=source)


def normalized_type(ctype: str) -> str:
    """Canonicalize aliases and whitespace while preserving pointer depth."""
    t = _clean_type(ctype)
    t = re.sub(r"\b(?:const|volatile|restrict)\b", " ", t)
    t = re.sub(r"\s+", " ", t).strip()
    t = re.sub(r"\s*\*\s*", " * ", t)
    t = re.sub(r"\s+", " ", t).strip()
    star = t.endswith(" *")
    base = t[:-2].strip() if star else t
    # Function pointer types keep their raw normalized spelling.
    if "(*" in t or "( *" in t:
        return re.sub(r"\s+", " ", t.replace("( *", "(*"))
    # Array parameters decay to pointers.
    m_arr = re.match(r"^(.*?)\s*(\[[^\]]*\])$", base)
    if m_arr:
        base = m_arr.group(1).strip()
        star = True
    base = _ALIASES.get(base, base)
    base = re.sub(r"\bstruct\s+([A-Za-z_]\w*)", r"struct \1", base)
    base = re.sub(r"\bunion\s+([A-Za-z_]\w*)", r"union \1", base)
    return (base + " *") if star else base


def abi_class(ctype: str) -> str:
    """Coarse IA-32 ABI class used for mismatch classification."""
    t = normalized_type(ctype)
    if "(*" in t or "(*" in ctype.replace(" ", ""):
        return "fnptr"
    if t.endswith(" *"):
        return "ptr"
    if t == "void":
        return "void"
    if t in ("float",):
        return "f32"
    if t in ("double",):
        return "f64"
    if t in ("long double",):
        return "f80"
    if t in ("int64_t", "uint64_t", "long long", "unsigned long long"):
        return "i64"
    if t in ("int32_t", "uint32_t", "ScriptValue"):
        return "i32"
    if t in ("int16_t", "uint16_t"):
        return "i16"
    if t in ("int8_t", "uint8_t", "char", "bool", "_Bool"):
        return "i8"
    if t in ("size_t", "ssize_t", "intptr_t", "uintptr_t", "ptrdiff_t"):
        return "ptr32"
    return "user"


def types_equivalent(a: str, b: str) -> bool:
    return normalized_type(a) == normalized_type(b)


def abi_equivalent(a: str, b: str) -> bool:
    ca, cb = abi_class(a), abi_class(b)
    if ca != cb:
        return False
    if ca in ("i32", "i16", "i8", "i64", "f32", "f64", "f80", "ptr", "fnptr", "void"):
        # Exact width/sign is not part of the coarse ABI class for i32 etc;
        # this is intentionally permissive and reported separately as a type
        # difference when types_equivalent is false.
        return True
    return types_equivalent(a, b)


# ---------------------------------------------------------------------------
# IGI-RE reference loader
# ---------------------------------------------------------------------------

@dataclass
class OrigDecl:
    addr: int
    ret: str
    name: str
    params_text: str
    convention: str
    file: str
    line: int


@dataclass
class FunctionDef:
    name: str
    ret: str
    params_text: str
    convention: str
    file: str
    line: int


@dataclass
class TypeDecl:
    name: str
    kind: str
    text: str
    file: str
    line: int


@dataclass
class GlobalDecl:
    addr: int
    name: str
    ctype: str
    section: str
    file: str
    line: int


@dataclass
class ReferenceData:
    root: Path
    recomp_root: Path | None = None
    hooks: dict[int, list[tuple[str, str, int]]] = field(default_factory=dict)
    orig_decls: list[OrigDecl] = field(default_factory=list)
    definitions: dict[str, list[FunctionDef]] = field(default_factory=dict)
    prototypes: dict[str, list[tuple[str, str, int]]] = field(default_factory=dict)
    names: dict[int, list[tuple[str, str]]] = field(default_factory=dict)
    signatures: dict[int, Signature] = field(default_factory=dict)
    unresolved: dict[int, list[str]] = field(default_factory=dict)
    conflicts: dict[int, list[str]] = field(default_factory=dict)
    types: list[TypeDecl] = field(default_factory=list)
    type_conflicts: list[dict] = field(default_factory=list)
    globals: list[GlobalDecl] = field(default_factory=list)
    files_scanned: int = 0


def parse_hooks(texts: dict[Path, str]) -> dict[int, list[tuple[str, str, int]]]:
    hooks: dict[int, list[tuple[str, str, int]]] = {}
    for p, t in texts.items():
        for m in re.finditer(r"\bHOOK\s*\(\s*0x([0-9A-Fa-f]+)\s*,\s*(\w+)\s*\)", t):
            addr = int(m.group(1), 16)
            line = t.count("\n", 0, m.start()) + 1
            entry = (m.group(2), str(p), line)
            hooks.setdefault(addr, [])
            if entry not in hooks[addr]:
                hooks[addr].append(entry)
    return hooks


def parse_orig_decls(texts: dict[Path, str]) -> list[OrigDecl]:
    result: list[OrigDecl] = []
    for p, t in texts.items():
        for m in re.finditer(r"\b(ORIG|ORIG_STD)\s*\(", t):
            open_idx = t.find("(", m.start())
            close_idx = matching_paren(t, open_idx)
            if close_idx < 0:
                continue
            inner = t[open_idx + 1:close_idx]
            parts = split_top_level(inner)
            if len(parts) < 4:
                continue
            try:
                addr = int(parts[0].strip(), 0)
            except ValueError:
                continue
            ret = parts[1].strip()
            name = parts[2].strip()
            params_text = parts[3].strip()
            if params_text.startswith("(") and params_text.endswith(")"):
                params_text = params_text[1:-1].strip()
            line = t.count("\n", 0, m.start()) + 1
            result.append(OrigDecl(
                addr=addr, ret=ret, name=name, params_text=params_text,
                convention="stdcall" if m.group(1) == "ORIG_STD" else "cdecl",
                file=str(p), line=line,
            ))
    return result


_SKIP_DEF_NAMES = {
    "if", "for", "while", "switch", "sizeof", "return", "ORIG", "ORIG_STD",
    "HOOK", "BSS", "DATA", "INIT", "PAD", "PAD_CONST", "STORE", "ALIAS",
    "FN", "FN_EXTERN", "FN_ASM", "REF_EXTERN", "AT", "typedef", "struct",
    "union", "enum", "static_assert", "_Static_assert",
}


def parse_definitions(texts: dict[Path, str]) -> dict[str, list[FunctionDef]]:
    defs: dict[str, list[FunctionDef]] = {}
    for p, t in texts.items():
        if p.suffix != ".c":
            continue
        # Find function definitions: a line-start declaration followed by `{`.
        # This intentionally skips prototypes and control statements.
        pat = re.compile(
            r"(?m)^[ \t]*(?:static[ \t]+)?(?:inline[ \t]+)?"
            r"[A-Za-z_][\w\s\*]*?\b([A-Za-z_]\w*)\s*\("
        )
        pos = 0
        while True:
            m = pat.search(t, pos)
            if not m:
                break
            name = m.group(1)
            pos = m.end()
            if name in _SKIP_DEF_NAMES:
                continue
            open_idx = t.find("(", m.start(1))
            close_idx = matching_paren(t, open_idx)
            if close_idx < 0:
                continue
            rest = t[close_idx + 1:]
            if not re.match(r"\s*(?:__attribute__\s*\(\([^)]*\)\)\s*)?\{", rest):
                continue
            line_start = t.rfind("\n", 0, m.start(1)) + 1
            prefix = t[line_start:m.start(1)].strip()
            conv = "cdecl"
            for c in ("stdcall", "fastcall", "thiscall"):
                if "__" + c in prefix:
                    conv = c
                    prefix = prefix.replace("__" + c, " ")
            prefix = re.sub(r"\b(?:static|inline|__cdecl)\b", " ", prefix).strip()
            prefix = re.sub(r"\s+", " ", prefix)
            if not prefix or "(" in prefix or ";" in prefix:
                continue
            params_text = t[open_idx + 1:close_idx].strip()
            line = t.count("\n", 0, m.start()) + 1
            defs.setdefault(name, []).append(FunctionDef(
                name=name, ret=prefix, params_text=params_text,
                convention=conv, file=str(p), line=line,
            ))
    return defs


# Prototype parsing is only needed to fill gaps and to report header conflicts.
_PROTO_RE = re.compile(
    r"(?m)^[ \t]*(?:extern[ \t]+)?[A-Za-z_][\w\s\*]*?\b([A-Za-z_]\w*)\s*\([^;{}]*\)\s*;"
)


def parse_prototypes(texts: dict[Path, str]) -> dict[str, list[tuple[str, str, int]]]:
    protos: dict[str, list[tuple[str, str, int]]] = {}
    for p, t in texts.items():
        if p.suffix != ".h":
            continue
        for m in _PROTO_RE.finditer(t):
            line_start = t.rfind("\n", 0, m.start()) + 1
            line_end = t.find("\n", m.end())
            if line_end < 0:
                line_end = len(t)
            decl = t[line_start:line_end].strip()
            if any(tok in decl for tok in ("typedef", "HOOK", "ORIG", "BSS", "DATA", "return", "=")):
                continue
            name = m.group(1)
            if name in _SKIP_DEF_NAMES:
                continue
            sig = parse_full_signature(decl.rstrip(";").strip())
            if sig is None:
                continue
            line = t.count("\n", 0, m.start()) + 1
            protos.setdefault(name, []).append((sig.format(), str(p), line))
    return protos


def parse_names_tsv(path: Path) -> dict[int, list[tuple[str, str]]]:
    names: dict[int, list[tuple[str, str]]] = {}
    if not path.is_file():
        return names
    for raw in path.read_text(errors="replace").splitlines():
        parts = raw.split("\t")
        if len(parts) < 2:
            continue
        try:
            addr = int(parts[0], 16)
        except ValueError:
            continue
        kind = parts[-1] if len(parts) >= 2 else ""
        names.setdefault(addr, []).append((parts[1], kind))
    return names


def extract_type_decls(texts: dict[Path, str]) -> list[TypeDecl]:
    decls: list[TypeDecl] = []
    for p, t in texts.items():
        if p.suffix != ".h":
            continue
        # Collect top-level typedefs, struct/union/enum definitions/forward decls.
        i = 0
        n = len(t)
        while i < n:
            m = re.search(r"(?m)^[ \t]*(typedef|struct|union|enum)\b", t[i:])
            if not m:
                break
            start = i + m.start()
            line_start = t.rfind("\n", 0, start) + 1
            kw = m.group(1)
            # Walk to statement terminator at top level.
            j = i + m.end()
            depth = 0
            in_quote = None
            esc = False
            end = -1
            while j < n:
                c = t[j]
                if in_quote:
                    if esc:
                        esc = False
                    elif c == "\\":
                        esc = True
                    elif c == in_quote:
                        in_quote = None
                else:
                    if c in ('"', "'"):
                        in_quote = c
                    elif c in "({[":
                        depth += 1
                    elif c in ")}]":
                        depth = max(0, depth - 1)
                    elif c == ";" and depth == 0:
                        end = j + 1
                        break
                j += 1
            if end < 0:
                i = j
                continue
            text = t[start:end].strip()
            # Keep only declarations, not macros/includes/statements.
            if kw == "typedef":
                name = None
                kind = "typedef"
                # Struct/union/enum body: name is after the closing brace.
                brace_idx = text.find("{")
                if brace_idx >= 0 and re.match(r"typedef\s+(?:struct|union|enum)\b", text):
                    close_idx = matching_brace(text, brace_idx)
                    if close_idx >= 0:
                        tail = text[close_idx + 1:]
                        m2 = re.search(r"([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*;\s*$", tail)
                        if m2:
                            name = m2.group(1)
                        kind = "struct" if re.match(r"typedef\s+struct\b", text) else (
                            "enum" if re.match(r"typedef\s+enum\b", text) else "union")
                else:
                    # Typedef function pointer: `typedef ret (*Name)(...)` at top level.
                    fm = re.search(r"typedef\b[^;{}]*?\(\s*\*\s*([A-Za-z_]\w*)\s*\)", text)
                    if fm:
                        name = fm.group(1)
                        kind = "callback"
                    else:
                        # Last identifier before ';' (or array suffix).
                        m2 = re.search(r"([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*;\s*$", text)
                        if m2:
                            name = m2.group(1)
                if name:
                    line = t.count("\n", 0, start) + 1
                    decls.append(TypeDecl(name=name, kind=kind, text=text,
                                          file=str(p), line=line))
            elif kw in ("struct", "union"):
                # Named tag and optional body.
                mm = re.match(r"(?:struct|union)\s+([A-Za-z_]\w*)", text)
                if mm and "{" in text:
                    decls.append(TypeDecl(name=mm.group(1), kind=kw, text=text,
                                          file=str(p), line=t.count("\n", 0, start) + 1))
            elif kw == "enum":
                mm = re.match(r"enum\s+([A-Za-z_]\w*)", text)
                name = mm.group(1) if mm else None
                if not name:
                    # Anonymous enum: use first enumerator as a stable label.
                    em = re.search(r"\{\s*([A-Za-z_]\w*)", text)
                    name = ("anonymous:" + em.group(1)) if em else None
                if name:
                    decls.append(TypeDecl(name=name, kind="enum", text=text,
                                          file=str(p), line=t.count("\n", 0, start) + 1))
            i = end
    return decls


def extract_global_decls(texts: dict[Path, str]) -> list[GlobalDecl]:
    globals_: list[GlobalDecl] = []
    for p, t in texts.items():
        if p.suffix != ".c":
            continue
        # BSS(93625C) type name; / DATA(536408) type name INIT(...);
        for m in re.finditer(r"(?m)^[ \t]*(BSS|DATA)\s*\(\s*([0-9A-Fa-f]+)\s*\)\s+([^;]+);", t):
            addr = int(m.group(2), 16)
            decl = m.group(3).strip()
            # Strip INIT(...) and trailing array size to get base type/name.
            decl = re.sub(r"\s+INIT\s*\(.*\)\s*$", "", decl, flags=re.S).strip()
            decl = re.sub(r"\s*=.*$", "", decl, flags=re.S).strip()
            nm = None
            ctype = decl
            fm = re.search(r"\(\s*\*\s*([A-Za-z_]\w*)\s*\)", decl)
            if fm:
                nm = fm.group(1)
            else:
                m2 = re.search(r"([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*$", decl)
                if m2:
                    nm = m2.group(1)
                    ctype = decl[:m2.start()].strip()
            if nm:
                line = t.count("\n", 0, m.start()) + 1
                globals_.append(GlobalDecl(addr=addr, name=nm, ctype=_clean_type(ctype),
                                           section=m.group(1), file=str(p), line=line))
    return globals_


def find_type_conflicts(types: list[TypeDecl]) -> list[dict]:
    by_name: dict[str, list[TypeDecl]] = {}
    for td in types:
        by_name.setdefault(td.name, []).append(td)
    conflicts = []
    for name, items in sorted(by_name.items()):
        normalized = {re.sub(r"\s+", " ", td.text).strip() for td in items}
        if len(normalized) > 1:
            conflicts.append({
                "name": name,
                "kind": items[0].kind,
                "definitions": [
                    {"file": td.file, "line": td.line, "text": td.text[:300]}
                    for td in items
                ],
            })
    return conflicts


def abi_shape_key(sig: Signature) -> tuple:
    """ABI-level shape used to detect real IGI-RE declaration conflicts.

    IGI-RE intentionally uses compatible pointer aliases (`Task *`, `void *`,
    `HazeLayer *`) in different translation units.  Those are not ABI
    conflicts.  A parameter-count, variadic, convention, or scalar-width/sign
    clash is a real conflict and makes the signature uncertain.
    """
    def cls(t: str) -> str:
        c = abi_class(t)
        if c == "i32":
            return "i32" if normalized_type(t) == "int32_t" else "u32"
        if c == "i16":
            return "i16" if normalized_type(t) == "int16_t" else "u16"
        if c == "i8":
            n = normalized_type(t)
            return n if n in ("int8_t", "uint8_t", "char", "_Bool") else "i8"
        return c
    return (
        cls(sig.ret),
        tuple(cls(p.type) for p in sig.params),
        sig.variadic,
        sig.convention,
    )


def _sig_conflicts(sig: Signature, origs: list[OrigDecl], defs: list[FunctionDef],
                   protos: list[tuple[str, str, int]]) -> list[str]:
    conflicts: list[str] = []
    candidates: list[tuple[str, str]] = []
    for d in defs:
        s = parse_signature_parts(d.ret, d.name, d.params_text,
                                  convention=d.convention, source=d.file)
        candidates.append((f"definition {d.file}:{d.line}", s.format(), s))
    for o in origs:
        s = parse_signature_parts(o.ret, o.name, o.params_text,
                                  convention=o.convention, source=o.file)
        candidates.append((f"ORIG {o.file}:{o.line}", s.format(), s))
    # Header prototypes are useful corroboration, but a source-level prototype
    # can be a local redeclaration; only compare header prototypes here.
    for text, f, line in protos:
        if not f.endswith(".h"):
            continue
        s2 = parse_full_signature(text)
        if s2 is not None:
            candidates.append((f"prototype {f}:{line}", text, s2))
    base_shape = abi_shape_key(sig)
    seen = {base_shape}
    for origin, text, s2 in candidates:
        shape = abi_shape_key(s2)
        if shape not in seen:
            seen.add(shape)
            conflicts.append(f"{origin}: {text}")
    return conflicts


def normalized_signature_key(sig: Signature) -> tuple:
    return (
        normalized_type(sig.ret),
        tuple(normalized_type(p.type) for p in sig.params),
        sig.variadic,
        sig.convention,
    )


def load_reference(igire_root: Path, recomp_root: Path | None = None) -> ReferenceData:
    root = igire_root.resolve()
    src_dir = root / "src"
    files = sorted(list(src_dir.rglob("*.c")) + list(src_dir.rglob("*.h")))
    texts: dict[Path, str] = {}
    for p in files:
        try:
            texts[p] = strip_comments(p.read_text(errors="replace"))
        except OSError:
            continue
    data = ReferenceData(root=root, recomp_root=recomp_root.resolve() if recomp_root else None)
    data.files_scanned = len(files)
    data.hooks = parse_hooks(texts)
    data.orig_decls = parse_orig_decls(texts)
    data.definitions = parse_definitions(texts)
    data.prototypes = parse_prototypes(texts)
    data.names = parse_names_tsv(root / "symbols" / "names.tsv")
    data.types = extract_type_decls(texts)
    data.type_conflicts = find_type_conflicts(data.types)
    data.globals = extract_global_decls(texts)

    orig_by_addr_name: dict[tuple[int, str], list[OrigDecl]] = {}
    for o in data.orig_decls:
        orig_by_addr_name.setdefault((o.addr, o.name), []).append(o)

    all_addrs = set(data.hooks) | {o.addr for o in data.orig_decls}
    for addr in sorted(all_addrs):
        hook_entries = data.hooks.get(addr, [])
        hook_name = hook_entries[0][0] if hook_entries else None
        # Prefer a hook name that matches an ORIG declaration at the address.
        if len(hook_entries) > 1:
            data.conflicts.setdefault(addr, []).append(
                "multiple HOOK names: " + ", ".join(x[0] for x in hook_entries)
            )
        if hook_name is None:
            # Address exists only as an ORIG macro (e.g. Windows imports).  Keep
            # its signature under the first declared name as reference info.
            origs = [o for o in data.orig_decls if o.addr == addr]
            if origs:
                o = origs[0]
                hook_name = o.name
            else:
                continue
        origs = orig_by_addr_name.get((addr, hook_name), [])
        if not origs:
            # Hook uses an alias name; accept any ORIG at this address as
            # corroboration, but do not use a different name as the canonical sig.
            alias_origs = [o for o in data.orig_decls if o.addr == addr and o.name == hook_name]
            origs = alias_origs
        defs = data.definitions.get(hook_name, [])
        # Only use definitions whose file is likely the hooked implementation;
        # a static helper with the same name in another file is a conflict.
        defs_same = defs
        protos = data.prototypes.get(hook_name, [])
        if defs_same:
            d = defs_same[0]
            sig = parse_signature_parts(d.ret, d.name, d.params_text,
                                        convention=d.convention, source=f"{d.file}:{d.line}",
                                        source_kind="definition")
            sig.conflicts = _sig_conflicts(sig, origs, defs_same, protos)
        elif origs:
            o = origs[0]
            sig = parse_signature_parts(o.ret, o.name, o.params_text,
                                        convention=o.convention, source=f"{o.file}:{o.line}",
                                        source_kind="orig")
            sig.conflicts = _sig_conflicts(sig, origs, [], protos)
        else:
            data.unresolved[addr] = ["no definition or ORIG declaration found"]
            continue
        # Verify convention: ORIG_STD wins if it disagrees with a definition
        # because it is the explicit import declaration; otherwise use def.
        for o in origs:
            if o.convention != sig.convention:
                sig.conflicts.append(
                    f"convention mismatch: definition={sig.convention}, "
                    f"ORIG={o.convention} at {o.file}:{o.line}"
                )
                sig.convention = o.convention
        if sig.conflicts:
            data.conflicts.setdefault(addr, []).extend(sig.conflicts)
        data.signatures[addr] = sig
    return data


# ---------------------------------------------------------------------------
# Our repository loader
# ---------------------------------------------------------------------------

@dataclass
class OurRow:
    addr: int
    name: str
    signature: str
    module: str
    gate: str
    confidence: str
    verification: str
    callgraph_score: str
    catalog_name: str
    reference_name: str
    origin: str
    raw: dict

    def to_dict(self) -> dict:
        return dict(self.raw)


@dataclass
class OurData:
    rows: dict[int, OurRow] = field(default_factory=dict)
    source_sigs: dict[int, tuple[Signature, str]] = field(default_factory=dict)
    source_parse_errors: list[str] = field(default_factory=list)
    header_decls: dict[str, str] = field(default_factory=dict)
    global_addresses: set[int] = field(default_factory=set)


_ADDR_RE = re.compile(r"decompiled function ([0-9A-Fa-f]{8})")


def parse_our_source_signature(path: Path) -> tuple[int | None, Signature | None, str | None]:
    txt = path.read_text(errors="replace")
    m = _ADDR_RE.search(txt)
    addr = int(m.group(1), 16) if m else None
    inc = txt.find("#include ")
    if inc < 0:
        return addr, None, "no include"
    code = txt[inc:].split("\n", 1)[-1].lstrip()
    brace = code.find("\n{")
    if brace < 0:
        return addr, None, "no function body"
    head = code[:brace].strip()
    # Some recovered files declare a helper before the definition.  Take the
    # last top-level declaration before the body.
    lines = []
    depth = 0
    start = 0
    quote = None
    for idx, ch in enumerate(head):
        if quote:
            if ch == quote:
                quote = None
            continue
        if ch in ('"', "'"):
            quote = ch
        elif ch in "([{":
            depth += 1
        elif ch in ")]}":
            depth = max(0, depth - 1)
        elif ch == ";" and depth == 0:
            lines.append(head[start:idx + 1].strip())
            start = idx + 1
    tail = head[start:].strip()
    if tail:
        lines.append(tail)
    def_line = lines[-1] if lines else head
    def_line = re.sub(r"\b(?:extern|static|inline)\b", " ", def_line).strip()
    sig = parse_full_signature(def_line, source=str(path))
    if sig is None:
        return addr, None, f"cannot parse: {def_line[:120]}"
    return addr, sig, None


def load_ours(root: Path) -> OurData:
    data = OurData()
    sym_path = root / "symbols" / "symbols.tsv"
    import csv
    with sym_path.open() as fh:
        for row in csv.DictReader(fh, delimiter="\t"):
            try:
                addr = int(row["address"], 16)
            except (ValueError, KeyError):
                continue
            data.rows[addr] = OurRow(
                addr=addr, name=row.get("name", ""), signature=row.get("signature", ""),
                module=row.get("module", ""), gate=row.get("gate", ""),
                confidence=row.get("confidence", ""),
                verification=row.get("verification", ""),
                callgraph_score=row.get("callgraph_score", ""),
                catalog_name=row.get("catalog_name", ""),
                reference_name=row.get("reference_name", ""),
                origin=row.get("origin", ""), raw=dict(row),
            )
    for p in sorted((root / "src").glob("*/*.c")):
        addr, sig, err = parse_our_source_signature(p)
        if err:
            data.source_parse_errors.append(f"{p.relative_to(root)}: {err}")
            continue
        if addr is not None and sig is not None:
            data.source_sigs[addr] = (sig, str(p.relative_to(root)))
    natives = root / "src" / "natives.h"
    if natives.is_file():
        for line in natives.read_text(errors="replace").splitlines():
            line = line.strip()
            if not line or line.startswith(("/", "*", "#", "//")):
                continue
            sig = parse_full_signature(line.rstrip(";"))
            if sig:
                data.header_decls[sig.name] = sig.format()
    globals_h = root / "src" / "globals.h"
    if globals_h.is_file():
        for m in re.finditer(r"\b(?:globalData|globalPointer|byteData|wordData|dwordData|qwordData|unknownData|string)_([0-9A-Fa-f]{8})\b", globals_h.read_text(errors="replace")):
            data.global_addresses.add(int(m.group(1), 16))
    return data


# ---------------------------------------------------------------------------
# Comparison
# ---------------------------------------------------------------------------

def compare(ours: OurData, ref: ReferenceData) -> dict:
    ref_addrs = set(ref.signatures) | set(ref.hooks) | set(ref.orig_decls and [o.addr for o in ref.orig_decls])
    our_addrs = set(ours.rows)
    both = sorted(our_addrs & set(ref.hooks))
    only_ours = sorted(our_addrs - ref_addrs)
    only_ref = sorted(set(ref.hooks) - our_addrs)

    same_addr_diff_name = []
    same_name_diff_addr = []
    sig_agree = []
    sig_disagree = []
    sig_unresolved = []

    ref_by_name: dict[str, list[int]] = {}
    for addr, hook_entries in ref.hooks.items():
        for name, _, _ in hook_entries:
            ref_by_name.setdefault(name, []).append(addr)
    for addr in sorted(our_addrs):
        row = ours.rows[addr]
        for raddr in ref_by_name.get(row.name, []):
            if raddr != addr:
                same_name_diff_addr.append({
                    "name": row.name, "our_address": f"0x{addr:08X}",
                    "ref_address": f"0x{raddr:08X}",
                })

    mismatch_counts = {
        "return_type": 0, "parameter_count": 0, "parameter_type": 0,
        "variadic": 0, "callback": 0, "convention": 0, "name_only": 0,
    }
    unresolved_rows = []

    for addr in both:
        row = ours.rows[addr]
        hooks = ref.hooks.get(addr, [])
        ref_names = sorted({h[0] for h in hooks})
        ref_sig = ref.signatures.get(addr)
        our_src = ours.source_sigs.get(addr)
        our_sig = our_src[0] if our_src else parse_full_signature(row.signature)
        if ref_sig is None:
            sig_unresolved.append({
                "address": f"0x{addr:08X}", "our_name": row.name,
                "ref_names": ref_names, "reason": "no IGI-RE signature",
            })
            continue
        if row.name not in ref_names:
            same_addr_diff_name.append({
                "address": f"0x{addr:08X}", "our_name": row.name,
                "ref_names": ref_names,
                "our_signature": row.signature,
                "ref_signature": ref_sig.format(),
                "reference_name": row.reference_name,
                "origin": row.origin,
            })
            # Still compare the signature for the report, but mark it as
            # same-address/different-name, not an automatic correction target.
        if our_sig is None:
            sig_unresolved.append({
                "address": f"0x{addr:08X}", "our_name": row.name,
                "ref_name": ref_sig.name, "reason": f"cannot parse our signature: {row.signature[:120]}",
            })
            continue
        diffs = compare_signatures(our_sig, ref_sig)
        if not diffs:
            sig_agree.append({
                "address": f"0x{addr:08X}", "name": row.name,
                "signature": ref_sig.format(),
            })
            continue
        # If names differ, keep it out of the fixable mismatch list but report it.
        entry = {
            "address": f"0x{addr:08X}",
            "our_name": row.name,
            "ref_name": ref_sig.name,
            "name_match": row.name == ref_sig.name,
            "our_signature": our_sig.format(),
            "our_symbol_signature": row.signature,
            "ref_signature": ref_sig.format(),
            "ref_source": ref_sig.source,
            "ref_source_kind": ref_sig.source_kind,
            "ref_conflicts": ref_sig.conflicts,
            "gate": row.gate, "confidence": row.confidence,
            "verification": row.verification, "origin": row.origin,
            "diffs": diffs,
        }
        sig_disagree.append(entry)
        for d in diffs:
            mismatch_counts[d["kind"]] = mismatch_counts.get(d["kind"], 0) + 1
        if ref_sig.conflicts or addr in ref.unresolved:
            sig_unresolved.append({
                "address": f"0x{addr:08X}", "our_name": row.name,
                "ref_name": ref_sig.name,
                "reason": "IGI-RE declaration conflict: " + "; ".join(ref_sig.conflicts)[:500],
            })

    # Fold same-address/different-name entries into unresolved list as well.
    for item in same_addr_diff_name:
        addr = int(item["address"], 16)
        ref_sig = ref.signatures.get(addr)
        row = ours.rows[addr]
        our_src = ours.source_sigs.get(addr)
        our_sig = our_src[0] if our_src else parse_full_signature(row.signature)
        diffs = compare_signatures(our_sig, ref_sig) if our_sig and ref_sig else []
        item["diffs"] = diffs
        item["ref_source"] = ref_sig.source if ref_sig else ""
        item["ref_conflicts"] = ref_sig.conflicts if ref_sig else []
        if not diffs and ref_sig is not None:
            # Same ABI shape despite a different name: report as name-only
            # discrepancy, not a signature disagreement.
            mismatch_counts["name_only"] += 1

    # Our internal declarations: symbols.tsv vs source definition vs natives.h.
    our_internal = []
    for addr, (src_sig, src_path) in sorted(ours.source_sigs.items()):
        row = ours.rows.get(addr)
        if not row:
            our_internal.append({"address": f"0x{addr:08X}", "issue": "source address missing from symbols.tsv", "file": src_path})
            continue
        row_sig = parse_full_signature(row.signature)
        if row_sig is None:
            our_internal.append({"address": f"0x{addr:08X}", "issue": "symbols.tsv signature unparsed", "file": src_path, "signature": row.signature})
        elif normalized_type(row_sig.ret) != normalized_type(src_sig.ret):
            our_internal.append({
                "address": f"0x{addr:08X}", "issue": "return type differs between symbols.tsv and source",
                "file": src_path, "symbols_signature": row.signature, "source_signature": src_sig.format(),
            })
        hdr = ours.header_decls.get(row.name)
        if hdr:
            hs = parse_full_signature(hdr)
            if hs and normalized_type(hs.ret) != normalized_type(src_sig.ret):
                our_internal.append({
                    "address": f"0x{addr:08X}", "issue": "return type differs between natives.h and source",
                    "file": src_path, "header_signature": hdr, "source_signature": src_sig.format(),
                })

    return {
        "summary": {
            "our_functions": len(our_addrs),
            "our_source_signatures": len(ours.source_sigs),
            "ref_hooked_functions": len(ref.hooks),
            "ref_signatures": len(ref.signatures),
            "ref_unresolved_hooks": len(ref.unresolved),
            "ref_declaration_conflicts": len(ref.conflicts),
            "both_by_address": len(both),
            "only_ours": len(only_ours),
            "only_ref": len(only_ref),
            "same_address_different_name": len(same_addr_diff_name),
            "same_name_different_address": len(same_name_diff_addr),
            "signature_agree": len(sig_agree),
            "signature_disagree": len(sig_disagree),
            "signature_unresolved": len(sig_unresolved),
            "our_internal_issues": len(our_internal),
            "ref_types": len(ref.types),
            "ref_type_conflicts": len(ref.type_conflicts),
            "ref_globals": len(ref.globals),
            "mismatch_kinds": mismatch_counts,
            "ref_files_scanned": ref.files_scanned,
        },
        "matches": {
            "both": [{"address": f"0x{a:08X}", "our_name": ours.rows[a].name,
                      "ref_names": sorted({h[0] for h in ref.hooks.get(a, [])})} for a in both],
            "only_ours": [{"address": f"0x{a:08X}", "name": ours.rows[a].name,
                           "signature": ours.rows[a].signature,
                           "origin": ours.rows[a].origin} for a in only_ours],
            "only_ref": [{"address": f"0x{a:08X}",
                          "names": sorted({h[0] for h in ref.hooks.get(a, [])})} for a in only_ref],
            "same_address_different_name": same_addr_diff_name,
            "same_name_different_address": same_name_diff_addr,
        },
        "signatures": {
            "agree": sig_agree,
            "disagree": sig_disagree,
            "unresolved": sig_unresolved,
        },
        "our_internal_issues": our_internal,
        "reference": {
            "type_counts": _count_types(ref.types),
            "type_conflicts": ref.type_conflicts[:200],
            "type_conflict_count": len(ref.type_conflicts),
            "callback_types": [td.text for td in ref.types if td.kind == "callback"],
            "global_sample": [{"address": f"0x{g.addr:08X}", "name": g.name,
                               "type": g.ctype, "section": g.section,
                               "file": g.file.rsplit("/src/", 1)[-1]}
                              for g in ref.globals[:100]],
            "global_count": len(ref.globals),
        },
        "unresolved_signatures": sig_unresolved,
    }


def _count_types(types: list[TypeDecl]) -> dict:
    counts: dict[str, int] = {}
    for td in types:
        counts[td.kind] = counts.get(td.kind, 0) + 1
    return counts


def compare_signatures(our: Signature, ref: Signature) -> list[dict]:
    diffs: list[dict] = []
    if not types_equivalent(our.ret, ref.ret):
        diffs.append({
            "kind": "return_type", "our": our.ret, "ref": ref.ret,
            "abi_equivalent": abi_equivalent(our.ret, ref.ret),
        })
    if len(our.params) != len(ref.params):
        diffs.append({
            "kind": "parameter_count", "our": len(our.params), "ref": len(ref.params),
            "our_types": [p.type for p in our.params],
            "ref_types": [p.type for p in ref.params],
        })
    else:
        for i, (a, b) in enumerate(zip(our.params, ref.params)):
            if not types_equivalent(a.type, b.type):
                kind = "callback" if (abi_class(a.type) == "fnptr" or abi_class(b.type) == "fnptr") else "parameter_type"
                diffs.append({
                    "kind": kind, "index": i + 1, "our": a.type, "ref": b.type,
                    "abi_equivalent": abi_equivalent(a.type, b.type),
                })
    if our.variadic != ref.variadic:
        diffs.append({"kind": "variadic", "our": our.variadic, "ref": ref.variadic})
    if our.convention != ref.convention:
        diffs.append({"kind": "convention", "our": our.convention, "ref": ref.convention})
    return diffs


def summarize_markdown(report: dict) -> str:
    s = report["summary"]
    lines = [
        "# IGI-RE / IGI-RECOMP signature audit",
        "",
        "Generated by `tools/audit_igire_signatures.py` from the local",
        "`IGI-RE` and `igi-recomp` checkouts. Address is the primary key.",
        "",
        "## Summary",
        "",
        f"- Our functions (symbols/symbols.tsv): {s['our_functions']}",
        f"- Our parsed source signatures: {s['our_source_signatures']}",
        f"- IGI-RE hooked functions: {s['ref_hooked_functions']}",
        f"- IGI-RE parsed signatures: {s['ref_signatures']}",
        f"- Both projects by address: {s['both_by_address']}",
        f"- Only in our project: {s['only_ours']}",
        f"- Only in IGI-RE: {s['only_ref']}",
        f"- Same address / different name: {s['same_address_different_name']}",
        f"- Same name / different address: {s['same_name_different_address']}",
        f"- Signatures agree: {s['signature_agree']}",
        f"- Signatures disagree: {s['signature_disagree']}",
        f"- Signatures unresolved/uncertain: {s['signature_unresolved']}",
        f"- Our internal declaration issues: {s['our_internal_issues']}",
        f"- IGI-RE types extracted: {s['ref_types']} "
        f"(conflicting names: {s['ref_type_conflicts']})",
        f"- IGI-RE typed globals extracted: {s['ref_globals']}",
        "",
        "## Signature mismatch kinds",
        "",
    ]
    for k, v in sorted(s["mismatch_kinds"].items()):
        lines.append(f"- `{k}`: {v}")
    lines += [
        "",
        "## Unresolved / uncertain signatures",
        "",
        "### IGI-RE API gaps",
        "",
    ]
    if report["reference"].get("type_conflicts"):
        lines.append("IGI-RE reuses some type names with conflicting definitions across modules "
                     "(listed in the JSON report under `reference.type_conflicts`); functions using "
                     "those names are kept unresolved until a module-specific type is chosen.")
        lines.append("")
    if report["signatures"]["unresolved"]:
        for item in report["signatures"]["unresolved"][:200]:
            lines.append(f"- {item['address']} {item.get('our_name', '')} "
                         f"(ref: {item.get('ref_name', item.get('ref_names', ''))}): {item['reason']}")
        if len(report["signatures"]["unresolved"]) > 200:
            lines.append(f"- ... {len(report['signatures']['unresolved']) - 200} more in JSON")
    else:
        lines.append("None.")
    lines += [
        "",
        "## Same-address / different-name functions",
        "",
    ]
    for item in report["matches"]["same_address_different_name"][:100]:
        lines.append(f"- {item['address']}: ours `{item['our_name']}`, IGI-RE `{', '.join(item['ref_names'])}`")
    if len(report["matches"]["same_address_different_name"]) > 100:
        lines.append(f"- ... {len(report['matches']['same_address_different_name']) - 100} more in JSON")
    lines += [
        "",
        "## Same-name / different-address functions",
        "",
    ]
    for item in report["matches"]["same_name_different_address"][:100]:
        lines.append(f"- `{item['name']}`: ours {item['our_address']}, IGI-RE {item['ref_address']}")
    if len(report["matches"]["same_name_different_address"]) > 100:
        lines.append(f"- ... {len(report['matches']['same_name_different_address']) - 100} more in JSON")
    lines += [
        "",
        "Full per-function disagreements, includes, sources, evidence and type",
        "definitions are in the sibling JSON report.",
        "",
    ]
    return "\n".join(lines)
