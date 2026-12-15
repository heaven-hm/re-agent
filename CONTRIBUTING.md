# Contributing

This tree is generated from a binary, so contributions are held to an evidence standard
rather than a style preference.

## What is welcome

- A name for an `Unresolved_<address>` function, with the evidence that supports it.
- A correction to a name, with evidence stronger than what the current entry has.
- A structure or type recovery that replaces byte offsets.
- Tooling improvements that keep the output deterministic.

## Naming rules

A function name must follow `Module_Action`:

| Good | Bad |
| --- | --- |
| `HumanPlayer_PicklockUpdate` | `update_picklock2` |
| `SCameraLens_Track` | `cameraStuff` |
| `Config_IsGermany` | `cfg_de` |
| `QVM_Load` | `qvm_load_fn` |

Rules:

1. The first token is the game module (`HumanPlayer`, `QVM`, `Config`, `SCameraLens`).
2. The second token is a verb or a state (`Update`, `Load`, `IsGermany`, `Enter`).
3. No abbreviations that only make sense to the author.
4. No address suffixes unless the name genuinely collides.

## Evidence rules

Every name change must state its evidence. Acceptable evidence, strongest first:

1. A string in the binary that names the function.
2. The script registrar entry at `0x004B8890`.
3. A call-graph score of at least 0.80 against a candidate with a known name.
4. Behaviour observed under a debugger or harness.

An address match alone is **not** acceptable evidence for a new name. If you cannot meet
this bar, file the function under `unknown` and describe what you found in the pull request.

## Where a file goes

The module comes from the first token of the name. Families share a module:

- `Human*`, `Soldier*`, `HumanPlayer*`, `HumanAI*` -> `human`
- `Menu*`, `ControlsMenu*`, `TextBox*` -> `menu`
- `QVM*`, `QTask*`, `Task*` -> `qtask`

Prefixes with fewer than six functions go to `misc`. Do not create a new module for a
single function.

## Source format

Every file keeps this shape:

```c
/*
 * Project I.G.I. (2000) - decompiled function <address>
 *
 * Name      : <Function>
 * Module    : <module>
 * Signature : <signature>
 * Evidence  : <gate, score, confidence>
 * Naming    : <origin> (<verification>)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 <hash>
 */
#include "<module>.h"

<decompiled body>
```

- C11, four-space indentation, braces on the same line.
- Fixed-width types only (`int32_t`, `uint32_t`, `uint8_t`), never `int`, `long`, `short`.
- Descriptive identifiers; never `a1`, `v2`, `eax`, or `data_2`.
- One short comment above a block that is not self-explanatory.
- No changes to the generated body beyond the normalisation described in
  [docs/ARCHITECTURE.md](docs/ARCHITECTURE.md).

## What is not welcome

- Game assets, executables, or extracted data of any kind.
- A name without evidence.
- Reformatting unrelated files.
- Reordering generated output; the generator is deterministic and a manual reorder will be
  overwritten.

## Pull request checklist

- [ ] `python3 tools/verify_sources.py` passes.
- [ ] Every new or changed name lists its evidence in the pull request.
- [ ] The affected entries in `symbols/names.tsv` and `symbols/symbols.tsv` are updated.
- [ ] No file outside the affected module was reformatted.

## Licence

Contributions are accepted under GPL-2.0-or-later.
