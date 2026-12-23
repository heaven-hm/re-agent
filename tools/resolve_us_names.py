#!/usr/bin/env python3
"""US-verified symbol resolution and full descriptive identifier renaming.

This script inspects the US retail v1.0 IGI.EXE (via PE headers and the
recompiler's Capstone disassembly in build/gen/funcs_*.c), compares against
neonixmoddingteam/IGI-RE only as a candidate reference, and updates:
  1. Function/method names in symbols/symbols.tsv and src/<module>/<Name>.c
     when US binary signals corroborate a better reference name (or PE IAT /
     CRT identity) without blindly trusting EU addresses.
  2. Parameter and local variable names across all src/*/*.c files so every
     identifier uses full descriptive words (e.g. "num", "data", "index",
     "human", "stateMachine", "matrix", "horizontalDistance") with zero 1- or
     2-letter abbreviations and zero raw Ghidra placeholders (arg1, iVal1, etc.).
  3. C11 correctness & hygiene: fixes bare `return;` in non-void functions to
     `return 0;`, normalizes `builtin_memcpy`/`builtin_strncpy`, and regenerates
     src/natives.h and all src/<module>/<module>.h headers.

Idempotent: safe to re-run repeatedly.
"""
from __future__ import annotations

import argparse
import csv
import json
import re
import struct
import sys
from collections import Counter, defaultdict
from pathlib import Path

import name_overrides
from generate_sources import derive_module, prototype_only, render_module_header, render_natives_header

# ---------------------------------------------------------------------------
# Full descriptive word expansion for terse IGI-RE parameter/local names
# ---------------------------------------------------------------------------
SHORT_TO_FULL = {
    "a": "valueA",
    "a0": "argValue0",
    "a1": "argValue1",
    "a2": "argValue2",
    "a3": "argValue3",
    "a4": "argValue4",
    "a5": "argValue5",
    "a6": "argValue6",
    "a7": "argValue7",
    "a8": "argValue8",
    "aa": "angleAlpha",
    "ab": "angleBeta",
    "ac": "actor",
    "ai": "aiState",
    "al": "alphaAngle",
    "ap": "argList",
    "ax": "axisX",
    "ay": "axisY",
    "az": "axisZ",
    "b": "valueB",
    "b0": "vecB0",
    "b1": "vecB1",
    "b2": "vecB2",
    "b3": "vecB3",
    "bh": "behavior",
    "bl": "block",
    "br": "barrel",
    "bs": "baseValue",
    "buf": "buffer",
    "bx": "boundX",
    "by": "boundY",
    "c": "count",
    "c0": "vecC0",
    "c1": "vecC1",
    "c2": "vecC2",
    "c3": "vecC3",
    "c4": "vecC4",
    "c5": "vecC5",
    "ca": "camera",
    "cb": "callback",
    "cc": "callConv",
    "cd": "cdDrive",
    "cfg": "config",
    "cm": "cameraMode",
    "cnt": "count",
    "cs": "section",
    "ctx": "context",
    "cx": "centerX",
    "cy": "centerY",
    "d": "data",
    "dir": "direction",
    "dl": "delta",
    "dst": "destination",
    "dt": "deltaTime",
    "dw": "dwordValue",
    "dx": "deltaX",
    "dy": "deltaY",
    "dz": "deltaZ",
    "e": "entry",
    "e1": "edge1",
    "e2": "edge2",
    "ec": "errorCode",
    "ev": "eventId",
    "f": "factor",
    "fa": "factorA",
    "fb": "factorB",
    "fh": "fileHandle",
    "fmt": "format",
    "fn": "callback",
    "fp": "filePtr",
    "fx": "effect",
    "g": "group",
    "g0": "group0",
    "g1": "group1",
    "g2": "group2",
    "g3": "group3",
    "gr": "graph",
    "h": "handle",
    "hm": "hitMask",
    "hr": "hresult",
    "i": "index",
    "ia": "indexA",
    "ib": "indexB",
    "id": "itemId",
    "idx": "index",
    "in": "input",
    "it": "item",
    "ix": "indexX",
    "iy": "indexY",
    "iz": "indexZ",
    "j": "innerIndex",
    "k": "itemIndex",
    "l": "length",
    "lb": "listBox",
    "len": "length",
    "lf": "left",
    "li": "listItem",
    "lm": "lightmap",
    "ls": "list",
    "m": "matrix",
    "m0": "matrix0",
    "m1": "matrix1",
    "mat": "matrix",
    "mb": "messageBox",
    "mf": "modelFile",
    "mg": "manager",
    "ml": "model",
    "mm": "minimap",
    "ms": "milliseconds",
    "msg": "message",
    "mt": "material",
    "mu": "multiplier",
    "mv": "moveValue",
    "mx": "matrixX",
    "my": "matrixY",
    "n": "num",
    "nx": "normalX",
    "ny": "normalY",
    "nz": "normalZ",
    "o": "object",
    "obj": "object",
    "on": "enabled",
    "op": "opcode",
    "ov": "overlap",
    "ox": "offsetX",
    "oy": "offsetY",
    "p": "param",
    "p0": "point0",
    "p1": "point1",
    "p2": "point2",
    "p3": "point3",
    "pb": "progressBar",
    "pf": "pixelFormat",
    "pos": "position",
    "pq": "priorityQueue",
    "ps": "particleSystem",
    "ptr": "pointer",
    "q": "quat",
    "q0": "quat0",
    "q1": "quat1",
    "r": "result",
    "r0": "row0",
    "r1": "row1",
    "r2": "row2",
    "r3": "row3",
    "res": "result",
    "ret": "resultOut",
    "rot": "rotation",
    "s": "text",
    "sb": "slideBar",
    "sd": "sound",
    "sh": "shader",
    "sm": "stateMachine",
    "so": "sectorObj",
    "src": "source",
    "st": "state",
    "str": "text",
    "sx": "scaleX",
    "sy": "scaleY",
    "sz": "size",
    "t": "task",
    "t0": "time0",
    "t1": "time1",
    "t2": "time2",
    "t3": "time3",
    "ta": "target",
    "tb": "textBox",
    "tc": "texCoord",
    "tm": "timer",
    "to": "targetOffset",
    "tw": "typewriter",
    "tx": "texture",
    "ty": "typeValue",
    "u": "unsignedValue",
    "u0": "texU0",
    "u1": "texU1",
    "u2": "texU2",
    "u3": "texU3",
    "unk": "unknownValue",
    "up": "upVector",
    "uv": "texCoordUV",
    "v": "value",
    "v0": "vertex0",
    "v1": "vertex1",
    "v2": "vertex2",
    "v3": "vertex3",
    "vec": "vector",
    "vel": "velocity",
    "vk": "virtualKey",
    "vl": "volume",
    "vm": "virtualMachine",
    "w": "weight",
    "wt": "weight",
    "x": "coordX",
    "x0": "coordX0",
    "x1": "coordX1",
    "x2": "coordX2",
    "x3": "coordX3",
    "xz": "horizontalDistance",
    "y": "coordY",
    "y0": "coordY0",
    "y1": "coordY1",
    "y2": "coordY2",
    "y3": "coordY3",
    "z": "coordZ",
    "z0": "coordZ0",
    "z1": "coordZ1",
    "M": "matrix",
    "X": "coordX",
    "Y": "coordY",
    "Z": "coordZ",
}

