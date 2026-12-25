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
import struct
import sys
from pathlib import Path

try:  # run as a script (tools/ on sys.path)
    from retail_identity import RETAIL_US_SHA256
except ImportError:  # imported as tools.generate_sources
    from tools.retail_identity import RETAIL_US_SHA256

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
    "DWORD_PTR": "uintptr_t",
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
 * Binary    : SHA-256 {sha}
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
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
 *
 * Compiles on any host: the Windows boundary lives in win32.h, the data
 * symbols the code names live in globals.h, and platform/ supplies the
 * imported functions at link time.
 */
#ifndef IGI_H
#define IGI_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <string.h>

#include "win32.h"

/* Address of an indirect call target in the retail image. */
typedef uint32_t (*CodePointer)();

/* Host-owned guest scratch memory that lives for the process (runtime/src/memory.c). */
uint32_t scratch_alloc(uint32_t size, uint32_t align);

#include "globals.h"
#include "natives.h"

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

/* The decompiler prints `(float)pointer` where the target reinterprets the
 * pointer's value as a floating-point number. */
static inline float igi_pointer_float(const void *pointer) {
    return (float)(uintptr_t)pointer;
}

static inline double igi_pointer_double(const void *pointer) {
    return (double)(uintptr_t)pointer;
}

/* Read a pointer stored in the low 32 bits of a value. */
static inline void *igi_read_pointer32(const void *base, unsigned offset) {
    return (void *)(uintptr_t)igi_subpiece32(base, offset);
}

/* Reinterpret a float's bit pattern. */
static inline uint32_t igi_float_bits(float value) {
    uint32_t bits;
    memcpy(&bits, &value, sizeof bits);
    return bits;
}

/* Shift an x87 extended-precision value treated as a 128-bit bit string. */
static inline uint64_t igi_extended_shift(long double value, unsigned shift) {
    unsigned char bytes[16] = {0};
    uint64_t low;
    uint64_t high;
    memcpy(bytes, &value, sizeof value < sizeof bytes ? sizeof value : sizeof bytes);
    memcpy(&low, bytes, sizeof low);
    memcpy(&high, bytes + sizeof low, sizeof high);
    if (shift >= 64) {
        return shift >= 128 ? 0 : high >> (shift - 64);
    }
    if (shift == 0) {
        return low;
    }
    return (low >> shift) | (high << (64 - shift));
}

/* Copy the value of an expression into a byte array. */
static inline void igi_assign_bytes(void *target, size_t targetSize,
                                    const void *source, size_t sourceSize) {
    size_t size = targetSize < sourceSize ? targetSize : sourceSize;
    memcpy(target, source, size);
    if (targetSize > size) {
        memset((uint8_t *)target + size, 0, targetSize - size);
    }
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
    if name == "DWORD_PTR":
        return name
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
    text = re.sub(r"\bFILE\b", "IGI_FILE", text)
    text = re.sub(r"\bDWORD_PTR\b", "uintptr_t", text)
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
        address = "&(" + value + ")"
        if not re.fullmatch(r"[A-Za-z_]\w*(?:\[[^\]]*\])?", value):
            address = "&((__typeof__(" + value + ")){" + value + "})"
        text = text[: match.start()] + f"{helper}((const void *){address}, {offset})" + text[end:]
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
    r"^(?P<indent>\s+)(?P<type>[A-Za-z_][\w ]*?)"
    r"(?:(?P<pointer>\s*\*+)\s*|\s+)"
    r"(?P<name>[A-Za-z_]\w*)(?P<array>\s*\[\d+\])?;$"
)
STATEMENT_WORDS = {"return", "if", "else", "while", "for", "switch", "case", "goto", "do"}


STRUCT_TYPES = {
    "POINT", "RECT", "MSG", "WNDCLASSA", "MIXERLINEA", "MIXERCONTROLA",
    "MIXERCONTROLDETAILS", "MIXERCAPSA", "DEVMODEA", "LARGE_INTEGER",
    "OVERLAPPED", "IID", "SECURITY_ATTRIBUTES", "SYSTEMTIME",
    "WIN32_FIND_DATAA", "OSVERSIONINFOA", "STARTUPINFOA", "cpinfo",
    "EXCEPTION_RECORD", "CONTEXT", "_EXCEPTION_POINTERS",
}


