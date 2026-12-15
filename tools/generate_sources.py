#!/usr/bin/env python3
"""Generate the C11 source tree for project-igi-decomp.

Layout (mirrors a conventional decompilation tree):

    src/igi.h                    shared types and decompiler helper shims
    src/natives.h                every recovered prototype
    src/<module>/<module>.h      module header
    src/<module>/<Function>.c    one function per file

Normalization applied to every body:
  * Ghidra placeholder types become C11 fixed-width types
  * CONCATxy(high, low) becomes an explicit shift and mask expression
  * struct-like subpieces value._4_4_ and SUB84(value, 4) become helper calls
  * short identifiers (iVar1, param_2, DAT_00543ea0) become descriptive names
  * the verified function name replaces the catalog name in the signature
"""
import argparse
import json
import re
import sys
from pathlib import Path

# --------------------------------------------------------------------------
# Types
# --------------------------------------------------------------------------
TYPE_MAP = {
    "undefined": "uint8_t",
    "undefined1": "uint8_t",
    "undefined2": "uint16_t",
    "undefined3": "uint32_t",
    "undefined4": "uint32_t",
    "undefined5": "uint64_t",
    "undefined6": "uint64_t",
    "undefined8": "uint64_t",
    "uint": "uint32_t",
    "ushort": "uint16_t",
    "uchar": "uint8_t",
    "ulong": "uint32_t",
    "byte": "uint8_t",
    "word": "uint16_t",
    "dword": "uint32_t",
    "qword": "uint64_t",
    "longlong": "int64_t",
    "ulonglong": "uint64_t",
    "float10": "long double",
    "code": "CodePointer",
    "unkuint10": "long double",
}

TYPE_PHRASES = [
    ("unsigned long long int", "uint64_t"),
    ("signed long long int", "int64_t"),
    ("unsigned long long", "uint64_t"),
    ("signed long long", "int64_t"),
    ("unsigned long int", "uint32_t"),
    ("signed long int", "int32_t"),
    ("unsigned short int", "uint16_t"),
    ("signed short int", "int16_t"),
    ("unsigned int", "uint32_t"),
    ("unsigned char", "uint8_t"),
    ("signed char", "int8_t"),
    ("signed int", "int32_t"),
    ("signed short", "int16_t"),
    ("long long", "int64_t"),
]

SINGLE_TYPES = {
    "unsigned": "uint32_t",
    "signed": "int32_t",
    "int": "int32_t",
    "long": "int32_t",
    "short": "int16_t",
}

# ---------------------------------------------------------------- identifiers
VARIABLE_PREFIXES = [
    ("f10Var", "extVal"),
    ("ullVar", "u64Val"),
    ("llVar", "i64Val"),
    ("ulVar", "u32Val"),
    ("usVar", "u16Val"),
    ("ppuVar", "uPtrPtr"),
    ("ppdVar", "dPtrPtr"),
    ("ppfVar", "fPtrPtr"),
    ("ppbVar", "bPtrPtr"),
    ("ppcVar", "cPtrPtr"),
    ("ppVar", "ptrPtr"),
    ("pcVar", "cPtr"),
    ("puVar", "uPtr"),
    ("pbVar", "bPtr"),
    ("pdVar", "dPtr"),
    ("pfVar", "fPtr"),
    ("psVar", "sPtr"),
    ("pVar", "ptr"),
    ("iVar", "iVal"),
    ("uVar", "uVal"),
    ("lVar", "lVal"),
    ("cVar", "cVal"),
    ("bVar", "bVal"),
    ("sVar", "sVal"),
    ("fVar", "fVal"),
    ("dVar", "dVal"),
]

POINTER_KINDS = {
    "": "Val",
    "u": "U",
    "f": "F",
    "d": "D",
    "b": "B",
    "c": "C",
    "s": "S",
    "w": "W",
    "l": "L",
}

