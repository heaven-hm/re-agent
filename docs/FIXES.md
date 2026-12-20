# Runtime, input, and harness fixes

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

### Regression history

- `VirModel_Get`: commit `9ffc4001b03f1b30a844efa38846415c08bdedc7` introduced the named
  `#define US_VIRMODEL_RECORD_STRIDE 0x12u` and used it as a byte stride, losing the
  decompiler's dword-to-byte scaling. Commit
  `d43a120c852c7ac500475fe590d0f28421b2770b` corrected it to `0x48u`.
- `VirModel_Add`: the exact introducing change is
  `b4169debe9756ca9d9c9f2d70093ccb0777bc640`, which changed `src/globals.h` from
  `extern uint32_t globalData_00a443a0;` to
  `#define globalData_00a443a0 (*(uint8_t *)(g_mem + 0x00A443A0u))`.
  Earlier commits (`2fe48cc6c`, `5ba04253a`) multiplied by `0x12` while adding to a
  `uint32_t` symbol, so pointer arithmetic scaled by four bytes per element and happened
  to produce the correct byte offset (`0x12 * 4 = 0x48`). After the macro became
  `uint8_t`, `&globalData_00a443a0 + entryOffset` added the `0x12` as bytes. This defect
  was not introduced by `9ffc4001` and is attributed here only to `b4169debe`.

### Regression catch proof

The new differential tests were exercised against the bug by temporarily editing
`US_VIRMODEL_RECORD_STRIDE` back to `0x12u`, rebuilding `build/igi1`, and running:

```sh
python3 -m pytest -q tests/native/test_VirModel_Get.py tests/test_virmodel_stride.py
```

The result was `4 failed, 2 passed`: all three new `VirModel_Get` differential cases
failed (for example `eax src=00A443C4 x86=00A44430` for the third model), and the source
guard failed with `assert 18 == 72`. Restoring `0x48u`, rebuilding, and rerunning gave
`6 passed`. The tests cover index-1 lookup, index-2 lookup, insertion after two existing
models, and the named constant, so both the original regression and the `0x12` byte-stride
form are caught.

## 2. Scripted input, timing, logging, and live-run harness

### Input actions (`shim/src/platform_common.c`)

`platform_scripted_input()` only handled `lmb` and relative mouse motion. `rmb` (and
`mmb`) were not recognized, so they fell through to the bare-hex DIK parser, became
`DIK 0x00`, and posted no mouse button messages. The same fallback accepted malformed
actions as `DIK 0x00`, leaving a stuck key state.

Fixed in `shim/src/platform_common.c`:

- `lmb`, `rmb`, and `mmb` map to `WM_LBUTTONDOWN/UP` (`0x0201/0x0202`),
  `WM_RBUTTONDOWN/UP` (`0x0204/0x0205`), and `WM_MBUTTONDOWN/UP` (`0x0207/0x0208`),
  updating `g_mouse.buttons` and posting the same `lParam` coordinates as the SDL path.
- Malformed numeric actions and malformed `key+K`/`key-K` actions log `[input-error]`
  and are skipped instead of becoming `DIK 0x00`; every press/release logs
  `[input-release]`.
- The input timeline is anchored to process-relative `win32_tick_count()` instead of the
  first message pump. Under LLDB, startup delay previously pushed planned actions past
  the 30 s harness deadline and delivered only 22/37 configured actions.

Verified with the dedicated Unicorn differential tests:

- `tests/native/test_Mouse_WinProcCB.py` compares the active C11 `Mouse_WinProcCB`
  (`0x0048FED0`) against US retail x86 for LMB/RMB/MMB down/up, wheel delta truncation,
  and unhandled messages.
- `tests/native/test_Keys_WndProc.py` compares `Keys_WndProc` (`0x0048A730`) against
  US retail x86 for the fixed menu-key `WM_KEYDOWN` mappings, printable `WM_CHAR`,
  filtered control characters, and ignored messages.