def declaration_width(ctype: str) -> int:
    """Size in bytes of a declared type, used to pick the widest duplicate."""
    name = ctype.strip()
    if any(name.lstrip("_") == kind or name.startswith("tag") for kind in STRUCT_TYPES):
        return 6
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
    start = next((line_index for line_index, line in enumerate(lines) if line.strip() == "{"), None)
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
        elif any(position == entry_position for entry_position, _ in block):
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


# The host/C-runtime boundary an active native body reaches: the Win32 shim in
# runtime/src/src_win32_bridge.c and the host libc. These live in the generator and not in
# `src/natives.h` because that file is written wholesale from the recovered prototypes: a
# declaration added to it by hand disappears the next time either generator runs, and the
# strict gate's tree check resolves a body's calls against this header, so the loss re-breaks
# the check it was added for (measured 2026-12-23, commit 11aff007a).
HOST_BOUNDARY_DECLARATIONS = (
    "uint32_t Sleep(uint32_t milliseconds);",
    "uint32_t DestroyWindow(void *window_handle);",
    "int sprintf(char *destination, const char *format, ...);",
)

HOST_BOUNDARY_NOTE = (
    "/* Host/C-runtime boundary reached by an active native body (runtime/src/src_win32_bridge.c).",
    " * Declared here because the strict gate's tree check resolves a call against src/natives.h",
    " * and its static inlines, and the Win32 shim signatures in src/win32.h are not enough.",
    " */",
    "#if defined(__APPLE__)",
    "/* macOS <stdio.h> reaches sprintf through its fortify macro (__builtin___sprintf_chk), so",
    " * a plain redeclaration of that name cannot compile there; the undef restores the identifier",
    " * the guest body calls through, which is the same libc function. */",
    "#undef sprintf",
    "#endif",
)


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
        lines.append(prototype_only(prototypes[name]) + ";")
    lines.append("")
    lines.extend(HOST_BOUNDARY_NOTE)
    lines.extend(HOST_BOUNDARY_DECLARATIONS)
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
        lines.append(prototype_only(prototypes[name]) + ";")
    lines += ["", "#ifdef __cplusplus", "}", "#endif", "", "#endif", ""]
    return "\n".join(lines)



# Types that are changed by the default argument promotions. A declaration
# without a prototype is only compatible with a definition whose parameter
# types survive promotion, so those parameters are widened in the definition.
PROMOTED = {
    "char": "int32_t",
    "signed char": "int32_t",
    "unsigned char": "uint32_t",
    "short": "int32_t",
    "unsigned short": "uint32_t",
    "int8_t": "int32_t",
    "uint8_t": "uint32_t",
    "int16_t": "int32_t",
    "uint16_t": "uint32_t",
    "bool": "int32_t",
    "_Bool": "int32_t",
    "float": "double",
    "wchar_t": "uint32_t",
    "WCHAR": "int32_t",
    "CHAR": "int32_t",
    "BYTE": "int32_t",
    "WORD": "int32_t",
    "sbyte": "int32_t",
}

PSEUDO_LOCAL = re.compile(
    r"\b(register0x[0-9a-fA-F]+|unique0x[0-9a-fA-F]+|[iu]Ram[0-9a-fA-F]+"
    r"|___d_[0-9a-fA-F]+|_arg[0-9]+|extraOutVar[0-9]*"
    r"|_?[uifbs]Stack[0-9a-fA-F]+|_?tStack_[0-9a-fA-F]+"
    r"|_local_[0-9a-fA-F]+|_stack[A-Za-z]*_[0-9a-fA-F]+)\b"
)


def split_top_level(text: str):
    """Split on commas that are not inside parentheses or brackets."""
    parts, depth, current = [], 0, []
    for char in text:
        if char in "([":
            depth += 1
        elif char in ")]":
            depth -= 1
        if char == "," and depth == 0:
            parts.append("".join(current))
            current = []
        else:
            current.append(char)
    parts.append("".join(current))
    return [part.strip() for part in parts if part.strip()]


def promote_parameters(definition: str) -> str:
    """Widen parameters that the default argument promotions would change."""
    match = re.match(r"^(?P<ret>.*?\b)(?P<name>[A-Za-z_]\w*)\s*\((?P<params>.*)\)\s*$", definition)
    if not match:
        return definition
    params = match.group("params").strip()
    if not params or params == "void":
        return definition
    rewritten = []
    for param in split_top_level(params):
        if "*" in param or "[" in param:
            rewritten.append(param)
            continue
        pieces = re.match(r"^(?P<type>.+?)\s+(?P<var>[A-Za-z_]\w*)$", param)
        if not pieces:
            rewritten.append(param)
            continue
        ctype = pieces.group("type").strip()
        rewritten.append(f"{PROMOTED.get(ctype, ctype)} {pieces.group('var')}")
    return f"{match.group('ret')}{match.group('name')}({', '.join(rewritten)})"


