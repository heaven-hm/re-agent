# Declared name overrides

Every file under `src/` is written by `tools/generate_sources.py` from the Ghidra export, so a
readable variable name has to be declared here rather than typed into the source. This
directory holds one `<module>.json` per module; `tools/apply_name_overrides.py` applies them
after every regeneration, and `tools/resolve_us_names.py` applies the same declarations during
the full naming pass.

## Shape

```json
{
  "module": "datetime",
  "functions": {
    "DateTime_Get": {
      "address": "0052D440",
      "body_digest": "b818…",
      "parameters": [
        {"index": 0, "original": "dateTime", "type": "DateTime *", "name": "date_time"}
      ],
      "locals": [
        {"original": "deltaTime", "type": "uint32_t *", "name": "date_address"},
        {"original": "localVar_14", "type": "_SYSTEMTIME", "name": "system_time"}
      ]
    }
  }
}
```

- `address` must equal the `decompiled function <addr>` header of the file. A declaration pinned
  to the wrong address is rejected rather than applied to a different function.
- `parameters` are keyed by position, `original` and `type`; `locals` by declared name and type.
  `original` is the identity the file carries when the pass runs — after
  `tools/resolve_us_names.py` in the documented chain, or the generator's own name if that stage
  was skipped.
- `body_digest` pins the body the names were written against: the file with every declared
  parameter and local canonicalised to `slot_<n>` in declaration order. A rename cannot
  invalidate its own pinning; a changed branch, callee, global or constant does. A mismatch is a
  hard error naming both digests.

## Workflow

```sh
python3 tools/check_names.py --module <module>          # what residue is left
python3 tools/apply_name_overrides.py --check           # does every declaration still hold
python3 tools/apply_name_overrides.py                   # apply
python3 tools/apply_name_overrides.py --rehash <module> # after a confirmed behaviour change
python3 tools/check_names.py --write-baseline           # re-pin the ratchet after a module reaches zero
```

A rename pass changes names and nothing else. `tools/check_names.py` and the canonical digest
both make that checkable: apply the pass, then confirm the changed files differ only by declared
names, and keep the differential suite green (`pytest tests`).