STACK_PREFIXES = [
    ("apuStack", "stackPtrArr"),
    ("ppuStack", "stackUPtrPtr"),
    ("ppdStack", "stackDPtrPtr"),
    ("f10Stack", "stackExt"),
    ("auStack", "stackArr"),
    ("uStack", "stackU"),
    ("iStack", "stackI"),
    ("dStack", "stackD"),
    ("fStack", "stackF"),
    ("cStack", "stackC"),
    ("bStack", "stackB"),
    ("sStack", "stackS"),
    ("pcStack", "stackCPtr"),
    ("puStack", "stackUPtr"),
    ("pbStack", "stackBPtr"),
    ("pdStack", "stackDPtr"),
    ("pfStack", "stackFPtr"),
    ("psStack", "stackSPtr"),
    ("pStack", "stackPtr"),
    ("local", "local"),
]

REGISTER_PREFIXES = [
    ("in_", "in"),
    ("unaff_", "unaff"),
    ("extraout_", "extraOut"),
]

DATA_PREFIXES = [
    ("PTR_LAB", "globalPointer"),
    ("PTR_", "globalPointer"),
    ("DAT_", "globalData"),
    ("BYTE_", "byteData"),
    ("WORD_", "wordData"),
    ("DWORD_", "dwordData"),
    ("QWORD_", "qwordData"),
    ("UNK_", "unknownData"),
    ("switchD_", "switchTable"),
    ("caseD_", "caseValue"),
]

C_LIBRARY_FUNCTIONS = {
    "__builtin_memcpy": "memcpy",
    "__builtin_memset": "memset",
    "__builtin_strlen": "strlen",
    "__fsin": "sinl",
    "__fcos": "cosl",
    "__fptan": "tanl",
    "__fpatan": "atan2l",
    "__fsqrt": "sqrtl",
    "__fabs": "fabsl",
}

STORE_HELPERS = {
    1: "igi_store_subpiece8",
    2: "igi_store_subpiece16",
    4: "igi_store_subpiece32",
    8: "igi_store_subpiece64",
    10: "igi_store_subpiece80",
}

SUBPIECE_HELPERS = {
    1: "igi_subpiece8",
    2: "igi_subpiece16",
    4: "igi_subpiece32",
    8: "igi_subpiece64",
    10: "igi_subpiece80",
}