CRT_FULL_NAMES = {
    "Crt_LongJmp": "Crt_LongJmp",
    "crt_fclose": "Crt_FileClose",
    "crt_fgetc": "Crt_FileGetChar",
    "crt_fseek": "Crt_FileSeek",
    "crt_fopen": "Crt_FileOpen",
    "crt_sprintf": "Crt_StringFormat",
    "crt_atoi": "Crt_AsciiToInt",
    "crt_strrchr": "Crt_StringFindLastChar",
    "crt_strncpy": "Crt_StringCopyBounded",
    "crt_floor": "Crt_MathFloor",
    "crt_vsprintf": "Crt_StringFormatArgs",
    "crt_stricmp": "Crt_StringCompareInsensitive",
    "crt_strtok": "Crt_StringToken",
    "crt_exit": "Crt_ProcessExit",
    "crt_strstr": "Crt_StringSearch",
    "crt_ceil": "Crt_MathCeil",
    "crt_free": "Crt_MemoryFree",
    "crt_flush": "Crt_FileFlush",
    "crt_filbuf": "Crt_FileFillBuffer",
    "crt_ftell": "Crt_FileTell",
    "crt_flsbuf": "Crt_FileFlushBuffer",
    "crt_isctype": "Crt_CharIsType",
    "crt_strchr": "Crt_StringFindChar",
    "crt_strcpy": "Crt_StringCopy",
    "crt_malloc": "Crt_MemoryAlloc",
    "crt_strlen": "Crt_StringLength",
    "crt_memcpy": "Crt_MemoryCopy",
    "crt_strncmp": "Crt_StringCompareBounded",
    "crt_dosmaperr": "Crt_DosMapError",
    "crt_write": "Crt_DescriptorWrite",
    "crt_read": "Crt_DescriptorRead",
    "crt_ld12tod": "Crt_LongDouble12ToDouble",
    "crt_LCMapStringA": "Crt_LocaleMapString",
    "crt_toupper": "Crt_CharToUpper",
    "crt_strgtold12": "Crt_StringToLongDouble12",
}

CRT_ANCHORS = {
    0x004A5000: "Crt_SetJmp3",
    0x004A507C: "Crt_LongJmp",
    0x004A50F5: "Crt_WinMainStartup",
    0x004A5980: "Crt_StringCompareInsensitive",
    0x004ACD10: "Crt_MemorySet",
}

# Ghidra placeholder variable name -> readable type-based prefix
GHIDRA_VAR_PREFIXES = [
    ("extVal", "extFloatValue"),
    ("u64Val", "uint64Value"),
    ("i64Val", "int64Value"),
    ("u32Val", "uint32Value"),
    ("u16Val", "uint16Value"),
    ("uPtrPtr", "uintPtrPtr"),
    ("dPtrPtr", "doublePtrPtr"),
    ("fPtrPtr", "floatPtrPtr"),
    ("bPtrPtr", "bytePtrPtr"),
    ("cPtrPtr", "charPtrPtr"),
    ("ptrPtr", "dataPtrPtr"),
    ("cPtr", "charPtr"),
    ("uPtr", "uintPtr"),
    ("bPtr", "bytePtr"),
    ("dPtr", "doublePtr"),
    ("fPtr", "floatPtr"),
    ("sPtr", "shortPtr"),
    ("ptr", "dataPtr"),
    ("iVal", "intValue"),
    ("uVal", "uintValue"),
    ("lVal", "longValue"),
    ("cVal", "charValue"),
    ("bVal", "byteValue"),
    ("sVal", "shortValue"),
    ("fVal", "floatValue"),
    ("dVal", "doubleValue"),
    ("pHVar", "hwndValue"),
]

# Win32 / Ghidra Hungarian variable names to expand if <=2 chars or cryptic
CUSTOM_LOCAL_RENAMES = {
    "dwStyle": "windowStyle",
    "hWndInsertAfter": "windowInsertAfter",
    "bMenu": "hasMenu",
    "uFlags": "windowFlags",
    "X": "coordX",
    "Y": "coordY",
    "Z": "coordZ",
}

