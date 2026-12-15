# Target binary

Everything in this tree was recovered from one executable. This page records exactly
which one, how that was established, and how it relates to the other retail build that
circulates.

## Identity

| Property | Value |
| --- | --- |
| File name | `IGI.EXE` |
| Format | PE32 executable, Intel 80386, console/GUI subsystem |
| Size | 1,384,448 bytes |
| SHA-256 | `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01` |
| Image base | `0x00400000` |
| Link timestamp | 2000-11-23 19:49:26 UTC |
| Entry point | `0x004A50F5` |
| Compiler | Microsoft Visual C++ 6.0 |
| Imported DLLs | `KERNEL32`, `USER32`, `GDI32`, `DDRAW`, `DSOUND`, `DINPUT`, `WINMM`, `VFW32`, `OLE32`, `MSVCRT` |

## Sections

| Section | Virtual address | Size | Contents |
| --- | --- | ---: | --- |
| `.text` | `0x00401000` | 1,250,576 bytes | All recovered code |
| `.rdata` | `0x00533000` | 10,486 bytes | Read-only data, string literals |
| `.data` | `0x00536000` | 106,496 bytes | Globals, object vtables, script registrar |
| `.rsrc` | `0x00C33000` | 7,744 bytes | Menus, string tables, icons |

## Version evidence

The image is the **US retail v1.0** build.

| Evidence | Observation |
| --- | --- |
| `LANGUAGE/USA/README.TXT` | `Version 1.0 / 02/11/2000` |
| `LANGUAGE/USA/menusystem.res` | Menu entry reads `Play I'm Going In` |
| `LANGUAGE/` directory set | `USA` present; EU wording absent |
| Link timestamp | 2000-11-23, one day before the EU v1.1 build date |

The EU build differs in user-visible strings: its menu entry reads `Play Project IGI`
and its documentation reports `Version 1.1 / 24/11/2000`.

## The other retail build

A second retail build (EU v1.1) is close enough that its published symbol vocabulary can
be used as a name reference:

| Property | US v1.0 (this tree) | EU v1.1 |
| --- | --- | --- |
| SHA-256 | `dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01` | `ae93669a027d30b5f3f6c311594d9676acd72788dd7283b359f328265f6c3289` |
| Build date | 2000-11-23 | 2000-11-24 |
| Menu wording | `Play I'm Going In` | `Play Project IGI` |
| Function entries | 5,734 | 7,068 |
| Shared function addresses | 5,387 | 5,387 |
| Identical names at shared addresses | 5,129 | 5,129 |

### Evidence that the layouts are compatible

- **Script registrar.** The game registers script commands as `(name, function pointer)`
  pairs starting at `0x004B8890`. This image holds 120 pairs; 116 of those names sit at
  the same addresses in the EU symbol vocabulary.
- **Entry code.** `0x00401000` calls the app-context initialiser, opens the modules, creates
  the flow and sets its request state before returning, matching the documented start-up
  sequence.
- **Spot checks.** `0x00403B30` reads the German build flag, `0x00488E90` reads the USA
  level-flow flag, and `0x00441BF0` drives the camera lens track, all at addresses that
  the EU vocabulary assigns to the same roles.

Names taken from the EU vocabulary are never trusted on address alone: each one has to
pass the call-graph check described in [EVIDENCE.md](EVIDENCE.md).

## Address ranges used in this tree

| Range | Used for |
| --- | --- |
| `0x00401000` – `0x00532FFF` | Recovered functions |
| `0x00533000` – `0x00535FFF` | String literals referenced by `string_*` identifiers |
| `0x00536000` – `0x0054FFFF` | Globals referenced by `globalData_*` and `globalPointer_*` identifiers |
| `0x004B8890` | Script registrar table (120 name/pointer pairs) |
| `0x004A5000` – `0x004B8FFF` | C runtime and static library code, where it is not inlined |

## Not included

No part of the executable, its resources, or its data files is redistributed here. Only
addresses, names, and reconstructed C are published.