# --------------------------------------------------------------------------
# Module taxonomy
# --------------------------------------------------------------------------
MODULE_RULES = [
    (r"(ai\w*|combat\w*|guard\w*|enemy\w*|npc\w*|cellmask\w*)", "ai"),
    (r"(anim\w*|bone\w*|rig\w*|spline\w*|skeleton\w*|motion\w*|ik\w*|skin\w*|blend\w*)", "anim"),
    (r"(camera\w*|cam\w*|lensflare\w*|camfeed\w*|viewport\w*|binocular\w*)", "camera"),
    (r"(config\w*|option\w*|settings\w*)", "config"),
    (r"(d3d\w*|direct\w*|dx\w*|dinput\w*|dxinit\w*)", "d3d"),
    (r"(fx\w*|particle\w*|explo\w*|bullet\w*|blood\w*|smoke\w*|decal\w*|rain\w*|snow\w*|weather\w*|flare\w*|glow\w*|haze\w*|sky\w*|water\w*|backgroundfx\w*|bandfilter\w*|cubemodifier\w*|vertexlight\w*|lightmap\w*)", "fx"),
    (r"(human\w*|soldier\w*|body\w*|player\w*|character\w*)", "human"),
    (r"(menu\w*|controlsmenu\w*|computer\w*|status\w*|dialogwindow\w*|asciibox\w*|textbox\w*|textwin\w*|inputbox\w*|listbox\w*|togglebox\w*|slidebar\w*|picturebox\w*|typewriterbox\w*|scroll\w*|text|textbox\w*|textwin\w*)", "menu"),
    (r"(object\w*|obj\w*|container\w*|pickup\w*|item\w*|magicobj\w*|rigidobj\w*|dyncube\w*|qcube\w*|sectorobject\w*|generictba\w*|mine\w*)", "object"),
    (r"(physics\w*|coll\w*|contact\w*|rigid\w*|dynobj\w*|move\w*)", "physics"),
    (r"(qvm\w*|qtask\w*|task\w*|event\w*|message\w*|msg\w*|timer\w*|smooth\w*)", "qtask"),
    (r"(render\w*|mesh\w*|material\w*|shader\w*|surface\w*|dirlight\w*|glowmesh\w*|sectormesh\w*|texture\w*|sprite\w*|wire\w*|polylist\w*|qvertex\w*|grid\w*|scene\w*|terrainmesh\w*|offscreenbuffer\w*|screengrab\w*|transcontext\w*|modellod\w*|lod\w*)", "render"),
    (r"(script\w*|lex\w*|parse\w*|compiler\w*|qsc\w*|param\w*|define\w*|regex\w*|expr\w*|symboltable\w*)", "script"),
    (r"(sound\w*|audio\w*|music\w*|voice\w*|dialog\w*|dsound\w*|dmusic\w*|cdaudio\w*|ambientsound\w*|environmentsound\w*|conditional\w*)", "sound"),
    (r"(vehicle\w*|car\w*|heli\w*|plane\w*|train\w*|tank\w*|missile\w*|boat\w*|apc\w*|rotor\w*|wheel\w*)", "vehicle"),
    (r"(gun\w*|weapon\w*|ammo\w*|firearm\w*|grenade\w*|knife\w*|rocket\w*|projectile\w*)", "weapon"),
    (r"(world\w*|area\w*|building\w*|door\w*|cabinet\w*|elevator\w*|environment\w*|trigger\w*|zone\w*|alarm\w*|station\w*|map\w*|fence\w*|siren\w*|heightmap\w*|terrain\w*|switch\w*|sector\w*)", "world"),
    (r"(app\w*|game\w*|flow\w*|level\w*|file\w*|resource\w*|memory\w*|heap\w*|thread\w*|time\w*|main\w*|exe\w*|entry\w*|startup\w*|init\w*|console\w*|tga\w*|codec\w*|debug\w*|vec\w*|crt\w*|matrix\w*|profile\w*|m|d)", "core"),
]

MODULE_MINIMUM = 6

PROVENANCE = """/*
 * Project I.G.I. (2000) - decompiled function {entry}
 *
 * Name      : {name}
 * Module    : {module}
 * Signature : {signature}
 * Evidence  : CFG gate {gate}, structural score {score}, confidence {confidence}
 * Naming    : {origin} ({verification})
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
"""

