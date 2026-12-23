#!/usr/bin/env python3
"""Apply the declared name overrides in ``tools/names/<module>.json`` to ``src/``.

This is the stage that makes readable names survive regeneration. ``tools/generate_sources.py``
rebuilds every file in ``src/`` from the Ghidra export, so a name typed into a source file by
hand lives until the next regeneration and no longer. A name written here is re-applied on
every pass, which is what makes it a fix rather than an edit.

The stage is deterministic and idempotent: a file already carrying its declared names is
left byte-identical, and the pinned digest that guards each declaration is verified on every
run so a name can never migrate onto code that has since changed.

Usage::

    python3 tools/apply_name_overrides.py                 # apply and verify
    python3 tools/apply_name_overrides.py --check         # report drift, write nothing
    python3 tools/apply_name_overrides.py --rehash nodegrid
"""

from __future__ import annotations

import argparse
import sys
from pathlib import Path

import name_overrides

ROOT = Path(__file__).resolve().parent.parent
SRC = ROOT / "src"


def module_files(module: str) -> list[Path]:
    return sorted(path for path in (SRC / module).glob("*.c"))


def run(modules: list[str], write: bool, rehash: bool) -> int:
    changed_files = 0
    settled_files = 0
    digests: dict[str, dict[str, str]] = {}
    problems: list[str] = []

    for module in modules:
        declared = name_overrides.load_module(module)
        files = module_files(module)
        if not files:
            problems.append(f"tools/names/{module}.json: src/{module}/ carries no source files")
            continue
        seen: set[str] = {path.stem for path in files} & set(declared)
        for path in files:
            text = path.read_text()
            function = path.stem
            try:
                new_text, digest = name_overrides.apply_to_text(module, function, text)
            except name_overrides.OverrideError as error:
                problems.append(str(error))
                continue
            if digest is None:
                continue
            digests.setdefault(module, {})[function] = digest
            if not rehash:
                try:
                    name_overrides.verify_digest(module, function, digest)
                except name_overrides.OverrideError as error:
                    problems.append(str(error))
                    continue
            if new_text != text:
                changed_files += 1
                print(f"{'would rename' if not write else 'renamed'}: src/{module}/{path.name}")
                if write:
                    path.write_text(new_text)
            else:
                settled_files += 1
        missing = sorted(set(declared) - seen)
        if missing:
            problems.append(
                f"tools/names/{module}.json declares {', '.join(missing)}, but no file under "
                f"src/{module}/ carries that function; the declaration cannot apply"
            )

    if rehash:
        for module, module_digests in digests.items():
            pinned = name_overrides.rehash(module, module_digests)
            print(f"re-blessed {pinned} digest(s) in tools/names/{module}.json")

    if problems:
        print("\nname overrides rejected:", file=sys.stderr)
        for problem in problems:
            print(f"  {problem}", file=sys.stderr)
        return 2

    print(
        f"\n{changed_files} file(s) {'renamed' if write else 'need renaming'}, "
        f"{settled_files} already settled, digests verified"
    )
    return 0


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    parser.add_argument("--module", action="append", default=[], help="limit to one module")
    parser.add_argument("--check", action="store_true", help="report what would change without writing")
    parser.add_argument("--rehash", action="append", default=[], metavar="MODULE",
                        help="re-pin the digest for a module after a confirmed behaviour change")
    parser.add_argument("--src-root", default="", metavar="PATH",
                        help="apply to another source tree, such as a freshly generated one")
    parser.add_argument("--names-dir", default="", metavar="PATH",
                        help="read declarations from another directory, for a scratch tree")
    args = parser.parse_args()

    if args.src_root:
        global SRC
        SRC = Path(args.src_root).resolve()
    if args.names_dir:
        name_overrides.NAMES_DIR = Path(args.names_dir).resolve()
        name_overrides._CACHE.clear()

    if args.rehash:
        modules = args.rehash
        missing = [module for module in modules if not name_overrides.override_path(module).is_file()]
        if missing:
            print(f"no override file for {', '.join(missing)}", file=sys.stderr)
            return 2
        return run(modules, write=False, rehash=True)

    modules = args.module or name_overrides.declared_modules()
    if not modules:
        print("no name overrides declared under tools/names/")
        return 0
    return run(modules, write=not args.check, rehash=False)


if __name__ == "__main__":
    raise SystemExit(main())