def prototype_only(signature: str) -> str:
    """Drop the parameter list: calls in the tree disagree with the recorded
    arity often enough that the declarations have to stay permissive."""
    return re.sub(r"\(.*\)\s*$", "()", signature.strip())


def matching_paren(text: str, open_index: int) -> int:
    """Index of the `)` that closes the `(` at open_index, or -1."""
    depth = 0
    for index in range(open_index, len(text)):
        if text[index] == "(":
            depth += 1
        elif text[index] == ")":
            depth -= 1
            if depth == 0:
                return index
    return -1


def rewrite_subpiece_stores(body: str) -> str:
    """`igi_subpieceNN(...) = value;` is not assignable in C; write it.

    Handles the plain call and `*(T *)igi_subpieceNN(...) = value`, which is
    the same write through a cast pointer, and comma expressions where the
    assignment is an operand of a wider expression.
    """
    stores = {
        "8": "igi_store_subpiece8",
        "16": "igi_store_subpiece16",
        "32": "igi_store_subpiece32",
        "64": "igi_store_subpiece64",
        "80": "igi_store_subpiece80",
    }
    pattern = re.compile(r"\bigi_subpiece(8|16|32|64|80)\(")
    position = 0
    while True:
        match = pattern.search(body, position)
        if not match:
            break
        open_index = match.end() - 1
        close_index = matching_paren(body, open_index)
        if close_index < 0:
            break
        tail = body[close_index + 1:]
        stripped = tail.lstrip()
        if not stripped.startswith("=") or stripped.startswith("=="):
            position = close_index + 1
            continue
        equals = close_index + 1 + (len(tail) - len(stripped)) + 1
        depth = 0
        end = equals
        while end < len(body):
            char = body[end]
            if char in "([{":
                depth += 1
            elif char in ")]}":
                if depth == 0:
                    break
                depth -= 1
            elif char in ",;" and depth == 0:
                break
            end += 1
        if end >= len(body) or body[end] not in ",;)]}":
            position = close_index + 1
            continue
        arguments = split_top_level(body[open_index + 1:close_index])
        if len(arguments) != 2:
            position = close_index + 1
            continue
        target, offset = arguments
        value = body[equals:end].strip()
        start = match.start()
        line_start = body.rfind("\n", 0, start) + 1
        prefix = body[line_start:start]
        cast = re.search(r"\*\s*\([^()]*\*\s*\)\s*$", prefix)
        if cast:
            start = line_start + cast.start()
        address = "(void *)" + ("&(" + target + ")" if re.fullmatch(
            r"[A-Za-z_]\w*(?:\[[^\]]*\])?", target) else
            "&((__typeof__(" + target + ")){" + target + "})")
        replacement = f"{stores[match.group(1)]}({address}, {offset}, {value})"
        body = body[:start] + replacement + body[end:]
        position = start + len(replacement)
    return body


def rewrite_nan(body: str) -> str:
    """`NAN(x)` is the decompiler's unordered comparison, not a value."""
    return re.sub(r"\bNAN\s*\(", "igi_nan_cmp(", body)


def declare_pseudo_locals(body: str) -> str:
    """Declare the register and stack names Ghidra prints without a declaration."""
    lines = body.splitlines()
    start = next((line_index for line_index, line in enumerate(lines) if line.strip() == "{"), None)
    if start is None:
        return body
    declared = set()
    for line in lines[start + 1:]:
        stripped = line.strip()
        if not stripped or stripped.startswith(("/*", "//")):
            continue
        if not stripped.endswith(";"):
            break
        match = DECLARATION.match(line)
        if match:
            declared.add(match.group("name"))
            continue
        loose = re.match(r"^\s*(?:[A-Za-z_]\w*[\s*]+)+([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?\s*;$", line)
        if loose:
            declared.add(loose.group(1))
            continue
        break
    seen = []
    for match in PSEUDO_LOCAL.finditer(body):
        name = match.group(1)
        if name in declared or name in seen:
            continue
        seen.append(name)
    if not seen:
        return body
    additions = [f"  uint32_t {name};" for name in seen]
    return "\n".join(lines[: start + 1] + additions + lines[start + 1:])


