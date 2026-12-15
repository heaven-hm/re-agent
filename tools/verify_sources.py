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

    symbols = load_symbols(root / "symbols" / "names.tsv")
    declarations = (root / "src" / "natives.h").read_text()

    failures = []
    seen_addresses = Counter()
    seen_names = Counter()
    modules = set()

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
            failures.append(f"{path}: address {entry} not in symbols/names.tsv")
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

    named = sum(1 for symbol in symbols.values() if not symbol["name"].startswith("Unresolved_"))
    unresolved = len(symbols) - named
    without_body = len(symbols) - len(sources)

    print(f"files            {len(sources)}")
    print(f"symbols          {len(symbols)}")
    print(f"named            {named}")
    print(f"unresolved       {unresolved}")
    print(f"without body     {without_body}")
    print(f"modules          {len(modules)}")
    print(f"addresses unique {'ok' if not any('used by' in f for f in failures) else 'FAILED'}")
    print(f"names unique     {'ok' if not any('name ' in f and 'used by' in f for f in failures) else 'FAILED'}")
    print(f"headers present  {'ok' if not failures else 'FAILED'}")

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