C_KEYWORDS_AND_TYPES = {
    "auto", "break", "case", "char", "const", "continue", "default", "do",
    "double", "else", "enum", "extern", "float", "for", "goto", "if", "inline",
    "int", "long", "register", "restrict", "return", "short", "signed", "sizeof",
    "static", "struct", "switch", "typedef", "union", "unsigned", "void",
    "volatile", "while", "_Bool", "bool", "true", "false", "NULL",
    "int8_t", "int16_t", "int32_t", "int64_t", "uint8_t", "uint16_t", "uint32_t",
    "uint64_t", "size_t", "ssize_t", "intptr_t", "uintptr_t", "CodePointer",
    "LPCSTR", "LPSTR", "LPCWSTR", "LPWSTR", "LRESULT", "WPARAM", "LPARAM", "UINT",
    "BOOL", "DWORD", "WORD", "BYTE", "WCHAR", "CHAR", "PVOID", "LPVOID", "LPCVOID",
    "COLORREF", "ATOM", "LONG", "ULONG", "LCID", "errno_t", "MMRESULT", "MCIERROR",
    "HRESULT", "UINT_PTR", "ULONG_PTR", "LONG_PTR", "INT_PTR", "DWORD_PTR",
    "HWND", "HINSTANCE", "HMODULE", "HANDLE", "HDC", "HGDIOBJ", "HICON", "HCURSOR",
    "HMENU", "HBRUSH", "HFONT", "HBITMAP", "HMIXER", "LPHMIXER", "HMIXEROBJ",
    "LPCH", "sbyte", "LPWCH", "LPBOOL", "LPWORD", "LPDWORD", "PLONG", "LPLONG",
    "FARPROC", "LPUNKNOWN", "FILETIME", "LPFILETIME", "POINT", "LPPOINT", "tagPOINT",
    "RECT", "LPRECT", "tagRECT", "MSG", "tagMSG", "WNDCLASSA", "tagWNDCLASSA",
    "LARGE_INTEGER", "PLARGE_INTEGER", "OVERLAPPED", "LPOVERLAPPED", "IID", "LPIID",
    "SECURITY_ATTRIBUTES", "LPSECURITY_ATTRIBUTES", "_SECURITY_ATTRIBUTES",
    "SYSTEMTIME", "PSYSTEMTIME", "_SYSTEMTIME", "WIN32_FIND_DATAA",
    "LPWIN32_FIND_DATAA", "_WIN32_FIND_DATAA", "OSVERSIONINFOA", "LPOSVERSIONINFOA",
    "STARTUPINFOA", "LPSTARTUPINFOA", "_STARTUPINFOA", "cpinfo", "_cpinfo",
    "IGI_FILE", "MIXERLINEA", "MIXERCONTROLA", "MIXERLINECONTROLSA", "MIXERCAPSA",
    "tagMIXERLINEA", "tagMIXERCONTROLA", "tagMIXERLINECONTROLSA", "LPMIXERLINEA",
    "LPMIXERCONTROLA", "LPMIXERLINECONTROLSA", "LPMIXERCAPSA", "MIXERCONTROLDETAILS",
    "tMIXERCONTROLDETAILS", "LPMIXERCONTROLDETAILS", "DEVMODEA", "LPDEVMODEA",
    "EXCEPTION_RECORD", "PEXCEPTION_RECORD", "CONTEXT", "PCONTEXT",
    "_EXCEPTION_POINTERS", "PEXCEPTION_POINTERS", "unkbyte10", "int3", "uint3",
    "unkint10",
}


def load_us_binary_graph(exe_path: Path, gen_dir: Path):
    """Extract per-function callees, callers, globals, and PE IAT thunks from US IGI.EXE."""
    sys.path.insert(0, str(Path(__file__).resolve().parent / "recomp"))
    from pe import PE

    pe = PE(str(exe_path))
    iat_thunks = {}
    for va in range(0x004A5000, 0x00533000):
        b = pe.read(va, 6)
        if b and b[:2] == b"\xff\x25":
            slot = struct.unpack_from("<I", b, 2)[0]
            if slot in pe.imports:
                dll, name = pe.imports[slot]
                if dll == "dsound.dll" and name == "#1":
                    clean = "DirectSoundCreate"
                else:
                    clean = re.sub(r"[^A-Za-z0-9_]", "_", name)
                iat_thunks[va] = f"ImportThunk_{clean}"

    us_callees: dict[int, set[int]] = {}
    us_callers: dict[int, set[int]] = defaultdict(set)
    us_globals: dict[int, set[int]] = {}

    fn_re = re.compile(r"^uint64_t f_([0-9A-F]{8})\(", re.M)
    call_re = re.compile(r"\bf_([0-9A-F]{8})\(")
    hex_re = re.compile(r"0x([0-9A-Fa-f]{6,8})u?")

    for p in sorted(gen_dir.glob("funcs_*.c")):
        txt = p.read_text()
        parts = fn_re.split(txt)
        for idx in range(1, len(parts), 2):
            addr = int(parts[idx], 16)
            body = parts[idx + 1]
            callees = {int(m, 16) for m in call_re.findall(body)} - {addr}
            us_callees[addr] = callees
            for callee in callees:
                us_callers[callee].add(addr)
            globs = {
                int(m, 16)
                for m in hex_re.findall(body)
                if 0x00533000 <= int(m, 16) < 0x00C35000
            }
            us_globals[addr] = globs

    return iat_thunks, us_callees, us_callers, us_globals