STACK_FRAME_BYTES_DECL = re.compile(
    r"^(?P<indent>[ \t]+)(?P<type>uint8_t|uint32_t)\s+(?P<name>stackBytes_[0-9a-f]+)\s*"
    r"\[(?P<count>\d+)\]\s*;[ \t]*$",
    re.M,
)


def stack_frame_pseudo_use_is_safe(body: str, name: str) -> bool:
    """True when every use of a stack-frame pseudo-local takes its address alone.

    A pseudo-local backed by guest scratch memory is a pointer to its first
    element. Indexing it (`name[index]`), assigning it to a pointer local and
    passing it to a callee all keep that meaning. Addressing it through a
    recovered field offset (`name + 0x10`), taking its address (`&name`),
    measuring it (`sizeof name`) or truncating it through a scalar cast needs
    the retail frame layout this rewrite does not know, so those uses keep the
    body refused.
    """
    residual = re.sub(
        r"^[ \t]*(?:uint8_t|uint32_t)\s*\*?\s*" + re.escape(name)
        + r"\s*(?:\[[^\]]*\]|=[^;]*)?\s*;[ \t]*$",
        "",
        body,
        flags=re.M,
    )
    for match in re.finditer(r"\b" + re.escape(name) + r"\b", residual):
        before = residual[: match.start()].rstrip()
        after = residual[match.end():].lstrip()
        if after.startswith("["):
            if before.endswith("&"):
                return False
            continue
        if after.startswith((";", ",", ")")):
            if before.endswith(("=", "(", ",")):
                continue
            if re.search(r"\(\s*[A-Za-z_][\w\s]*\*+\s*\)$", before):
                continue
        return False
    return True


def rewrite_stack_frame_pseudo_locals(body: str) -> str:
    """Back Ghidra's stack-frame `stackBytes` pseudo-arrays with guest scratch memory.

    Ghidra prints a retail stack buffer as `uint32_t stackBytes_XX[N]` or a byte
    form `uint8_t stackBytes_XX[N]`, but its real location is the guest stack: a
    host array's address is not a guest address the retail callees can use.
    Replace the declaration with a pointer into guest scratch memory when all of
    its uses take the address (assignment to a pointer local, passing to a
    callee, indexing), and leave any body that reads the pseudo-local through a
    recovered field offset untouched so the bridge still refuses it.
    """
    def replace(match: re.Match) -> str:
        name = match.group("name")
        if not stack_frame_pseudo_use_is_safe(body, name):
            return match.group(0)
        element = match.group("type")
        width = 4 if element == "uint32_t" else 1
        size = int(match.group("count")) * width
        return (f"{match.group('indent')}{element} * {name} = "
                f"igi_guest_ptr(scratch_alloc({size}u, 4u));")

    return STACK_FRAME_BYTES_DECL.sub(replace, body)


C_BASE_TYPES = {
    "void", "char", "short", "int", "long", "float", "double", "bool", "_Bool",
    "int8_t", "int16_t", "int32_t", "int64_t", "uint8_t", "uint16_t", "uint32_t",
    "uint64_t", "size_t", "ssize_t", "intptr_t", "uintptr_t", "CodePointer",
    "unkbyte10", "int3", "uint3", "unkint10", "sbyte", "FILE", "IGI_FILE",
    "LPSTR", "LPCSTR", "LPWSTR", "LPCWSTR", "LPCH", "LPWCH", "LPBOOL", "LPWORD",
    "LPDWORD", "PLONG", "LPLONG", "FARPROC", "LPUNKNOWN", "PVOID", "LPVOID",
    "LPCVOID", "HWND", "HWND__", "HINSTANCE", "HMODULE", "HANDLE", "HDC",
    "HGDIOBJ", "HICON", "HCURSOR", "HMENU", "HBRUSH", "HFONT", "HBITMAP",
    "HMIXER", "HMIXEROBJ", "LPHMIXER", "BOOL", "DWORD", "WORD", "BYTE", "WCHAR",
    "CHAR", "UINT", "LONG", "ULONG", "ATOM", "COLORREF", "LCID", "errno_t",
    "MMRESULT", "MCIERROR", "HRESULT", "LRESULT", "WPARAM", "LPARAM",
    "UINT_PTR", "ULONG_PTR", "LONG_PTR", "INT_PTR", "DWORD_PTR", "POINT",
    "RECT", "MSG", "WNDCLASSA", "tagWNDCLASSA", "tagPOINT", "tagRECT",
    "tagMSG", "LARGE_INTEGER", "OVERLAPPED", "IID", "SECURITY_ATTRIBUTES",
    "_SECURITY_ATTRIBUTES", "SYSTEMTIME", "_SYSTEMTIME", "WIN32_FIND_DATAA",
    "_WIN32_FIND_DATAA", "OSVERSIONINFOA", "STARTUPINFOA", "_STARTUPINFOA",
    "cpinfo", "_cpinfo", "MIXERLINEA", "tagMIXERLINEA", "MIXERCONTROLA",
    "tagMIXERCONTROLA", "MIXERLINECONTROLSA", "tagMIXERLINECONTROLSA",
    "MIXERCONTROLDETAILS", "tMIXERCONTROLDETAILS", "MIXERCAPSA", "DEVMODEA",
    "EXCEPTION_RECORD", "CONTEXT", "_EXCEPTION_POINTERS", "FILETIME",
}