IGI_HEADER = """/*
 * Project I.G.I. (2000) - shared declarations for the reconstruction.
 *
 * The retail executable is 32-bit x86 Windows code built by MSVC 6. Ghidra
 * prints its own placeholder types; the aliases below give them fixed-width
 * C11 names, and the helpers replace Ghidra's byte-manipulation pseudocode
 * with ordinary calls that can be read and checked.
 */
#ifndef IGI_H
#define IGI_H

#include <stddef.h>
#include <stdint.h>
#include <string.h>

#include "natives.h"

/* Address of an indirect call target in the retail image. */
typedef void (*CodePointer)(void);

/* Read the 8-bit subpiece at byte offset 0..3 of a value. */
static inline uint8_t igi_subpiece8(const void *base, unsigned offset) {
    uint8_t result;
    memcpy(&result, (const uint8_t *)base + offset, sizeof result);
    return result;
}

/* Read the 16-bit subpiece at an even byte offset of a value. */
static inline uint16_t igi_subpiece16(const void *base, unsigned offset) {
    uint16_t result;
    memcpy(&result, (const uint8_t *)base + offset, sizeof result);
    return result;
}

/* Read the 32-bit subpiece at byte offset 0..3 of a value. */
static inline uint32_t igi_subpiece32(const void *base, unsigned offset) {
    uint32_t result;
    memcpy(&result, (const uint8_t *)base + offset, sizeof result);
    return result;
}

/* Read the 64-bit subpiece at byte offset 0..3 of a value. */
static inline uint64_t igi_subpiece64(const void *base, unsigned offset) {
    uint64_t result;
    memcpy(&result, (const uint8_t *)base + offset, sizeof result);
    return result;
}

/* Read the 80-bit x87 value at a byte offset of a wider value. */
static inline long double igi_subpiece80(const void *base, unsigned offset) {
    unsigned char buffer[16] = {0};
    long double result;
    memcpy(buffer, (const uint8_t *)base + offset, 10);
    memcpy(&result, buffer, sizeof result);
    return result;
}

/* Write a 32-bit subpiece at a byte offset of a wider value. */
static inline void igi_store_subpiece8(void *base, unsigned offset, uint8_t value) {
    memcpy((uint8_t *)base + offset, &value, sizeof value);
}

/* Write a 16-bit subpiece at a byte offset of a wider value. */
static inline void igi_store_subpiece16(void *base, unsigned offset, uint16_t value) {
    memcpy((uint8_t *)base + offset, &value, sizeof value);
}

/* Write a 32-bit subpiece at a byte offset of a wider value. */
static inline void igi_store_subpiece32(void *base, unsigned offset, uint32_t value) {
    memcpy((uint8_t *)base + offset, &value, sizeof value);
}

/* Write a 64-bit subpiece at a byte offset of a wider value. */
static inline void igi_store_subpiece64(void *base, unsigned offset, uint64_t value) {
    memcpy((uint8_t *)base + offset, &value, sizeof value);
}

/* Write an 80-bit x87 subpiece at a byte offset of a wider value. */
static inline void igi_store_subpiece80(void *base, unsigned offset, long double value) {
    unsigned char buffer[16] = {0};
    memcpy(buffer, &value, sizeof value < 16 ? sizeof value : 10);
    memcpy((uint8_t *)base + offset, buffer, 10);
}

/* Join two 32-bit halves into the 80-bit x87 value Ghidra prints as CONCAT44. */
static inline long double concatExtended(uint32_t high, uint32_t low) {
    unsigned char buffer[16] = {0};
    long double result;
    memcpy(buffer, &low, 4);
    memcpy(buffer + 4, &high, 4);
    memcpy(&result, buffer, sizeof result);
    return result;
}

#endif
"""


def expand_identifier(name: str) -> str:
    """Turn a Ghidra placeholder identifier into a descriptive C identifier."""
    if name.startswith("_") and not name.startswith("__"):
        stripped = name.lstrip("_")
        expanded = expand_identifier(stripped)
        if expanded != stripped:
            return name[: len(name) - len(stripped)] + expanded
        return name
    for prefix, full in VARIABLE_PREFIXES:
        if re.fullmatch(re.escape(prefix) + r"\d+", name):
            return full + name[len(prefix):]
    match = re.fullmatch(r"(p+)([a-z]?)Var(\d+)", name)
    if match:
        depth = len(match.group(1))
        kind = POINTER_KINDS.get(match.group(2), "Val")
        return "ptr" * depth + kind + match.group(3)
    for prefix, full in STACK_PREFIXES:
        match = re.fullmatch(re.escape(prefix) + r"_([0-9a-fA-F]+)(.*)", name)
        if match:
            return f"{full}_{match.group(1)}{match.group(2)}"
    for prefix, full in REGISTER_PREFIXES:
        if name.startswith(prefix):
            remainder = re.sub(r"[^0-9A-Za-z]", "", name[len(prefix):])
            return full + (remainder[:1].upper() + remainder[1:] if remainder else "Reg")
    for prefix, full in DATA_PREFIXES:
        if name.startswith(prefix):
            remainder = name[len(prefix):].lstrip("_")
            return full + "_" + expand_identifier(remainder)
    match = re.fullmatch(r"param_(\d+)", name)
    if match:
        return "arg" + match.group(1)
    if name.startswith("s_"):
        label = re.sub(r"_[0-9a-fA-F]{6,8}$", "", name[2:])
        label = re.sub(r"[^0-9A-Za-z]+", "_", label).strip("_") or "text"
        address = name[-8:] if re.search(r"[0-9a-fA-F]{8}$", name) else ""
        return "string_" + label + ("_" + address if address else "")
    if name.startswith("LAB_"):
        return "label_" + name[4:]
    match = re.fullmatch(r"FUN_([0-9a-fA-F]{8})", name)
    if match:
        return "unknownFunction_" + match.group(1)
    match = re.fullmatch(r"thunk_FUN_([0-9a-fA-F]{8})", name)
    if match:
        return "thunkFunction_" + match.group(1)
    return name