def load_igire_reference(igire_root: Path):
    """Parse neonixmoddingteam/IGI-RE HOOKs, ORIGs, params, and addr.c globals."""
    if not igire_root.is_dir():
        return {}, {}, {}, {}, {}, {}

    at_map: dict[str, int] = {}
    addr_c = igire_root / "src" / "addr.c"
    if addr_c.is_file():
        for m in re.finditer(r"^AT\((\w+),\s*0x([0-9A-Fa-f]+)\)", addr_c.read_text(errors="replace"), re.M):
            at_map[m.group(1)] = int(m.group(2), 16)

    igire_funcs = {}  # addr -> (name, params_list, body)
    igire_name_to_addr: dict[str, int] = {}
    igire_crt_origs: dict[int, set[str]] = defaultdict(set)
    igire_crt_callers: dict[int, set[int]] = defaultdict(set)

    c_files = [
        p
        for p in sorted((igire_root / "src").rglob("*.c"))
        if "exe/" not in str(p) and p.name not in ("dllmain.c", "hook.c", "addr.c")
    ]
    orig_re = re.compile(r"ORIG(?:_STD)?\((0x[0-9A-Fa-f]+),\s*([^,]+),\s*(\w+)\s*,")
    hook_re = re.compile(r"^HOOK\(0x([0-9A-Fa-f]+),\s*(\w+)\)\s*;", re.M)

    # Pass 1: collect all HOOK addresses and names
    parsed_files = []
    for p in c_files:
        txt = p.read_text(errors="replace")
        origs = {m.group(3): int(m.group(1), 16) for m in orig_re.finditer(txt)}
        hooks = [(int(m.group(1), 16), m.group(2), m.start()) for m in hook_re.finditer(txt)]
        for addr, name, _ in hooks:
            igire_name_to_addr[name] = addr
        for sym_name, addr in origs.items():
            if 0x004A5000 <= addr < 0x004AF7B0:
                igire_crt_origs[addr].add(sym_name)
        parsed_files.append((p, txt, origs, hooks))

    # Also scan .h files for ORIG
    for p in sorted((igire_root / "src").rglob("*.h")):
        txt = p.read_text(errors="replace")
        for m in orig_re.finditer(txt):
            addr = int(m.group(1), 16)
            if 0x004A5000 <= addr < 0x004AF7B0:
                igire_crt_origs[addr].add(m.group(3))

    igire_callees: dict[int, set[int]] = {}
    igire_callers: dict[int, set[int]] = defaultdict(set)
    igire_globals: dict[int, set[int]] = {}
    ident_re = re.compile(r"\b([A-Za-z_]\w*)\b")

    # Pass 2: extract bodies, params, callees, callers, globals
    for p, txt, origs, hooks in parsed_files:
        for addr, name, hook_pos in hooks:
            pre = txt[:hook_pos]
            brace_end = pre.rfind("}")
            if brace_end < 0:
                continue
            depth = 0
            pos = brace_end
            while pos >= 0:
                ch = pre[pos]
                if ch == "}":
                    depth += 1
                elif ch == "{":
                    depth -= 1
                    if depth == 0:
                        break
                pos -= 1
            if pos < 0:
                continue
            body = pre[pos : brace_end + 1]
            # Extract header line before '{'
            hdr_part = pre[:pos].strip()
            last_sep = max(hdr_part.rfind(";"), hdr_part.rfind("*/"), hdr_part.rfind("\n\n"))
            sig_line = " ".join(hdr_part[last_sep + 1 :].split())
            params: list[tuple[str, str]] = []
            pm = re.search(r"\b" + re.escape(name) + r"\s*\(([^)]*)\)\s*$", sig_line)
            if pm:
                pstr = pm.group(1).strip()
                if pstr and pstr != "void":
                    for item in pstr.split(","):
                        item = item.strip()
                        if not item or item == "...":
                            continue
                        nm_m = re.search(r"([A-Za-z_]\w*)\s*(?:\[[^\]]*\])?$", item)
                        if nm_m:
                            pname = nm_m.group(1)
                            ptype = item[: nm_m.start()].strip()
                            params.append((ptype, pname))
            igire_funcs[addr] = (name, params, body)

            callees = set()
            globs = set()
            for tok in ident_re.findall(body):
                if tok in origs:
                    callee_addr = origs[tok]
                    callees.add(callee_addr)
                    if 0x004A5000 <= callee_addr < 0x004AF7B0:
                        igire_crt_callers[callee_addr].add(addr)
                elif tok in igire_name_to_addr:
                    callees.add(igire_name_to_addr[tok])
                if tok in at_map:
                    globs.add(at_map[tok])
            callees.discard(addr)
            igire_callees[addr] = callees
            for callee_addr in callees:
                igire_callers[callee_addr].add(addr)
            igire_globals[addr] = globs

    return igire_funcs, igire_callees, igire_callers, igire_globals, igire_crt_origs, igire_crt_callers


def expand_short_name(raw: str, ctype: str = "", module: str = "") -> str:
    """Expand a terse IGI-RE or Ghidra variable name into a full descriptive C identifier."""
    if raw in CUSTOM_LOCAL_RENAMES:
        return CUSTOM_LOCAL_RENAMES[raw]
    if raw in SHORT_TO_FULL:
        base = SHORT_TO_FULL[raw]
        low_type = ctype.lower()
        if raw == "d":
            if "aidetection" in low_type:
                return "detection"
            if "double" in low_type or "float" in low_type:
                return "distance"
            return "data"
        if raw == "h" and module in ("human", "ai", "weapon"):
            return "human"
        if raw == "f" and ("float" in low_type or "double" in low_type):
            return "factor"
        if raw == "f" and ("file" in low_type or "*" in ctype):
            return "filePtr"
        if raw == "s" and ("char" in low_type or "*" in ctype):
            return "text"
        if raw == "t" and ("time" in low_type or "float" in low_type or "double" in low_type):
            return "timeValue"
        if raw == "v" and ("vec" in low_type or "*" in ctype):
            return "vector"
        if raw == "r" and ("random" in low_type):
            return "randomState"
        return base

    # Check argN -> paramN
    m_arg = re.fullmatch(r"arg(\d+)", raw)
    if m_arg:
        return f"param{m_arg.group(1)}"

    # Check Ghidra typed locals (iVal1, uPtr3, etc.)
    for prefix, full in GHIDRA_VAR_PREFIXES:
        m = re.fullmatch(re.escape(prefix) + r"(\d+)", raw)
        if m:
            return f"{full}{m.group(1)}"

    # Stack / local names
    m_loc = re.fullmatch(r"local_([0-9a-fA-F]+)(.*)", raw)
    if m_loc:
        return f"localVar_{m_loc.group(1)}{m_loc.group(2)}"

    m_stk = re.fullmatch(r"_?(stack[A-Za-z]*)_([0-9a-fA-F]+)(.*)", raw)
    if m_stk:
        stk_prefix, stk_off, stk_tail = m_stk.group(1), m_stk.group(2), m_stk.group(3)
        # Strip any accidental trailing '2' if already run once, or normalize prefix
        stk_map = {
            "stackArr": "stackBytes",
            "stackPtrArr": "stackPtrArray",
            "stackUPtrPtr": "stackUintPtrPtr",
            "stackDPtrPtr": "stackDoublePtrPtr",
            "stackExt": "stackExtFloat",
            "stackU": "stackUint",
            "stackI": "stackInt",
            "stackD": "stackDouble",
            "stackF": "stackFloat",
            "stackC": "stackChar",
            "stackB": "stackByte",
            "stackS": "stackShort",
            "stackCPtr": "stackCharPtr",
            "stackUPtr": "stackUintPtr",
            "stackBPtr": "stackBytePtr",
            "stackDPtr": "stackDoublePtr",
            "stackFPtr": "stackFloatPtr",
            "stackSPtr": "stackShortPtr",
            "stackPtr": "stackPointer",
        }
        full_stk = stk_map.get(stk_prefix, stk_prefix)
        return f"{full_stk}_{stk_off}{stk_tail}"

    m_stk2 = re.fullmatch(r"_([fcibud])Stack([0-9a-fA-F]+)", raw)
    if m_stk2:
        kind_map = {"f": "stackFloat", "c": "stackChar", "i": "stackInt", "b": "stackByte", "u": "stackUint", "d": "stackDouble"}
        return f"{kind_map.get(m_stk2.group(1), 'stackVal')}_{m_stk2.group(2)}"

    # If still <= 2 chars (e.g. from IGI-RE), make >= 3 chars
    if len(raw) <= 2:
        return f"var_{raw}"

    # Expand common short suffixes/prefixes inside compound names if needed
    return raw