def matching_bracket(text: str, index: int) -> int:
    depth = 0
    for pos in range(index, len(text)):
        if text[pos] == "[":
            depth += 1
        elif text[pos] == "]":
            depth -= 1
            if depth == 0:
                return pos
    return -1


def is_type_cast(text: str) -> bool:
    cleaned = re.sub(r"\b(?:const|volatile|struct|union|enum|signed|unsigned)\b", " ", text)
    words = re.findall(r"[A-Za-z_]\w*", cleaned)
    if not words:
        return False
    if any(word not in C_BASE_TYPES for word in words):
        # Recovered IGI-RE signatures use named struct/typedef pointer casts
        # such as `(Glass *)` and `(const Vec3d *)`.  Accept those when the
        # cast content is only identifiers plus a trailing pointer star.
        if re.search(r"[^A-Za-z0-9_\s\*\[\]]", text):
            return False
        return text.rstrip().endswith("*")
    return not re.search(r"[^A-Za-z0-9_\s\*\[\]]", text)


def skip_space(text: str, index: int) -> int:
    while index < len(text) and text[index] in " \t\r\n":
        index += 1
    return index


def parse_unary_end(text: str, index: int) -> int:
    """End index of the unary expression starting at index, or index on failure."""
    text_length = len(text)
    index = skip_space(text, index)
    if index >= text_length:
        return index
    char = text[index]
    if char in "-+*&~!":
        return parse_unary_end(text, index + 1)
    if char == "(":
        close = matching_paren(text, index)
        if close < 0:
            return index + 1
        if is_type_cast(text[index + 1:close]):
            after = skip_space(text, close + 1)
            if after < text_length and text[after] not in ";,)]}=":
                return parse_unary_end(text, after)
        end = close + 1
    else:
        match = re.match(r"[A-Za-z_]\w*|0[xX][0-9a-fA-F]+|\d+(?:\.\d*)?(?:[eE][+-]?\d+)?", text[index:])
        if not match:
            return index + 1
        end = index + match.end()
    while True:
        pos = skip_space(text, end)
        if pos >= text_length:
            break
        if text[pos] == "(":
            close = matching_paren(text, pos)
            if close < 0:
                break
            end = close + 1
            continue
        if text[pos] == "[":
            close = matching_bracket(text, pos)
            if close < 0:
                break
            end = close + 1
            continue
        if text.startswith("->", pos) or text[pos] == ".":
            match = re.match(r"(?:->|\.)\s*[A-Za-z_]\w*", text[pos:])
            if match:
                end = pos + match.end()
                continue
        break
    return end


def strip_outer_parens(text: str) -> str:
    text = text.strip()
    while text.startswith("("):
        close = matching_paren(text, 0)
        if close != len(text) - 1:
            break
        text = text[1:-1].strip()
    return text