def normalize_types(text: str) -> str:
    """Rewrite Ghidra and K&R type spellings to C11 fixed-width types."""
    sentinel = "IGILONGDOUBLETYPE"

    pattern = "|".join(
        phrase.replace(" ", r"\s+")
        for phrase, _ in sorted(TYPE_PHRASES, key=lambda item: -len(item[0]))
    )
    lookup = dict(TYPE_PHRASES)
    text = re.sub(
        r"\b(?:" + pattern + r")\b",
        lambda match: lookup[re.sub(r"\s+", " ", match.group(0))],
        text,
    )

    single = "|".join(TYPE_MAP)
    text = re.sub(
        r"\b(?:" + single + r")\b",
        lambda match: sentinel if match.group(0) in ("float10", "unkuint10") else TYPE_MAP[match.group(0)],
        text,
    )
    text = re.sub(r"\blong double\b", sentinel, text)
    text = re.sub(
        r"\b(unsigned|signed|int|long|short)\b",
        lambda match: SINGLE_TYPES.get(match.group(0), match.group(0)),
        text,
    )
    return text.replace(sentinel, "long double")


def expand_builtins(text: str) -> str:
    for old, new in C_LIBRARY_FUNCTIONS.items():
        text = re.sub(r"\b" + re.escape(old) + r"\b", new, text)
    return text


def split_arguments(text: str, start: int):
    """Split the two top-level comma arguments of a call starting at start."""
    depth = 0
    parts = []
    begin = start
    index = start
    while index < len(text):
        char = text[index]
        if char in "([":
            depth += 1
        elif char in ")]":
            if depth == 0 and char == ")":
                parts.append(text[begin:index])
                if len(parts) == 2:
                    return parts[0].strip(), parts[1].strip(), index + 1
                return None
            depth -= 1
        elif char == "," and depth == 0:
            parts.append(text[begin:index])
            begin = index + 1
        index += 1
    return None


def expand_concat(text: str) -> str:
    """Rewrite CONCATxy(high, low) into a typed shift and mask expression."""
    pattern = re.compile(r"\bCONCAT([1-8])([1-8])\(")
    while True:
        match = pattern.search(text)
        if not match:
            break
        high_size, low_size = int(match.group(1)), int(match.group(2))
        total = high_size + low_size
        arguments = split_arguments(text, match.end())
        if arguments is None:
            break
        high, low, end = arguments
        shift = 8 * low_size
        mask = (1 << shift) - 1
        if total <= 4:
            result_type = {1: "uint8_t", 2: "uint16_t", 3: "uint32_t", 4: "uint32_t"}[total]
        elif total <= 8:
            result_type = "uint64_t"
        else:
            text = text[: match.start()] + f"concatExtended({high}, {low})" + text[end:]
            continue
        expression = (
            f"(({result_type})(((uint64_t)({high}) << {shift}) | "
            f"((uint64_t)({low}) & 0x{mask:X}ULL)))"
        )
        text = text[: match.start()] + expression + text[end:]
    return text