def infer_local_semantics(body: str, decls: list[tuple[str, str, str]], used_names: set[str]) -> dict[str, str]:
    """Infer descriptive variable names from AST/statement context in a C function body."""
    renames: dict[str, str] = {}
    # Find direct call assignments: `var = Prefix_GetThing(...)` or `var = Mem_Alloc(...)`
    assign_call_re = re.compile(r"^\s+([A-Za-z_]\w*)\s*=\s*(?:\([^)]+\)\s*)*([A-Z][A-Za-z0-9]*_([A-Za-z0-9_]+))\s*\(", re.M)
    loop_for_re = re.compile(r"\bfor\s*\(\s*([A-Za-z_]\w*)\s*=\s*0\b")
    stride_re = re.compile(r"^\s+([A-Za-z_]\w*)\s*=\s*[^;]*\*\s*0x[0-9a-fA-F]+\s*;", re.M)

    loop_vars = loop_for_re.findall(body)
    stride_vars = set(stride_re.findall(body))
    call_hints: dict[str, str] = {}
    for m in assign_call_re.finditer(body):
        var_name, full_call, method_tail = m.group(1), m.group(2), m.group(3)
        if var_name in call_hints:
            continue
        if method_tail.startswith(("Get", "Is", "Has", "Find", "Alloc", "Create", "Open")):
            stem = re.sub(r"^(?:Get|Is|Has|Find)", "", method_tail)
            if not stem:
                stem = method_tail
            if len(stem) >= 3:
                cand = stem[0].lower() + stem[1:]
                if cand.isidentifier() and cand not in C_KEYWORDS_AND_TYPES:
                    call_hints[var_name] = cand
        elif full_call == "Mem_Alloc":
            call_hints[var_name] = "allocatedMemory"

    loop_candidates = ["index", "innerIndex", "itemIndex", "loopIndex"]
    loop_idx = 0
    type_hints = {
        "HWND": "windowHandle",
        "tagRECT": "windowRect",
        "RECT": "windowRect",
        "HDC": "deviceContext",
        "tagMSG": "windowMessage",
        "MSG": "windowMessage",
        "WIN32_FIND_DATAA": "findData",
        "SYSTEMTIME": "systemTime",
        "LARGE_INTEGER": "largeInt",
        "HMODULE": "moduleHandle",
        "HINSTANCE": "instanceHandle",
        "HANDLE": "objectHandle",
        "IGI_FILE": "fileStruct",
    }

    def is_renamable_local(name: str) -> bool:
        return bool(
            re.fullmatch(r"(?:iVal|uVal|uPtr|bPtr|cPtr|fPtr|dPtr|sPtr|ptr|bVal|cVal|sVal|lVal|fVal|dVal|extVal|i64Val|u64Val|u32Val|u16Val|pHVar|uPtrPtr|cPtrPtr|bPtrPtr|dPtrPtr|fPtrPtr|ptrPtr)\d+", name)
            or name in CUSTOM_LOCAL_RENAMES
            or name.startswith(("local_", "stack", "_fStack", "_iStack", "_cStack"))
            or len(name) <= 2
        )

    for ctype, old_name, arr_suffix in decls:
        if not is_renamable_local(old_name):
            continue

        candidate = None
        if old_name in loop_vars and loop_idx < len(loop_candidates):
            candidate = loop_candidates[loop_idx]
            loop_idx += 1
        elif old_name in call_hints:
            candidate = call_hints[old_name]
        elif old_name in stride_vars:
            candidate = "entryOffset"
        elif ctype.strip() in type_hints:
            candidate = type_hints[ctype.strip()]

        if not candidate:
            candidate = expand_short_name(old_name, ctype)

        # Ensure uniqueness against all functions, globals, keywords, types, params, and already chosen locals
        final = candidate
        suffix = 2
        while final in used_names or final in C_KEYWORDS_AND_TYPES:
            final = f"{candidate}{suffix}"
            suffix += 1
        used_names.add(final)
        renames[old_name] = final

    return renames