def collect_declarations(body: str):
    """Return name -> pointer depth, and the set of float-typed names."""
    depths = {}
    floats = set()
    lines = body.splitlines()
    start = next((line_index for line_index, line in enumerate(lines) if line.strip() == "{"), None)
    if start is None:
        return depths, floats
    header = " ".join(line.strip() for line in lines[: start + 1])
    match = re.search(r"\(([^()]*)\)\s*\{?\s*$", header)
    if match:
        for param in split_top_level(match.group(1)):
            if param == "void":
                continue
            name_match = re.search(r"([A-Za-z_]\w*)\s*$", param)
            if not name_match:
                continue
            name = name_match.group(1)
            ctype = param[: name_match.start()]
            stars = ctype.count("*")
            is_array = "[" in ctype
            depths[name] = stars + (1 if is_array else 0)
            base = re.sub(r"[*\[\]\d]", " ", ctype)
            if re.search(r"\b(?:float|double|long\s+double)\b", base):
                floats.add(name)
    index = start + 1
    while index < len(lines):
        line = lines[index]
        stripped = line.strip()
        if not stripped or stripped.startswith(("/*", "//")):
            index += 1
            continue
        if not stripped.endswith(";"):
            break
        match = DECLARATION.match(line)
        if not match or match.group("type").strip() in STATEMENT_WORDS:
            break
        name = match.group("name")
        ctype = match.group("type") + (match.group("pointer") or "")
        stars = ctype.count("*")
        is_array = bool(match.group("array"))
        depths[name] = stars + (1 if is_array else 0)
        base = re.sub(r"[*\[\]\d]", " ", ctype)
        if re.search(r"\b(?:float|double|long\s+double)\b", base):
            floats.add(name)
        index += 1
    return depths, floats


def expression_pointer_depth(expr: str, depths: dict):
    text = strip_outer_parens(expr)
    match = re.match(r"\(\s*([^()]*)\)\s*", text)
    if match and is_type_cast(match.group(1)):
        ctype = match.group(1)
        if "*" in ctype:
            return ctype.count("*")
        return 0
    if text.startswith("&"):
        return 1
    if text.startswith("*") and not text.startswith("**"):
        inner = expression_pointer_depth(text[1:], depths)
        if inner is None:
            return None
        return inner - 1 if inner > 0 else 0
    if text.startswith("**"):
        inner = expression_pointer_depth(text[2:], depths)
        if inner is None:
            return None
        return max(0, inner - 2)
    match = re.match(r"^([A-Za-z_]\w*)", text)
    if not match:
        return None
    name = match.group(1)
    if name not in depths:
        return None
    depth = depths[name]
    rest = text[match.end():]
    while rest:
        rest = rest.lstrip()
        if rest.startswith("["):
            close = matching_bracket(rest, 0)
            if close < 0:
                break
            depth = max(0, depth - 1)
            rest = rest[close + 1:]
        elif rest.startswith("("):
            return None
        elif rest.startswith("->") or rest.startswith("."):
            member = re.match(r"(?:->|\.)\s*[A-Za-z_]\w*", rest)
            if not member:
                break
            rest = rest[member.end():]
            return None
        else:
            break
    return depth


def expression_is_float(expr: str, depths: dict, floats: set) -> bool:
    depth = expression_pointer_depth(expr, depths)
    if depth is not None and depth > 0:
        return False
    text = expr
    if re.search(r"\b(?:igi_pointer_float|igi_pointer_double)\s*\(", text):
        return True
    if re.search(r"\(\s*(?:float|double|long\s+double)\s*\)", text):
        return True
    if re.search(r"\*\s*\(\s*(?:const\s+)?(?:float|double|long\s+double)\s*\*", text):
        return True
    if re.search(r"(?:\d+\.\d*|\.\d+|\d+[eE][+-]?\d+)", text):
        return True
    if re.search(r"\b(?:SQRT|ABS|ROUND|fsin|fcos|fptan|fpatan|fscale|f2xm1|log2|sinl|cosl|tanl|atan2l|sqrtl|fabsl)\s*\(", text):
        return True
    for token in re.findall(r"\b[A-Za-z_]\w*\b", text):
        if token in floats:
            return True
    return False