def expand_subpieces(text: str) -> str:
    """Rewrite Ghidra subpiece access into igi_subpieceNN(value address, offset)."""
    text = re.sub(
        r"(?m)^(\s*)([A-Za-z_]\w*(?:\[[^\]]*\])*)\._(\d+)_(\d+) = (.+);$",
        lambda match: (
            f"{match.group(1)}{STORE_HELPERS.get(int(match.group(4)), 'igi_store_subpiece32')}"
            f"(&({match.group(2)}), {int(match.group(3))}, {match.group(5)});"
        ),
        text,
    )
    text = re.sub(
        r"\b([A-Za-z_]\w*(?:\[[^\]]*\])*)\._(\d+)_(\d+)_",
        lambda match: (
            f"{SUBPIECE_HELPERS.get(int(match.group(3)), 'igi_subpiece32')}"
            f"((const void *)&({match.group(1)}), {int(match.group(2))})"
        ),
        text,
    )

    pattern = re.compile(r"\bSUB(\d{1,2})(\d)\(")
    while True:
        match = pattern.search(text)
        if not match:
            break
        size = int(match.group(1))
        helper = SUBPIECE_HELPERS.get(size)
        arguments = split_arguments(text, match.end())
        if helper is None or arguments is None:
            break
        value, offset, end = arguments
        text = text[: match.start()] + f"{helper}((const void *)&({value}), {offset})" + text[end:]
    return text


def convert_warnings(text: str) -> str:
    def replace(match):
        message = " ".join(match.group(1).split())
        return "// WARNING: " + message

    return re.sub(r"/\*\s*WARNING:(.*?)\*/", replace, text, flags=re.S)


def drop_forward_declaration(body: str) -> str:
    """Keep only the definition and its body.

    Ghidra prints a prototype, then the definition, then the body. A definition
    with many parameters is wrapped over several lines, so the whole run of
    lines before the opening brace has to be collected, not just the last one.
    """
    lines = body.splitlines()
    brace = next((index for index, line in enumerate(lines) if line.strip() == "{"), None)
    if brace is None:
        return body
    end = brace - 1
    while end >= 0 and not lines[end].strip():
        end -= 1
    if end < 0:
        return body
    start = end
    while start > 0:
        previous = lines[start - 1].strip()
        if not previous:
            break
        if previous.endswith(";") or previous.startswith("/*") or previous.startswith("//"):
            break
        if previous.startswith("}"):
            break
        start -= 1
    definition = " ".join(" ".join(lines[start : end + 1]).split())
    return definition + "\n" + "\n".join(lines[brace:])


DECLARATION = re.compile(
    r"^(?P<indent>\s+)(?P<type>[A-Za-z_][\w ]*?)(?P<pointer>\s*\*+)?"
    r"\s+(?P<name>[A-Za-z_]\w*)(?P<array>\s*\[\d+\])?;$"
)
STATEMENT_WORDS = {"return", "if", "else", "while", "for", "switch", "case", "goto", "do"}


def declaration_width(ctype: str) -> int:
    """Size in bytes of a declared type, used to pick the widest duplicate."""
    if "*" in ctype:
        return 4
    if "long double" in ctype:
        return 10
    if "double" in ctype:
        return 8
    if "float" in ctype:
        return 4
    match = re.search(r"(\d+)$", ctype)
    if match:
        return int(match.group(1)) // 8
    return 4