def corroborate_us_vs_igire(
    addr: int,
    us_callees: dict[int, set[int]],
    us_callers: dict[int, set[int]],
    us_globals: dict[int, set[int]],
    igire_callees: dict[int, set[int]],
    igire_callers: dict[int, set[int]],
    igire_globals: dict[int, set[int]],
) -> tuple[bool, float]:
    """Check multi-signal agreement between US IGI.EXE and EU IGI-RE at `addr`."""
    if addr not in us_callees or addr not in igire_callees:
        return False, 0.0
    uc, ec = us_callees[addr], igire_callees[addr]
    up, ep = us_callers.get(addr, set()), igire_callers.get(addr, set())
    ug, eg = us_globals.get(addr, set()), igire_globals.get(addr, set())

    u_all = {("c", x) for x in uc} | {("p", x) for x in up} | {("g", x) for x in ug}
    e_all = {("c", x) for x in ec} | {("p", x) for x in ep} | {("g", x) for x in eg}

    if not u_all or not e_all:
        return False, 0.0

    inter = len(u_all & e_all)
    union = len(u_all | e_all)
    jaccard = inter / union if union else 0.0
    overlap_min = inter / min(len(u_all), len(e_all))

    # Callee-only exact or >= 0.75 match
    if uc and ec:
        cj = len(uc & ec) / len(uc | ec)
        if cj >= 0.75:
            return True, max(jaccard, cj)

    # Multi-signal (callers + callees + globals): strong match
    if jaccard >= 0.55 or (inter >= 2 and overlap_min >= 0.80):
        return True, max(jaccard, overlap_min)

    # Leaf / 1-caller + 1-global exact match
    if inter >= 2 and uc == ec:
        return True, overlap_min

    return False, jaccard


