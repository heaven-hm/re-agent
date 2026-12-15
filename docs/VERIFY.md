# Verifying the tree

All checks are static; no copy of the game needs to run. Two things are verified: that the
sources match the symbol table, and that the symbol table matches the binary.

## 1. Confirm the binary

```sh
shasum -a 256 IGI.EXE
# dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01  IGI.EXE
```

If the hash differs, you are looking at a different build and the addresses in this tree
may not line up.

## 2. Check the tree against the symbol table

```sh
python3 tools/verify_sources.py
```

Expected result:

```
files            5722
named            5406
unresolved        326
modules           102
addresses unique  ok
names unique      ok
headers present   ok
```

The check verifies that:

- every `.c` file has a provenance header naming the same function as the file,
- every file sits in the module directory that `symbols/symbols.tsv` assigns,
- every module directory has a `<module>.h`,
- every declared function has exactly one source file,
- no address or name is used twice,
- `symbols/names.tsv` and `symbols/symbols.tsv` agree.

## 3. Re-derive the symbol table

```sh
python3 tools/build_symbols.py \
    --catalog  IGINatives_VERIFIED.json \
    --natives  natives \
    --reference names.tsv \
    --verify   name_verification.json \
    --registrar registrar.json \
    --out      symbols
```

Expected summary:

```
total     5732
named     5406
unresolved 326
verified  4804
modules    102
```

## 4. Re-run the decompiler

```sh
analyzeHeadless /tmp/igi igi -import IGI.EXE \
    -scriptPath tools/ghidra \
    -postScript EnsureFunctions.java names_seed.tsv \
    -postScript ExportDecomp.java   decomp.jsonl
```

- `EnsureFunctions.java` creates functions at catalog addresses that automatic analysis
  missed and applies the resolved names.
- `ExportDecomp.java` writes one JSON line per function: address, name, signature,
  decompiled body, and error text.

A full run on a laptop takes about ten minutes for analysis and two minutes for the export.

## 5. Regenerate the sources

```sh
python3 tools/generate_sources.py \
    --symbols symbols/symbols.json \
    --export  decomp.jsonl \
    --out     .
```

The generator is deterministic: running it twice produces byte-identical output. Files are
named after functions, so a regeneration only changes a file whose function changed.

## 6. Expected totals

| Metric | Expected |
| --- | ---: |
| Source files | 5,722 |
| Modules | 102 |
| Lines of C | 305,332 |
| Named functions | 5,406 |
| Unresolved functions | 326 |
| Verified names | 4,804 |

A mismatch means either the binary, the catalog, or the name reference is not the one this
tree was built from.