def dedupe_declarations(body: str) -> str:
    """Keep one declaration per local name, using the widest observed type.

    Ghidra prints a register pseudo-variable once per type it observes, so the
    same name can be declared several times. C cannot redefine a local, and the
    pseudo-variable has no storage of its own, so the widest declaration is kept
    and the narrower ones are dropped.
    """
    lines = body.splitlines()
    start = next((i for i, line in enumerate(lines) if line.strip() == "{"), None)
    if start is None:
        return body
    block = []
    index = start + 1
    while index < len(lines):
        match = DECLARATION.match(lines[index])
        if match and match.group("type") not in STATEMENT_WORDS:
            block.append((index, match))
            index += 1
            continue
        if not lines[index].strip() and block:
            index += 1
            continue
        break
    if not block:
        return body
    widest = {}
    for position, match in block:
        name = match.group("name")
        ctype = match.group("type") + (match.group("pointer") or "")
        width = declaration_width(ctype)
        if name not in widest or width > widest[name][0]:
            widest[name] = (width, position, ctype)
    kept = {}
    for position, match in block:
        name = match.group("name")
        width, best_position, best_type = widest[name]
        if position == best_position:
            kept[position] = f"{match.group('indent')}{best_type} {name}{match.group('array') or ''};"
    result = []
    for position, line in enumerate(lines):
        if position in kept:
            result.append(kept[position])
        elif any(position == p for p, _ in block):
            continue
        else:
            result.append(line)
    return "\n".join(result)


def sanitize_signature(definition: str) -> str:
    signature = definition.strip().rstrip(";")
    signature = re.sub(r"\b__cdecl\b", "", signature)
    return re.sub(r"\s+", " ", signature).strip()


def derive_module(name: str, prefix_counts: dict) -> str:
    """Assign a source module directory from the resolved function name."""
    if name.startswith("Unresolved_"):
        return "unknown"
    prefix = re.split(r"[_0-9]", name, maxsplit=1)[0].lower()
    for pattern, module in MODULE_RULES:
        if re.fullmatch(pattern, prefix):
            return module
    if prefix_counts.get(prefix, 0) >= MODULE_MINIMUM:
        return re.sub(r"[^a-z0-9]", "", prefix) or "misc"
    return "misc"


def render_natives_header(prototypes: dict) -> str:
    lines = [
        "/*",
        " * Project I.G.I. (2000) - recovered function declarations.",
        " *",
        " * One entry per function recovered from the US retail v1.0 executable.",
        " * Each address is recorded in symbols/names.tsv.",
        " */",
        "#ifndef IGI_NATIVES_H",
        "#define IGI_NATIVES_H",
        "",
        "#include <stddef.h>",
        "#include <stdint.h>",
        "",
        "#ifdef __cplusplus",
        'extern "C" {',
        "#endif",
        "",
    ]
    for name in sorted(prototypes):
        lines.append(prototypes[name].rstrip(";") + ";")
    lines += ["", "#ifdef __cplusplus", "}", "#endif", "", "#endif", ""]
    return "\n".join(lines)


