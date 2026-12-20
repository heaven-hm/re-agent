#!/usr/bin/env python3
"""Consistency check for the reconstructed source tree.

Verifies that src/ and symbols/ describe the same set of functions:

  * every source file has a provenance header with an address, name and module
  * the file lives in the module directory the header and symbols/ claim
  * every module directory has its module header
  * every named function is declared in src/natives.h
  * addresses and names are unique

Exit status is non-zero when a check fails.
"""
import re
import sys
from collections import Counter
from pathlib import Path

ADDRESS = re.compile(r"decompiled function ([0-9A-F]{8})")
NAME = re.compile(r"^\s\*\sName\s+:\s(\S+)$", re.M)
MODULE = re.compile(r"^\s\*\sModule\s+:\s(\S+)$", re.M)
CALL = re.compile(r"\b([A-Za-z_]\w*)\s*\(")
KEYWORDS = {
    "if", "for", "while", "switch", "return", "sizeof", "do", "else",
    "case", "break", "continue", "goto", "default", "defined",
    "__typeof__", "typeof", "_Static_assert",
}

# Type spellings that appear inside cast expressions such as
# `((uint32_t (*)())Name)(...)`; the call pattern sees the outer parentheses.
TYPE_NAMES = {
    "void", "char", "short", "int", "long", "float", "double", "signed",
    "unsigned", "bool", "uint8_t", "uint16_t", "uint32_t", "uint64_t",
    "int8_t", "int16_t", "int32_t", "int64_t", "size_t", "uintptr_t",
    "intptr_t", "CodePointer",
}

# Calls that leave the reconstructed image on purpose: the Windows DLLs the
# executable imports, the CRT entry points, the x87 pseudo-intrinsics Ghidra
# prints, and the compiler builtins. They have no function in this tree, and a
# new name appearing here is a failure until it is classified.
EXTERNAL_CALLS = {
    # Runtime guest-memory allocator (runtime/src/memory.c).
    "scratch_alloc",
    # Inline guest-memory helper declared in src/us_guest_types.h.
    "us_guest_read_u32_global",
    # Runtime guest-stack frame helpers and native-method entry logging hook
    # (runtime/src/main.c).
    "src_guest_stack_alloc", "src_guest_stack_free",
    "rt_native_method_enter",
    # x87 pseudo-intrinsics and floating-point flags printed by Ghidra.
    "ABS", "CARRY4", "NAN", "ROUND", "SQRT", "f2xm1", "fcos", "fpatan",
    "fptan", "fscale", "fsin", "log2",
    # Inline assembly that has no C body.
    "call", "swi",
    # Compiler builtins and C standard library calls/macros (declared by the
    # standard headers included through src/igi.h).
    "builtin_memcpy", "builtin_strncpy", "memcpy", "memset", "strcpy",
    "strncpy", "strcmp", "snprintf", "fprintf", "printf", "strlen",
    "vsnprintf", "va_start", "va_end", "offsetof",
    # Imported ordinal and multimedia entry points.
    "Ordinal_1", "mciSendCommandA",
    "mixerClose", "mixerGetControlDetailsA", "mixerGetDevCapsA",
    "mixerGetLineControlsA", "mixerGetLineInfoA", "mixerGetNumDevs",
    "mixerOpen", "mixerSetControlDetails",
    # KERNEL32.
    "CloseHandle", "CompareFileTime", "CreateFileA", "CreateMutexA",
    "DeleteFileA", "ExitProcess", "FindClose", "FindFirstFileA", "FindNextFileA",
    "FlushFileBuffers", "FreeEnvironmentStringsA", "FreeEnvironmentStringsW",
    "FreeLibrary", "GetACP", "GetCPInfo", "GetCommandLineA", "GetCurrentProcess",
    "GetDriveTypeA", "GetEnvironmentStrings", "GetEnvironmentStringsW", "GetLocaleInfoA",
    "GetEnvironmentVariableA", "GetFileTime", "GetFileType", "GetLastError",
    "GetLocalTime", "GetModuleFileNameA", "GetModuleHandleA", "GetOEMCP",
    "GetProcAddress", "GetStartupInfoA", "GetStdHandle", "GetStringTypeA",
    "GetStringTypeW", "GetTickCount", "GetVersion", "GetVersionExA", "HeapAlloc",
    "HeapCreate", "HeapDestroy", "HeapFree", "HeapReAlloc", "LCMapStringA",
    "LCMapStringW", "LoadLibraryA", "MultiByteToWideChar", "OutputDebugStringA",
    "QueryPerformanceCounter", "RaiseException", "ReadFile", "RtlUnwind",
    "SetEndOfFile", "SetFilePointer", "SetHandleCount", "SetStdHandle",
    "TerminateProcess", "UnhandledExceptionFilter", "VirtualAlloc", "VirtualFree",
    "WideCharToMultiByte", "WriteFile",
    # USER32 / GDI32.
    "AdjustWindowRect", "ClientToScreen", "CreateICA", "CreateWindowExA",
    "DebugBreak", "DefWindowProcA", "DeleteDC", "DispatchMessageA",
    "GetClientRect", "GetDC", "GetDeviceCaps", "GetForegroundWindow",
    "GetMessageA", "GetSystemMetrics", "GetWindowLongA", "InvalidateRect",
    "LoadCursorA", "LoadIconA", "MessageBoxA", "PeekMessageA", "PostMessageA",
    "PostQuitMessage", "RegisterClassA", "ReleaseDC", "SetFocus",
    "ReleaseMutex", "SetForegroundWindow", "SetWindowPos", "SetWindowTextA", "ShowCursor",
    "ShowWindow", "TranslateMessage", "UnregisterClassA", "UpdateWindow",
    # COM, DirectDraw, DirectInput, and the VFW AVIFile API.
    "CoCreateInstance", "CoInitialize", "CoUninitialize", "DirectDrawCreateEx",
    "DirectDrawEnumerateExA", "DirectInputCreateA", "DirectInputCreateEx",
    "AVIFileExit", "AVIFileGetStream", "AVIFileInfoA", "AVIFileInit",
    "AVIFileOpenA", "AVIFileRelease", "AVIStreamInfoA", "AVIStreamRead",
    "AVIStreamReadFormat", "AVIStreamRelease", "ICClose", "ICDecompress",
    "ICLocate", "ICSendMessage",
}