def rewrite_numeric_pointer_casts(body: str) -> str:
    """Replace invalid pointer/floating-point casts with explicit helpers.

    The decompiler reinterprets pointers as floats and floats as pointers.
    Neither cast is legal C, so the pointer-to-float direction goes through the
    value helper and the float-to-pointer direction through an integer.
    """
    depths, floats = collect_declarations(body)
    if not depths and not floats:
        return body

    pattern = re.compile(r"\(\s*(float|double|long\s+double)\s*\)")
    position = 0
    while True:
        match = pattern.search(body, position)
        if not match:
            break
        operand_start = match.end()
        operand_end = parse_unary_end(body, operand_start)
        operand = body[operand_start:operand_end]
        if operand and expression_pointer_depth(operand, depths) not in (None, 0):
            helper = "igi_pointer_double" if match.group(1).replace(" ", "") != "float" else "igi_pointer_float"
            replacement = f"({match.group(1)}){helper}({operand})" if match.group(1).replace(" ", "") == "longdouble" else f"{helper}({operand})"
            if match.group(1).replace(" ", "") == "longdouble":
                replacement = f"(long double)igi_pointer_double({operand})"
            body = body[: match.start()] + replacement + body[operand_end:]
            position = match.start() + len(replacement)
            continue
        position = match.end()

    position = 0
    while True:
        open_index = body.find("(", position)
        if open_index < 0:
            break
        close_index = matching_paren(body, open_index)
        if close_index < 0:
            break
        content = body[open_index + 1:close_index]
        if "*" in content and is_type_cast(content):
            cast = body[open_index:close_index + 1]
            operand_start = close_index + 1
            operand_end = parse_unary_end(body, operand_start)
            operand = body[operand_start:operand_end]
            if operand.strip() and expression_is_float(operand, depths, floats):
                replacement = f"{cast}(uintptr_t)(int64_t)({operand.strip()})"
                body = body[:open_index] + replacement + body[operand_end:]
                position = open_index + len(replacement)
                continue
        position = open_index + 1
    return body


def rewrite_extended_shifts(body: str) -> str:
    """`(long double)x >> n` is a bit extraction, not a floating shift."""
    pattern = re.compile(r"\(\s*long double\s*\)\s*([A-Za-z_]\w*)\s*>>\s*(0[xX][0-9a-fA-F]+|\d+)")
    return pattern.sub(r"igi_extended_shift((long double)\1, \2)", body)


def rewrite_array_assignments(body: str) -> str:
    """`array = (type [count])value;` is a block copy; express it as bytes."""
    pattern = re.compile(
        r"^(\s*)([A-Za-z_]\w*)\s*=\s*\(\s*[A-Za-z_][\w\s]*?\[\s*\d+\s*\]\s*\)\s*(.+);\s*$",
        re.M,
    )

    def replace(match):
        target = match.group(2)
        expr = match.group(3).strip()
        return (
            f"{match.group(1)}igi_assign_bytes((void *){target}, sizeof {target}, "
            f"&(__typeof__({expr})){{ {expr} }}, sizeof({expr}));"
        )

    return pattern.sub(replace, body)


def rewrite_float_switches(body: str) -> str:
    """A switch over a float is an integer switch over its bit pattern."""
    depths, floats = collect_declarations(body)
    pattern = re.compile(r"\bswitch\s*\(")
    case_pattern = re.compile(
        r"\bcase\s+([-+]?(?:\d+\.\d*|\.\d+|\d+)(?:[eE][-+]?\d+)?[fFlL]?)\s*:"
    )
    position = 0
    while True:
        match = pattern.search(body, position)
        if not match:
            break
        open_paren = match.end() - 1
        close_paren = matching_paren(body, open_paren)
        if close_paren < 0:
            break
        brace = body.find("{", close_paren)
        if brace < 0:
            break
        depth = 0
        end = brace
        while end < len(body):
            if body[end] == "{":
                depth += 1
            elif body[end] == "}":
                depth -= 1
                if depth == 0:
                    break
            end += 1
        if end >= len(body):
            break
        block = body[brace:end + 1]
        labels = case_pattern.findall(block)
        if labels:
            expr = body[open_paren + 1:close_paren].strip()
            has_float_label = any(
                "." in literal or "e" in literal.lower()
                or literal[-1:] in ("f", "F", "l", "L")
                for literal in labels
            )
            if not has_float_label and not expression_is_float(expr, depths, floats):
                position = match.start() + 1
                continue
            new_block = block
            for literal in labels:
                try:
                    bits = struct.unpack("<I", struct.pack("<f", float(literal)))[0]
                except (ValueError, OverflowError):
                    continue
                new_block = re.sub(
                    r"\bcase\s+" + re.escape(literal) + r"\s*:",
                    f"case {bits}u:",
                    new_block,
                )
            new_switch = f"switch(igi_float_bits({expr}))"
            replacement = new_switch + body[close_paren + 1:brace] + new_block
            body = body[: match.start()] + replacement + body[end + 1:]
            position = match.start() + len(new_switch)
            continue
        position = match.start() + 1
    return body