- `tests/test_scripted_input.py` runs the headless game with scripted
  `rmb`/`lmb`/`mmb`, key hold/release, bare-hex tap, malformed `key+ZZ`, and unknown
  `bogus`, and asserts all input/release/error records plus the posted Win32 mouse
  messages reaching `Mouse_WinProcCB`.

### Logging throttle (`runtime/include/config.h`, `runtime/src/main.c`)

With `log_delay=0.3`, the global log throttle delayed `[input]` and gameplay diagnostics
behind verbose C11 call traces. Added `rt_log_cat_now()`, which applies the same
master/category/severity/level/filter switches as `rt_log_cat()` but bypasses
`log_delay`. It is used for input/release/error events, player/movement/physics/
collision/animation diagnostics, and loading-screen progress markers in
`runtime/src/diag.c` and `runtime/src/igi_fixes.c`.

### Live-run classifier (`scripts/igi_live_run_testing.py`)

Expanded the lldb batch diagnostics and run classification:

- `analyze_log()` captures stop reason, complete frame/register context, lldb errors,
  runtime `FATAL`, config errors, `[input-error]`, assertion/abort signals, exit status,
  execution-mode mismatch, and gameplay markers.
- `classify_run()` distinguishes crashes, fatals, errors, hangs, clean exits, mode
  mismatches, incomplete scripted input, and missing gameplay progress.
- The run deadline is anchored to the first timestamped runtime log line
  (`log_has_game_start()`), with `startup_seconds` recorded separately. Previously
  lldb target/breakpoint startup (observed 3-17 s) consumed the 30 s run window and
  cut off scripted input even though the game was healthy.
- `scripts/config.ini` uses `settle = 18` so lldb startup plus level loading finish
  before the 37-action scripted timeline begins; the timeline still ends before 30 s.
- Hang classification does not treat post-input silence as a hang when all expected
  inputs were delivered and gameplay progress was observed (original mode has no C11
  trace stream after the input timeline).
- Added `--require-gameplay`, `--breakpoint`, `--no-fatal-breakpoints` (default
  breakpoints on `abort`, `__assert_rtn`, `__stack_chk_fail`), and made
  `--stop-on-crash` stop the sweep on any non-passing run.
- `tests/test_live_run_harness.py` covers the 37-action config plan including `rmb`,
  crash parsing, runtime fatal/input errors, lldb errors, nonzero/zero exit status,
  mode mismatch, input-completion accounting, and gameplay-marker checks.

### Live verification

```sh
python3 -m pytest -q tests/native/test_VirModel_Get.py \
  tests/native/test_Mouse_WinProcCB.py tests/native/test_Keys_WndProc.py \
  tests/test_virmodel_stride.py tests/test_live_run_harness.py \
  tests/test_scripted_input.py -rs
# 19 passed

python3 -m pytest -q tests/test_player_diagnostics.py tests/test_runtime_config.py \
  tests/test_native_method_logging.py tests/test_native_inventory.py \
  tests/test_live_run_harness.py tests/test_scripted_input.py \
  tests/test_virmodel_stride.py -rs
# 54 passed
```

Headless original and hybrid runs on Level 2:

```sh
python3 scripts/igi_live_run_testing.py --levels 2 --modes original hybrid \
  --seconds 30 --require-gameplay --stop-on-crash
```

Both modes reported `ran` with `mode_verified=true` and 37/37 `[input]` actions plus
17/17 input releases, no crash, no lldb/runtime errors, and `missing_input_events=0`
(`scratch/reports/last_run.json`):

- `original`: `scratch/reports/20261220-210341-original-L2.log` - 2 loading-screen
  events, 1 player creation, 12 player samples, 68 movement events, 0 C11 traces.
- `hybrid`: `scratch/reports/20261220-210341-hybrid-L2.log` - 2 loading-screen events,
  1 player creation, 12 player samples, 69 movement events, 71 C11 traces.