def replace_identifiers(text: str, mapping: dict[str, str]) -> str:
    """Replace whole-word identifiers according to `mapping` outside string literals and comments."""
    if not mapping:
        return text
    token_re = re.compile(r'"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'|//[^\n]*|/\*.*?\*/|\b([A-Za-z_]\w*)\b', re.S)

    def _sub(match):
        ident = match.group(1)
        if ident is None:
            return match.group(0)
        return mapping.get(ident, ident)

    return token_re.sub(_sub, text)


def fix_nonvoid_returns_and_builtins(body_text: str, returns_void: bool) -> str:
    """Ensure non-void functions return a value and compiler builtins use standard C11."""
    body_text = re.sub(r"\bbuiltin_memcpy\b", "memcpy", body_text)
    body_text = re.sub(r"\bbuiltin_strncpy\b", "strncpy", body_text)
    if not returns_void:
        body_text = re.sub(r"(?m)^(\s*)return\s*;$", r"\1return 0;", body_text)
    return body_text


def main() -> int:
    parser = argparse.ArgumentParser()
    parser.add_argument("--exe", default="/Users/haseeb-mir/Downloads/IGI/IGI.EXE")
    parser.add_argument("--gen-dir", default="build/gen")
    parser.add_argument("--igire", default="../IGI-RE")
    parser.add_argument("--dry-run", action="store_true")
    parser.add_argument(
        "--rehash-names",
        action="append",
        default=[],
        metavar="MODULE",
        help="re-pin the body digest of declared name overrides in tools/names/<MODULE>.json "
        "after a confirmed behaviour change; writes no source files",
    )
    args = parser.parse_args()
    if args.rehash_names:
        args.dry_run = True

    root = Path(__file__).resolve().parent.parent
    exe_path = Path(args.exe)
    gen_dir = root / args.gen_dir
    igire_root = root / args.igire

    print(f"Loading US binary signals from {exe_path} and {gen_dir} ...")
    iat_thunks, us_callees, us_callers, us_globals = load_us_binary_graph(exe_path, gen_dir)
    print(f"Loading IGI-RE reference from {igire_root} ...")
    igire_funcs, igire_callees, igire_callers, igire_globals, igire_crt_origs, igire_crt_callers = load_igire_reference(igire_root)

    # Load symbols/symbols.tsv
    sym_path = root / "symbols" / "symbols.tsv"
    with sym_path.open() as fh:
        reader = csv.DictReader(fh, delimiter="\t")
        fieldnames = list(reader.fieldnames or [])
        rows = list(reader)

    # Compute resolved US-verified function renames
    existing_names = {r["name"] for r in rows}
    addr_to_row = {int(r["address"], 16): r for r in rows}
    func_renames: dict[str, str] = {}
    stats = Counter()

    # Track reserved target names to guarantee uniqueness
    final_names: dict[int, str] = {}
    used_func_names: set[str] = set()

    # First pass: keep strong names, resolve IAT thunks, CRT anchors, corroborated weak/unresolved names
    for r in rows:
        addr = int(r["address"], 16)
        old_name = r["name"]
        ver = r["verification"]
        new_name = old_name

        # 1. PE IAT import thunks in US IGI.EXE
        if addr in iat_thunks and (old_name.startswith("Unresolved_") or ver == "none"):
            new_name = iat_thunks[addr]
            r["origin"] = "us-pe-iat-thunk"
            r["verification"] = "registrar"
            stats["iat_thunks_named"] += 1

        # 2. Known US runtime/recompiler CRT anchors
        elif addr in CRT_ANCHORS and old_name.startswith("Unresolved_"):
            new_name = CRT_ANCHORS[addr]
            r["origin"] = "us-crt-anchor"
            r["verification"] = "callgraph"
            stats["crt_anchors_named"] += 1

        # 3. Corroborated CRT functions from IGI-RE ORIG + US callers
        elif old_name.startswith("Unresolved_") and addr in igire_crt_origs:
            cands = sorted(igire_crt_origs[addr])
            # Pick the canonical crt_* name
            raw_crt = cands[0]
            mapped_crt = CRT_FULL_NAMES.get(raw_crt, "")
            if mapped_crt:
                us_p = us_callers.get(addr, set())
                eu_p = igire_crt_callers.get(addr, set())
                # Verify at least 1 shared caller at the exact same address in US & EU!
                if us_p & eu_p:
                    new_name = mapped_crt
                    r["reference_name"] = raw_crt
                    r["origin"] = "us-caller-verified-crt"
                    r["verification"] = "callgraph"
                    r["callgraph_score"] = f"{len(us_p & eu_p) / len(us_p | eu_p):.3f}"
                    stats["crt_caller_verified"] += 1

        # 4. Weak / catalog-only / address-only names corroborated by US multi-signal check
        elif ver in ("catalog-only", "callgraph-weak", "address-only") and addr in igire_funcs:
            ref_name = igire_funcs[addr][0]
            ok, score = corroborate_us_vs_igire(
                addr, us_callees, us_callers, us_globals, igire_callees, igire_callers, igire_globals
            )
            if ok and ref_name != old_name:
                new_name = ref_name
                r["reference_name"] = ref_name
                r["origin"] = "us-multisignal-verified"
                r["verification"] = "callgraph"
                r["callgraph_score"] = f"{score:.3f}"
                stats["weak_upgraded_renamed"] += 1
            elif ok:
                r["origin"] = "us-multisignal-verified"
                r["verification"] = "callgraph"
                r["callgraph_score"] = f"{score:.3f}"
                stats["weak_upgraded_kept"] += 1

        final_names[addr] = new_name

    # Ensure uniqueness of all final function names
    seen_fn: dict[str, int] = {}
    for r in rows:
        addr = int(r["address"], 16)
        cand = final_names[addr]
        if cand in seen_fn:
            cand = f"{cand}_{r['address']}"
        seen_fn[cand] = addr
        old_name = r["name"]
        if cand != old_name:
            func_renames[old_name] = cand
            r["name"] = cand

    # Recompute derived modules
    prefix_counts: dict[str, int] = {}
    for r in rows:
        prefix = re.split(r"[_0-9]", r["name"], maxsplit=1)[0].lower()
        prefix_counts[prefix] = prefix_counts.get(prefix, 0) + 1
    for r in rows:
        r["module"] = derive_module(r["name"], prefix_counts)

    # Scan existing src/*/*.c files
    src_root = root / "src"
    addr_re = re.compile(r"decompiled function ([0-9A-F]{8})")
    src_files_by_addr: dict[int, Path] = {}
    for p in sorted(src_root.glob("*/*.c")):
        m = addr_re.search(p.read_text())
        if m:
            src_files_by_addr[int(m.group(1), 16)] = p

    all_func_names = {r["name"] for r in rows}
    all_func_names.update(func_renames.values())

    name_overrides_declared: dict[str, set[str]] = {}
    for declared_module in sorted({r["module"] for r in rows}):
        declared = name_overrides.load_module(declared_module)
        if declared:
            name_overrides_declared[declared_module] = set(declared)

    # Process all 5,724 source files
    prototypes: dict[str, str] = {}
    module_prototypes: dict[str, dict[str, str]] = defaultdict(dict)
    used_paths: set[str] = set()
    updated_files = 0
    moved_files = 0
    total_param_renames = 0
    total_local_renames = 0
    overridden_functions = 0
    rehash_digests: dict[str, dict[str, str]] = {}
    applied_overrides: dict[str, set[str]] = defaultdict(set)

    for r in rows:
        addr = int(r["address"], 16)
        p = src_files_by_addr.get(addr)
        if not p:
            continue
        text = p.read_text()
        fname = r["name"]
        module = r["module"]

        # Split header and code
        inc_idx = text.find("#include ")
        if inc_idx < 0:
            continue
        header_block = text[:inc_idx]
        rest = text[inc_idx:]
        lines = rest.splitlines()
        # lines[0] is #include "<mod>.h"
        code_lines = lines[1:]
        while code_lines and not code_lines[0].strip():
            code_lines.pop(0)
        code = "\n".join(code_lines)

        # Apply function renames across the body and signature
        if func_renames:
            # Find tokens present in code first for speed
            present = set(re.findall(r"\b[A-Za-z_]\w*\b", code))
            local_func_map = {k: v for k, v in func_renames.items() if k in present}
            if local_func_map:
                code = replace_identifiers(code, local_func_map)

        # Split definition line and body
        brace_idx = code.find("\n{\n")
        if brace_idx < 0:
            brace_idx = code.find("\n{")
        if brace_idx < 0:
            continue
        def_line = code[:brace_idx].strip()
        body_block = code[brace_idx + 1 :]

        # Parse signature
        sig_m = re.match(r"^(?P<ret>.+?)\s+(?P<fn>[A-Za-z_]\w*)\s*\((?P<params>.*)\)$", def_line)
        if not sig_m:
            continue
        ret_type = sig_m.group("ret").strip()
        params_str = sig_m.group("params").strip()
        returns_void = ret_type == "void"

        # Parse parameter list
        param_items: list[tuple[str, str]] = []
        if params_str and params_str != "void":
            for item in params_str.split(","):
                item = item.strip()
                nm_m = re.search(r"([A-Za-z_]\w*)\s*$", item)
                if nm_m:
                    param_items.append((item[: nm_m.start()].strip(), nm_m.group(1)))

        # Collect local variable declarations at top of body first so non-renamed locals reserve their names
        body_lines = body_block.splitlines()
        decls: list[tuple[str, str, str]] = []
        decl_re = re.compile(
            r"^\s+(?P<type>[A-Za-z_][\w\s\*]*?)\s+(?P<name>[A-Za-z_]\w*)(?P<arr>\s*\[\s*\d+\s*\])?\s*;$"
        )
        for bl in body_lines[1:]:
            stripped = bl.strip()
            if not stripped or stripped.startswith(("/*", "//")):
                continue
            if not stripped.endswith(";"):
                break
            dm = decl_re.match(bl)
            if not dm:
                break
            decls.append((dm.group("type").strip(), dm.group("name"), dm.group("arr") or ""))

        # Collect identifiers already used in function (globals, functions, types, labels, non-renamable locals)
        used_in_fn = set(all_func_names) | set(C_KEYWORDS_AND_TYPES)
        for tok in re.findall(r"\b(?:globalData|globalPointer|byteData|wordData|dwordData|qwordData|unknownData|string|label|switchTable)[A-Za-z0-9_]*\b", code):
            used_in_fn.add(tok)
        for _, lname, _ in decls:
            if not (lname.startswith(("local_", "stack", "_fStack", "_iStack", "_cStack")) or len(lname) <= 2 or lname in CUSTOM_LOCAL_RENAMES):
                used_in_fn.add(lname)

        # Check if US-corroborated IGI-RE provides semantic parameter names (with matching arity!)
        igire_param_names: list[str] | None = None
        if addr in igire_funcs and r["verification"] in ("callgraph", "registrar", "name-agrees"):
            _, ref_params, _ = igire_funcs[addr]
            if len(ref_params) == len(param_items) and len(ref_params) > 0:
                igire_param_names = [
                    expand_short_name(pname, ptype, module) for ptype, pname in ref_params
                ]

        # Rename parameters
        param_renames: dict[str, str] = {}
        new_params_rendered: list[str] = []
        for idx, (ptype, old_pname) in enumerate(param_items):
            if igire_param_names is not None:
                cand = igire_param_names[idx]
            else:
                cand = expand_short_name(old_pname, ptype, module)
            final = cand
            sfx = 2
            while final in used_in_fn or final in C_KEYWORDS_AND_TYPES:
                final = f"{cand}{sfx}"
                sfx += 1
            used_in_fn.add(final)
            if final != old_pname:
                param_renames[old_pname] = final
                total_param_renames += 1
            new_params_rendered.append(f"{ptype} {final}")

        new_params_str = ", ".join(new_params_rendered) if new_params_rendered else "void"
        new_def_line = f"{ret_type} {fname}({new_params_str})"

        local_renames = infer_local_semantics(body_block, decls, used_in_fn)
        total_local_renames += len(local_renames)

        combined_var_renames = dict(param_renames)
        combined_var_renames.update(local_renames)

        if combined_var_renames:
            body_block = replace_identifiers(body_block, combined_var_renames)

        body_block = fix_nonvoid_returns_and_builtins(body_block, returns_void)

        # Update provenance header
        signature = new_def_line
        header_block = re.sub(r"(^\s\*\sName\s+:\s)\S+$", rf"\g<1>{fname}", header_block, flags=re.M)
        header_block = re.sub(r"(^\s\*\sModule\s+:\s)\S+$", rf"\g<1>{module}", header_block, flags=re.M)
        header_block = re.sub(r"(^\s\*\sSignature\s+:\s).*$", rf"\g<1>{signature}", header_block, flags=re.M)
        header_block = re.sub(
            r"(^\s\*\sNaming\s+:\s).*$",
            rf"\g<1>{r['origin']} ({r['verification']})",
            header_block,
            flags=re.M,
        )

        new_content = f"{header_block}#include \"{module}.h\"\n\n{new_def_line}\n{body_block.strip()}\n"

        # Declared names in tools/names/<module>.json win over anything inferred above.
        new_content, declared_digest = name_overrides.apply_to_text(module, fname, new_content)
        if declared_digest is not None:
            applied_overrides[module].add(fname)
            overridden_functions += 1
            if args.rehash_names:
                rehash_digests.setdefault(module, {})[fname] = declared_digest
            else:
                name_overrides.verify_digest(module, fname, declared_digest)

        prototypes[fname] = signature
        module_prototypes[module][fname] = signature

        target_path = src_root / module / f"{fname}.c"
        if target_path.as_posix().lower() in used_paths:
            target_path = src_root / module / f"{fname}_{r['address']}.c"
        used_paths.add(target_path.as_posix().lower())

        if not args.dry_run:
            if target_path != p:
                target_path.parent.mkdir(parents=True, exist_ok=True)
                target_path.write_text(new_content)
                if p.exists():
                    p.unlink()
                moved_files += 1
            elif new_content != text:
                target_path.write_text(new_content)
                updated_files += 1
        else:
            if target_path != p:
                moved_files += 1
            elif new_content != text:
                updated_files += 1

    if not args.dry_run:
        # Clean up any empty module directories left after file moves
        for d in sorted(src_root.iterdir()):
            if d.is_dir() and not any(d.glob("*.c")):
                for old_h in d.glob("*.h"):
                    old_h.unlink()
                d.rmdir()

        # Regenerate headers
        (src_root / "natives.h").write_text(render_natives_header(prototypes))
        for mod, decls in sorted(module_prototypes.items()):
            (src_root / mod / f"{mod}.h").write_text(render_module_header(mod, decls))

        # Write updated symbols.tsv
        with sym_path.open("w", newline="") as fh:
            writer = csv.DictWriter(fh, fieldnames=fieldnames, delimiter="\t", lineterminator="\n")
            writer.writeheader()
            for r in rows:
                r["signature"] = prototypes.get(r["name"], r["signature"])
                writer.writerow(r)

    for module, declared in sorted(name_overrides_declared.items()):
        unused = sorted(set(declared) - applied_overrides.get(module, set()))
        if unused:
            raise name_overrides.OverrideError(
                f"tools/names/{module}.json declares names for {', '.join(unused)}, but no "
                f"src/{module}/*.c file carries that function; the override cannot apply"
            )
    for module in args.rehash_names:
        digests = rehash_digests.get(module, {})
        if not digests:
            raise name_overrides.OverrideError(
                f"--rehash-names {module}: no function in src/{module}/ carries a declared override"
            )
        changed = name_overrides.rehash(module, digests)
        print(f"re-blessed {changed} digest(s) in tools/names/{module}.json")

    print(
        json.dumps(
            {
                "dry_run": args.dry_run,
                "stats": dict(stats),
                "func_renames": len(func_renames),
                "moved_files": moved_files,
                "updated_files": updated_files,
                "total_param_renames": total_param_renames,
                "total_local_renames": total_local_renames,
                "declared_override_renames": overridden_functions,
                "prototypes": len(prototypes),
                "modules": len(module_prototypes),
            },
            indent=2,
        )
    )
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except name_overrides.OverrideError as error:
        print(f"\nname override rejected:\n  {error}\n", file=sys.stderr)
        raise SystemExit(2)