def load_symbols(path: Path):
    symbols = {}
    with path.open() as handle:
        header = handle.readline().rstrip("\n").split("\t")
        for line in handle:
            values = dict(zip(header, line.rstrip("\n").split("\t")))
            symbols[values["address"]] = values
    return symbols


def main() -> int:
    root = Path(__file__).resolve().parent.parent
    sources = sorted((root / "src").glob("*/*.c"))
    if not sources:
        print("no sources found under src/", file=sys.stderr)
        return 1

    symbols = load_symbols(root / "symbols" / "symbols.tsv")
    declarations = (root / "src" / "natives.h").read_text()
    declared = set(CALL.findall(declarations))
    for shared_name in ("igi.h", "win32.h"):
        shared = (root / "src" / shared_name).read_text()
        declared |= set(re.findall(r"static inline [^(\n]*?\b([A-Za-z_]\w*)\s*\(", shared))

    project_macros = set()
    for source_file in (root / "src").rglob("*.[ch]"):
        project_macros |= set(
            re.findall(r"^\s*#\s*define\s+([A-Za-z_]\w*)", source_file.read_text(errors="replace"), re.M)
        )
    declared |= project_macros

    failures = []
    seen_addresses = Counter()
    seen_names = Counter()
    modules = set()
    unresolved_calls = Counter()

    for path in sources:
        text = path.read_text()
        address = ADDRESS.search(text)
        name = NAME.search(text)
        module = MODULE.search(text)
        if not (address and name and module):
            failures.append(f"{path}: missing provenance header")
            continue

        entry = address.group(1)
        function = name.group(1)
        directory = path.parent.name
        seen_addresses[entry] += 1
        seen_names[function] += 1
        modules.add(directory)

        if entry not in symbols:
            failures.append(f"{path}: address {entry} not in symbols/symbols.tsv")
            continue
        symbol = symbols[entry]
        if symbol["name"] != function:
            failures.append(f"{path}: header name {function} != symbols name {symbol['name']}")
        if symbol["module"] != directory:
            failures.append(f"{path}: module {directory} != symbols module {symbol['module']}")
        if module.group(1) != directory:
            failures.append(f"{path}: header module {module.group(1)} != directory {directory}")
        if path.stem != function and not path.stem.startswith(function + "_"):
            failures.append(f"{path}: file name does not match function {function}")
        if not re.search(r"\b" + re.escape(function) + r"\s*\(", declarations):
            failures.append(f"{path}: missing declaration in src/natives.h")

        # Every call must resolve to a recovered function or a known external.
        body = text.split("#include", 1)[-1]
        body = re.sub(r"/\*.*?\*/", " ", body, flags=re.S)
        for match in CALL.finditer(body):
            called = match.group(1)
            if called in declared or called in KEYWORDS or called in TYPE_NAMES or called in EXTERNAL_CALLS:
                continue
            if called == function or path.stem.startswith(called + "_") or called.startswith(path.stem + "_"):
                continue
            unresolved_calls[called] += 1

    for entry, count in seen_addresses.items():
        if count > 1:
            failures.append(f"address {entry} used by {count} files")
    for name, count in seen_names.items():
        if count > 1:
            failures.append(f"name {name} used by {count} files")

    for directory in sorted(modules):
        header = root / "src" / directory / f"{directory}.h"
        if not header.is_file():
            failures.append(f"missing module header {header}")

    for called, count in unresolved_calls.most_common():
        failures.append(f"call to {called} ({count} times) has no declaration and is not a known external")

    # Enforce full descriptive variable/parameter names and zero Win32 header inclusion
    ghidra_re = re.compile(r"\b(?:arg\d+|param_\d+|iVal\d+|uVal\d+|uPtr\d+|bPtr\d+|cPtr\d+|fVal\d+|dVal\d+|iVar\d+|uVar\d+)\b")
    short_var_count = 0
    ghidra_var_count = 0
    for path in sources:
        text = path.read_text()
        inc = text.find("#include ")
        code = text[inc:].split("\n", 1)[1] if inc >= 0 else text
        fname_match = NAME.search(text)
        fname = fname_match.group(1) if fname_match else ""
        hdr = code.split("{", 1)[0]
        pm = re.search(r"\(([^)]*)\)", hdr)
        if pm:
            for param in pm.group(1).split(","):
                tok = param.strip().split()[-1].lstrip("*") if param.strip() else ""
                if tok and tok != "void" and len(tok) <= 2:
                    short_var_count += 1
                    failures.append(f"{path}: short parameter name '{tok}'")
        body = ""
        sig = re.search(r"\b" + re.escape(fname) + r"\s*\(", code) if fname else None
        if sig:
            paren_depth = 0
            scan = code.find("(", sig.start())
            while scan < len(code):
                if code[scan] == "(":
                    paren_depth += 1
                elif code[scan] == ")":
                    paren_depth -= 1
                    if paren_depth == 0:
                        break
                scan += 1
            open_brace = code.find("{", scan + 1)
            if open_brace != -1:
                brace_depth = 0
                close_brace = open_brace
                while close_brace < len(code):
                    if code[close_brace] == "{":
                        brace_depth += 1
                    elif code[close_brace] == "}":
                        brace_depth -= 1
                        if brace_depth == 0:
                            body = code[open_brace + 1:close_brace]
                            break
                    close_brace += 1
        if not body and "{" in code:
            body = code.split("{", 1)[1]
        for line in body.splitlines():
            dm = re.match(r"^\s+(?:[A-Za-z_]\w*[\s*]+)+([A-Za-z_]\w*)\s*(?:\[\s*\d+\s*\])?\s*;", line)
            if dm and len(dm.group(1)) <= 2:
                short_var_count += 1
                failures.append(f"{path}: short local name '{dm.group(1)}'")
        if ghidra_re.search(code):
            ghidra_var_count += 1
            failures.append(f"{path}: raw Ghidra placeholder identifier")

    win32_includes = 0
    for tree in ("src", "runtime", "shim"):
        for hdr_or_c in (root / tree).rglob("*.[ch]"):
            if "<windows.h>" in hdr_or_c.read_text(errors="replace"):
                win32_includes += 1
                failures.append(f"{hdr_or_c}: forbidden #include <windows.h>")

    named = sum(1 for symbol in symbols.values() if not symbol["name"].startswith("Unresolved_"))
    unresolved = len(symbols) - named
    without_body = len(symbols) - len(sources)

    print(f"files            {len(sources)}")
    print(f"symbols          {len(symbols)}")
    print(f"named            {named}")
    print(f"unresolved       {unresolved}")
    print(f"without body     {without_body}")
    print(f"modules          {len(modules)}")
    print(f"addresses unique {'ok' if not any('used by' in failure for failure in failures) else 'FAILED'}")
    print(f"names unique     {'ok' if not any('name ' in failure and 'used by' in failure for failure in failures) else 'FAILED'}")
    print(f"calls resolved   {'ok' if not unresolved_calls else 'FAILED'}")
    print(f"headers present  {'ok' if not any('missing module header' in failure for failure in failures) else 'FAILED'}")
    print(f"full identifiers {'ok' if short_var_count == 0 and ghidra_var_count == 0 else 'FAILED'}")
    print(f"no windows.h     {'ok' if win32_includes == 0 else 'FAILED'}")

    if failures:
        print("\nfailures:", file=sys.stderr)
        for failure in failures[:50]:
            print(f"  {failure}", file=sys.stderr)
        if len(failures) > 50:
            print(f"  ... {len(failures) - 50} more", file=sys.stderr)
        return 1
    return 0


if __name__ == "__main__":
    sys.exit(main())