def upgrade_indexed_locals(body: str) -> str:
    """A scalar local used as `name[index]` on the target is stack storage."""
    lines = body.splitlines()
    start = next((line_index for line_index, line in enumerate(lines) if line.strip() == "{"), None)
    if start is None:
        return body
    index = start + 1
    while index < len(lines):
        line = lines[index]
        stripped = line.strip()
        if not stripped or stripped.startswith(("/*", "//")):
            index += 1
            continue
        if not stripped.endswith(";"):
            break
        match = DECLARATION.match(line)
        if not match or match.group("type").strip() in STATEMENT_WORDS:
            break
        scalar_types = {
            "uint8_t", "int8_t", "uint16_t", "int16_t", "uint32_t", "int32_t",
            "uint64_t", "int64_t", "char", "short", "int", "long", "float",
            "double", "bool",
        }
        if match.group("type").strip() in scalar_types:
            name = match.group("name")
            if not match.group("pointer") and not match.group("array"):
                rest = "\n".join(lines[index + 1:])
                if re.search(r"\b" + re.escape(name) + r"\s*\[", rest):
                    lines[index] = f"{match.group('indent')}{match.group('type').strip()} * {name};"
        index += 1
    return "\n".join(lines)


def rewrite_pointer_reads(body: str) -> str:
    """`(T *)*igi_subpiece32(...)` dereferences a pointer stored in a value."""
    pattern = re.compile(r"(\(\s*[A-Za-z_][\w\s]*\*\s*\))\s*\*\s*igi_subpiece32\(")
    return pattern.sub(r"\1igi_read_pointer32(", body)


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
        body = rewrite_pointer_reads(body)
        body = rewrite_subpiece_stores(body)
        body = rewrite_extended_shifts(body)
        body = rewrite_array_assignments(body)
        body = rewrite_nan(body)
        body = rewrite_float_switches(body)
        body = dedupe_declarations(body)
        body = upgrade_indexed_locals(body)
        body = declare_pseudo_locals(body)
        body = rewrite_stack_frame_pseudo_locals(body)
        body = rewrite_numeric_pointer_casts(body)

        definition, _, remainder = body.partition("\n")
        definition = promote_parameters(definition)
        signature = normalize_types(sanitize_signature(definition))
        ret_type = signature.split(verified_name, 1)[0].strip() or "uint32_t"
        remainder = re.sub(
            r"\b" + re.escape(verified_name) + r"\s*\(",
            f"(({ret_type} (*)()){verified_name})(",
            remainder,
        )
        if signature.endswith(")"):
            prototypes[verified_name] = signature
            module_prototypes.setdefault(derive_module(verified_name, prefix_counts), {})[verified_name] = signature

        text = re.sub(r"[ \t]+\n", "\n", definition + "\n" + remainder)
        text = re.sub(r"\n{3,}", "\n\n", text).strip() + "\n"

        module = derive_module(verified_name, prefix_counts)
        module_of[symbol["entry"]] = module
        header = PROVENANCE.format(
            sha=RETAIL_US_SHA256,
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

    # The catalog records some functions as returning void while their callers
    # use a result. Give those a value return type so the casts compile.
    value_used = set()
    files = {}
    for path in src.glob("*/*.c"):
        text = path.read_text()
        files[path] = text
        for line in text.splitlines():
            stripped = line.strip()
            if stripped.startswith(("*", "//", "/*")):
                continue
            for match in re.finditer(r"\b([A-Za-z_]\w*)\s*(?:\()|\b([A-Za-z_]\w*)\s*\)\s*\(", line):
                name = match.group(1) or match.group(2)
                if name not in prototypes:
                    continue
                if re.fullmatch(r"(?:\(void\)\s*)?[A-Za-z_]\w*\s*\(.*\)\s*;", stripped):
                    continue
                value_used.add(name)
    promoted_return = {
        name for name in value_used
        if prototypes[name].startswith("void ") or prototypes[name].startswith("void *")
    }
    promoted_return = {name for name in promoted_return if prototypes[name].startswith("void ") and not prototypes[name].startswith("void *")}
    for path, text in files.items():
        changed = text
        for name in promoted_return:
            changed = changed.replace(f"* Signature : void {name}(", f"* Signature : uint32_t {name}(")
            changed = re.sub(r"(?m)^void " + re.escape(name) + r"\(", f"uint32_t {name}(", changed, count=1)
            changed = changed.replace(f"((void (*)()){name})", f"((uint32_t (*)()){name})")
        if changed != text:
            path.write_text(changed)
    for name in promoted_return:
        signature = prototypes[name]
        prototypes[name] = "uint32_t " + signature[len("void "):]
        for module, declarations in module_prototypes.items():
            if name in declarations:
                declarations[name] = prototypes[name]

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
