# Hybrid-mode crash fixes

This page records confirmed defects in the recovered C11 sources and the evidence used to
fix them. All addresses and disassembly refer to US retail `IGI.EXE` v1.0:

```
SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
```

## 1. VirModel table record stride (`0x12` vs `0x48`)

### Symptom

Default hybrid mode crashed on most level loads with:

```
EXC_BAD_ACCESS (code=2, address=0x700000000c)
frame #0: f_004DBFA0 + 456
```

The visible stack was `SectorObject_CountRigidLods` (`f_004DBFA0`) via
`SectorObject_LoadLightmaps` / `Level_Load` / `LevelLoad`. `f_004DBFA0` itself was
catalog-only guest code; the corruption came from an active C11 native earlier in the
level-load path.

### Isolation

Using the runtime's native range gate (`IGI_SRC_NATIVE=LO-HI`) to bisect the 1,691 active
C11 hooks isolated the crash to the single active hook `0x004CEC10` (`VirModel_Find`), which
calls the active C11 function `0x004CEC40` (`VirModel_Get`) directly.

### Root cause

`src/virmodel/VirModel_Get.c` used:

```c
#define US_VIRMODEL_RECORD_STRIDE 0x12u   /* wrong: 18 bytes */
```

The retail x86 disassembly of `004CEC40` (`VirModel_Get`) shows the real record stride is
`0x48` bytes (72 bytes):

- Name table scan advances by 0x48 bytes per model:
  `mov edx, 0xa443b4` ... `add edx, 0x48`
- Matching record lookup computes `index * 0x48`:
  `lea eax, [edi + edi*8]`; `shl eax, 3`
  then checks `word ptr [eax + 0xa443dc]` and returns `eax + 0xa443a0`.
- New-model creation uses the same stride:
  `lea ecx, [ebp + ebp*8]`; `lea ebx, [ecx*8 + 0xa443a0]`,
  copies the name to `[ebx + 0x14]`, calls `VirModel_InitLods(ebx)`, and checks
  `word ptr [ecx*8 + 0xa443dc]`.

The decompiler had divided the byte stride by four (`0x48 / 4 = 0x12`, i.e. 18 dwords), but
the recovered C treated `0x12` as a byte offset. For any model index other than zero,
`VirModel_Get` returned a pointer into the middle of the model table instead of the real
`0x48`-byte model record. Calls that loaded a second or later model therefore received
garbage model pointers/fields and later dereferenced invalid addresses (for example
`g_mem + 0x0c`, producing the `0x700000000c` crash) in the rigid-LOD path.

### Fix

Changed the byte stride to `0x48` in `src/virmodel/VirModel_Get.c`:

```c
#define US_VIRMODEL_RECORD_STRIDE 0x48u
```

The same decompiler mistake existed in `src/virmodel/VirModel_Add.c`:

```c
entryOffset = globalData_00a4edec * 0x12;
...
return (VirModel *)(&globalData_00a443a0 + entryOffset);
```

`globalData_00a443a0` is a byte (`uint8_t`) global, so that expression added 18 bytes per
record. The retail disassembly of `004CEBA0` at `004CEBCD` uses:

```asm
lea eax, [eax + eax*8]
lea edx, [eax*8 + 0xa443a0]
```

which is `index * 0x48`. That source was fixed to:

```c
entryOffset = globalData_00a4edec * 0x48;
```

### Verification commands

Direct crash probe after the `VirModel_Get` fix (Level 5, default hybrid natives) ran without
the `EXC_BAD_ACCESS` and printed the C11 execution summary instead.

Targeted differential tests:

```sh
python3 -m pytest -q tests/native/test_VirModel_Get.py tests/native/test_virmodel.py
```

Full live campaigns:

```sh
python3 scripts/igi_live_run_testing.py --levels 1-14 --modes hybrid --seconds 30 --stop-on-crash
python3 scripts/igi_live_run_testing.py --levels 1-14 --modes original --seconds 30 --stop-on-crash
```