def render_module_header(module: str, prototypes: dict) -> str:
    guard = f"IGI_{module.upper()}_{module.upper()}_H"
    lines = [
        "/*",
        f" * Project I.G.I. (2000) - {module} module declarations.",
        " *",
        " * Generated from the retail executable; see src/natives.h for the",
        " * complete declaration list and symbols/names.tsv for addresses.",
        " */",
        f"#ifndef {guard}",
        f"#define {guard}",
        "",
        '#include "../igi.h"',
        "",
        "#ifdef __cplusplus",
        'extern "C" {',
        "#endif",
        "",
    ]
    for name in sorted(prototypes):
        lines.append(prototypes[name].rstrip(";") + ";")
    lines += ["", "#ifdef __cplusplus", "}", "#endif", "", "#endif", ""]
    return "\n".join(lines)


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--symbols", required=True)
    parser.add_argument("--export", required=True)
    parser.add_argument("--out", required=True)
    parser.add_argument("--limit", type=int, default=0)
    parser.add_argument("--only", default="")
    args = parser.parse_args()

    symbols = {entry["addr"]: entry for entry in json.loads(Path(args.symbols).read_text())}
    exports = [json.loads(line) for line in Path(args.export).read_text().splitlines() if line.strip()]
    wanted = {int(value, 16) for value in args.only.split(",") if value}
    if wanted:
        exports = [entry for entry in exports if entry["addr"] in wanted]
    if args.limit:
        exports = exports[: args.limit]

    prefix_counts = {}
    for entry in symbols.values():
        prefix = re.split(r"[_0-9]", entry["name"], maxsplit=1)[0].lower()
        prefix_counts[prefix] = prefix_counts.get(prefix, 0) + 1

    out = Path(args.out)
    src = out / "src"
    (src).mkdir(parents=True, exist_ok=True)
    (src / "igi.h").write_text(IGI_HEADER)

    written = 0
    module_of = {}
    skipped = []
    prototypes = {}
    module_prototypes = {}
    used_paths = set()

    for export in exports:
        symbol = symbols.get(export["addr"])
        if not symbol:
            skipped.append((export["entry"], "no catalog entry"))
            continue
        if not export["body"].strip():
            skipped.append((export["entry"], "empty decompilation"))
            continue

        body = drop_forward_declaration(export["body"]).replace("__cdecl ", "")
        body = convert_warnings(body)
        body = expand_concat(body)
        body = expand_builtins(body)
        body = normalize_types(body)

        catalog_name = symbol["catalog_name"]
        verified_name = symbol["name"]
        if catalog_name and catalog_name != verified_name:
            body = re.sub(r"\b" + re.escape(catalog_name) + r"\b", verified_name, body)

        # The decompiler export may still carry an earlier name for this
        # address; the symbol table is authoritative.
        current = re.search(r"\b([A-Za-z_]\w*)\s*\(", body.split("\n", 1)[0])
        if current and current.group(1) != verified_name:
            body = re.sub(r"\b" + re.escape(current.group(1)) + r"\b", verified_name, body)

        body = re.sub(r"\b[A-Za-z_]\w*\b", lambda match: expand_identifier(match.group(0)), body)
        body = expand_subpieces(body)
        body = dedupe_declarations(body)

        definition, _, remainder = body.partition("\n")
        signature = normalize_types(sanitize_signature(definition))
        if signature.endswith(")"):
            prototypes[verified_name] = signature
            module_prototypes.setdefault(derive_module(verified_name, prefix_counts), {})[verified_name] = signature

        text = re.sub(r"[ \t]+\n", "\n", definition + "\n" + remainder)
        text = re.sub(r"\n{3,}", "\n\n", text).strip() + "\n"

        module = derive_module(verified_name, prefix_counts)
        module_of[symbol["entry"]] = module
        header = PROVENANCE.format(
            entry=symbol["entry"],
            name=verified_name,
            module=module,
            signature=signature,
            gate=symbol["gate"] or "n/a",
            score=symbol["callgraph_score"] if symbol["callgraph_score"] is not None else "n/a",
            confidence=symbol["confidence"] or "n/a",
            origin=symbol["origin"],
            verification=symbol["verification"],
        )

        base = verified_name if re.fullmatch(r"[A-Za-z_]\w*", verified_name) else re.sub(r"[^A-Za-z0-9_]", "_", verified_name)
        filename = f"{base}.c"
        path = src / module / filename
        if path.as_posix().lower() in used_paths:
            filename = f"{base}_{symbol['entry']}.c"
            path = src / module / filename
        used_paths.add(path.as_posix().lower())
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(header + f'#include "{module}.h"\n\n' + text)
        written += 1

    (out / "modules.json").write_text(json.dumps(module_of, indent=1) + "\n")
    (src / "natives.h").write_text(render_natives_header(prototypes))
    for module, declarations in module_prototypes.items():
        (src / module / f"{module}.h").write_text(render_module_header(module, declarations))

    print(
        json.dumps(
            {
                "written": written,
                "modules": len(module_prototypes),
                "prototypes": len(prototypes),
                "skipped_count": len(skipped),
                "skipped": skipped[:20],
            },
            indent=2,
        )
    )
    return 0


if __name__ == "__main__":
    sys.exit(main())
