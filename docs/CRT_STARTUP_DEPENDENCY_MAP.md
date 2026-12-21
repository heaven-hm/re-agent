# CRT / Process / Startup Dependency Map — strict-native boot frontier

Scope: issue #19 Workstream A (native C11 execution). This document maps the Windows
CRT / process / startup services the original US retail `IGI.EXE` (SHA-256
`dea34892…15a01`, image base `0x400000`, PE entry `0x004A50F5`) requires to reach
`Game_Start`, identifies the existing host boundaries to reuse, and scopes the
**minimal** compatibility services for the runtime/HLE layer.

It is a planning + evidence artifact only. It does **not** remove guest fallback,
force-promote reserved/unverified bodies, stub `WinMain` to fake a boot, or claim
strict-native full-process execution works. The large host-startup/Win32 runtime
implementation is a separate workstream (sequenced after the PR #20 integration
merges); interactive window/D3D/input/message-loop boot is verified on a desktop
GUI/lldb session, not headless Unicorn.

Evidence sources (this tree, develop `2196c1ce2` + doc commit):

- Generator gate: `tools/gen_src_bridge.py:32-44` (`load_reserved_addresses`:
  `tick_rate.GATES`/`HOOKS` + parsed hook/gate addresses) and
  `tools/gen_src_bridge.py:821-822` (range reject
  `0x004A5000 <= addr < 0x004AF7B0` → `stage=reserved`,
  `reason=crt-or-reserved`, `addressable=false`).
- Rejection inventory: `build/gen/src_native_rejections.json`
  (`Crt_WinMainStartup 0x004A50F5` record at ~line 32172:
  `stage=reserved primary_reason=crt-or-reserved addressable=false`);
  catalog list `build/gen/catalog_src_files.txt` (`src/core/Crt_WinMainStartup.c`).
- Symbols / recovered bodies: `symbols/symbols.tsv` (`us-crt-anchor`,
  `us-caller-verified-crt`, `us-multisignal-verified`, import/callback tags),
  `src/core/Crt_WinMainStartup.c`, `src/core/AppMain_WinMain.c`.
- Runtime dispatch / policy: `runtime/src/cpu.c:377-399,408-482`
  (`thunk_entry` → guest func hash (`f_*` recompiled / `rt_src_*` native) →
  `rt_native_fail`), `runtime/src/main.c:109-143` (`rt_native_strict`,
  `rt_native_fail`), `runtime/src/main.c:648-681` (`IGI_NATIVE` /
  `IGI_EXEC_MODE=native` strict policy: guest game code forbidden,
  `IGI_NATIVE=0` ignored, `-FN` decline fails loudly),
  `runtime/include/recomp.h:57-62,478-482` (`g_native_allow_guest_ref` only set by
  the difftest oracle; `rt_hle_*` host CRT HLE contract).
- Existing host reuse: `runtime/src/crt_hle.c` (`rt_hle_stricmp`,
  `rt_hle_memset`), `tools/recomp/gen.py:108-113,1985-2127` (MSVC-byte-digest HLE
  table + `IGI_HLE=0` A/B + generated HLE entry),
  `runtime/src/src_win32_bridge.c:41-68` (`find_import_thunk`),
  `runtime/include/runtime.h:22-24` (`THUNK_BASE=0xFE000000`,
  `THUNK_STRIDE=4`, `THUNK_MAX=8192`), `src/win32_guest_remap.h`, `shim/`,
  `runtime/src/win32_*`, and the SDL2/OpenGL cross-platform backend.

---

## 1. The strict-native halt, precisely

`IGI_EXEC_MODE=native` selects `RT_EXEC_NATIVE`; `native_setting()`
(`main.c:658-666`) logs `native execution policy: strict (guest game code
forbidden)` and `rt_native_strict()` (`main.c:109-111`) is true
(`exec_mode==NATIVE && !g_native_allow_guest_ref`; the allow-ref flag is set only
by the in-process differential oracle, `difftest.c:273-275` / `capture.c:160-162`,
never in production strict boot).

The PE entry `0x004A50F5` is `Crt_WinMainStartup`, tagged `us-crt-anchor`, but:

- it is **not** in `src_native_hooks.json` / `active_src_files.txt`;
- the generator rejects it `reserved / crt-or-reserved / addressable=false`
  (whole static CRT/anchor range gate);
- in strict native mode (`rt_native_strict()`), `rt_dispatch` serves it from the
  audited host service `rt_crt_host_winmain_startup` (`runtime/src/crt_startup.c`)
  instead of its guest body (`cpu.c:321-330`);
- the host service reproduces the recovered Stage-0 bootstrap and calls the
  game's WinMain, `AppMain_WinMain @ 0x0048F530`, through
  `guest_call_host_native`. That entry requires strict native policy and
  `src_is_active_addr(fn)` *before* dispatching; `AppMain_WinMain` is
  catalog-only (rejected `uses-x87`), so it calls
  `rt_native_fail(... "no registered native C11 implementation")` →
  `FATAL: native mode: cannot execute AppMain_WinMain @ 0048F530 (caller FDFDFD00)`,
  exit code 1, without ever reaching `rt_dispatch`.

This is the **process/CRT + Win32 platform bootstrap boundary**, not a missing
game-logic native. The active `rt_src_*` gameplay/script/render natives are a
different layer and are already differential-verified; the entry never reaches
them.

### Strict-native dispatch audit (`guest_call_host` / `rt_dispatch`)

The CRT bootstrap reaches game code through `guest_call_host_native`
(`main.c`), which shares the stack-preparation of `guest_call_host` and then
requires strict native policy plus a registered C11 native before
`rt_dispatch` (`cpu.c:321`) is entered. In strict native mode:

1. **Host thunks run.** `rt_dispatch` serves `THUNK_BASE` addresses from
   `thunk_lookup`; these are host implementations of PE imports/COM methods
   (`runtime/src`, `shim/src`), not guest x86.
2. **The CRT anchor is host code.** `rt_crt_host_anchor_lookup(target) == target`
   is served by `rt_crt_host_winmain_startup` only while `rt_native_strict()`;
   in hybrid/original mode the branch is skipped and the guest (recompiled)
   path is preserved.
3. **The native-only entry refuses unregistered targets.** If `fn` is not an
   active C11 native, `guest_call_host_native` fails with the diagnostic above
   before any dispatch; it also refuses to run outside strict-native mode
   instead of risking guest code.
4. **Every generated guest entry fails closed.** `tools/recomp/gen.py` emits, for
   each generated function, a strict guard before the recompiled body: if a
   registered native hook (`hle`/`NATIVE`/`BLOCK_HOOKS`/`rt_src_` C11) did not
   run, it calls `rt_native_fail`. A registered hook that declines also fails in
   strict mode (`gen_src_bridge.py` emits the same guard after the hook).
   Therefore no recompiled guest instruction executes in native mode.
5. **The blocker is explicit.** `AppMain_WinMain @ 0x0048F530` has no native, so
   the boot stops there with the fatal above. It stays a blocker until it is
   implemented, verified and registered.
6. **Zero guest x86 dispatches.** With guest-call and dispatch logging on, the
   native-mode boot emits no `guest x86 call` line and no `-> guest x86`
   dispatch event, and reports `src C11 execution summary: 0 calls`.
   `tests/test_native_mode.py` asserts all of this plus the fatal blocker.

### AppMain_WinMain dependency chain

`AppMain_WinMain @ 0x0048F530` is the platform/game seam and the current strict
boot blocker. Its own x87 stack summary is balanced (0) but **unproven**: many
callees have unknown x87 effects. Its ABI record is `uses-x87`, and after that is
waived the body-level checks (`takes-func-ptr`, non-active callee ABIs) apply.
Direct callees ("active native" = registered C11 native):

| Callee | Name | Status |
|---|---|---|
| `0x00401000` | Game_Start | active native |
| `0x00401050` | Game_Update | uses-CodePointer |
| `0x0048F0C0` | AppContext_SetCmdLine | active native |
| `0x0048F0D0` | AppContext_SethInstance | active native |
| `0x0048F0E0` | AppContext_SethWnd | active native |
| `0x0048F0F0` | AppContext_SetFileSysCfg | active native |
| `0x0048F100` | AppContext_SetName | active native |
| `0x0048F120` | AppContext_SetFullscreen | narrow-stack-param |
| `0x0048F130` | AppContext_IsFullscreen | active native |
| `0x0048F140` | AppContext_SetActive | uses-CodePointer |
| `0x0048F170` | AppContext_IsActive | active native |
| `0x0048F1A0` | AppContext_SetDebugged | narrow-stack-param |
| `0x0048F1C0` | AppContext_SetCompileScripts | narrow-stack-param |
| `0x0048F1E0` | AppContext_SetDebugText | narrow-stack-param |
| `0x0048F200` | AppContext_SetUnused44 | active native |
| `0x0048F210` | AppContext_SetPlayIntro | active native |
| `0x0048F240` | AppContext_SetLightmapsUsed | narrow-stack-param |
| `0x0048F260` | AppContext_SetTerrainLightmapsUsed | narrow-stack-param |
| `0x0048F280` | AppContext_SetWinInput | active native |
| `0x0048F290` | AppContext_SetUnused4C | active native |
| `0x0048F2A0` | AppContext_SetUnused50 | active native |
| `0x0048F2B0` | AppContext_SetGerman | active native |
| `0x0048F300` | AppContext_SetCountry | gate-fail |
| `0x0048F360` | AppMain_ParseCmdLineArgs | local-stack-array |
| `0x00498460` | FPU_SetTruncate | active native |
| `0x00498480` | DirectX_GetVersion | stack-frame-pseudo-locals |
| `0x004A53B3` | Game_DataSymbolLoad | crt-or-reserved |
| `0x004A5AD5` | Crt_ProcessExit | crt-or-reserved |
| `0x004AF7B0` | Error_Show | `src/error/Error_Show.c` exists but is unparsed-source (not addressable) |

Function-pointer edges: `AppMain_WinProc` (stdcall, `ret 16`) is installed as
`WNDCLASSA.lpfnWndProc`, and `Main_ParseWindowCB`, `Main_ParseWinInputCB`,
`Main_ParseGermanyCB`, `Main_ParseHardcoreGermanCB` and `Main_ParseUSACB` are passed
to `AppMain_ParseCmdLineArgs`. The bridge rejects functions that take another
function's address (`takes-func-ptr`), so this representation is required before
`AppMain_WinMain` can be promoted.

Implemented in this slice: `FPU_SetTruncate @ 0x00498460` (the boot path calls it
right after window creation). Retail is
`fnstcw [0x006E5BC4]; or word [0x006E5BC4], 0xC00; fldcw [0x006E5BC4]` with a
balanced x87 stack. The recovered body read an uninitialized local; it now uses
the `igi_x87_control`/`igi_x87_set_control` runtime service, keeps the saved
global in sync, and is listed in `tools/x87_verified_functions.txt` after a
passing differential test.

Remaining blockers for `AppMain_WinMain` itself: the x87-stack proof (callees
above are unproven), the function-pointer representation, and the blocked
callees in the table. Strict-native boot therefore still fails at
`AppMain_WinMain` with the explicit diagnostic above; no stub or guest fallback
is used.

### Classification caveat — `crt-or-reserved` is an over-broad shared reason

`load_reserved_addresses()` (`gen_src_bridge.py:32-44`) builds `reserved` from
`tick_rate.GATES` / `tick_rate.HOOKS` (+ addresses parsed from their definitions),
and the range gate (`gen_src_bridge.py:821-822`) adds `0x004A5000–0x004AF7B0`.
Both feed the same `reject(... "reserved", "crt-or-reserved")` reason. The
~352 unique reserved records in `src_native_rejections.json` therefore contain
**two distinct populations** that reports currently conflate:

1. **Static compiler/CRT + process/startup + import-jump block** in/near
   `0x4A5000–0x4AF7B0`: `Crt_*`, many `Unresolved_004Axxxx` MSVC CRT/internal
   helpers, `ImportThunk_*` jump stubs, `Camera_*` CRT-named helpers,
   `MathSys_Invoke*`, `_fsopen`, `_output`, etc. Only five carry the explicit
   `us-crt-anchor` symbol tag (`Crt_SetJmp3 0x4A5000`, `Crt_LongJmp 0x4A507C`,
   `Crt_WinMainStartup 0x4A50F5`, `Crt_StringCompareInsensitive 0x4A5980`,
   `Crt_MemorySet 0x4ACD10`); the rest are range-reserved. **This is the startup
   dependency focus of this map.**
2. **Runtime-instrumented game tick/dispatch functions** spread across the whole
   image (`*_Run`, `*_RunHandler`, `*_Update`, `*_Draw`, `*_Collide`,
   `*_Process`, `*_Emit`, `*_Build`, `*_Task`, `*_Step`, D3D/Pixel/AI/vehicle/menu
   handlers, e.g. `CarAI_Run 0x425DE0`, `Human_Run*`, `Gun*_RunHandler`,
   `Direct3DRender_*`, `D3DTex_Upload`, `Qvm_*`, `CutScene_Update`,
   `RainObj_RunHandler`). These are reserved because the runtime owns their
   hook/gate instrumentation (tick rate, dispatch/inventory logging, A/B
   decline), **not** because they are CRT. They belong to the engine/game-logic
   nativeization + tick-hook path, not the CRT host service layer.

Recommendation (generator follow-up, **not done here**): split the rejection
reason into e.g. `crt-anchor` (range + `us-crt-anchor`/CRT-named/import-jump) vs
`runtime-tick-hook` (`tick_rate` GATES/HOOKS), and record `addressable`/host-HLE
availability per record. This makes the blocked-work counts honest. Confirm the
exact GATES/HOOKS source in `tools/tick_rate.py` during that change.

---

## 2. Boot chain and required services

Recovered bodies: `src/core/Crt_WinMainStartup.c` (`0x004A50F5`,
`uint32_t(void)`, `us-crt-anchor`, CFG PASS) and
`src/core/AppMain_WinMain.c` (`0x0048F530`,
`uint32_t(HINSTANCE, uint32_t, uint32_t)`, `us-multisignal-verified`).
`AppMain_WinMain` is called by the CRT startup with
`(GetModuleHandleA(NULL), 0, <cmdline-ish ptr from Unresolved_004A5FD7>,
wShowWindow-from-STARTUPINFO)` and its return goes to `Crt_ProcessExit`.

Calling-convention note (verify per callee against `symbols.tsv` signatures and
the import thunk `pop`/ret metadata during implementation): static CRT C helpers
are predominantly **cdecl** (caller cleanup; HLE returns `RET(esp+4,eax)` and the
generated caller adds `esp,N`); Win32 API / COM / many engine callbacks are
**stdcall** (callee cleanup, `ret N`; a host thunk/HLE must advance esp by
`4 + N`, exactly as the difftest fake `pop_bytes` and `thunk_entry` fast path do).
All guest pointer/handle arguments are 32-bit guest values in `g_mem` / the
`win32_guest_remap` handle table — host `HINSTANCE/HWND/HMODULE/HMENU/HDC` are
never dereferenced directly from guest values.

### Stage 0 — PE entry / CRT process startup (`Crt_WinMainStartup 0x4A50F5`)

Behavior (from recovered C + MSVC CRT startup order; `Unresolved_*` roles are
inferred from call context and must be confirmed against disassembly/MSVC CRT
source during implementation — the decompiler left them unnamed):

| Service / target | ABI / source | Expected behavior | Dependencies / notes | Existing host boundary | Strict-native recommendation |
|---|---|---|---|---|---|
| SEH chain + `ExceptionList`, `pvStack_14`, frame `stackBytes_6a` | fs:[0] SEH registration; guest TEB/FS base | Establish/tear down per-thread exception chain; `SetJmp3 0x4A5000` / `LongJmp 0x4A507C` for unwind | Guest FS/TEB + stack; `ImportThunk_RtlUnwind 0x4AE670`; `Unresolved_004A5E53(addr, EXCEPTION_POINTERS*)` looks like an SEH filter/UnhandledExceptionFilter registration | Recompiled-guest today; no host SEH HLE | **Host CRT startup service**: for the host runtime provide benign startup SEH/GS context (host compiler handles real exceptions); map guest `ExceptionList`/FS only if guest SEH must be emulated. Do NOT run guest x86. |
| GS/security cookie init (`localVar_8 = 0xFFFFFFFF` then `0`; `Unresolved_004A6787(0)`, on 0 → `Unresolved_004A5210(0x1c)`) | CRT cdecl init/abort | Initialize `/GS` cookie; failure path is a CRT fatal/abort | `__security_cookie`, CRT init/fatal (`004A5210` likely CRT abort/invalid-param) | none (static CRT internal) | Host CRT init/no-op + host abort/exit service; no guest. |
| OS version globals `0x00936074/78/7C/70` | `GetVersion()` stdcall no args → DWORD | Fill major/minor/build bytes from `GetVersion` | kernel32 import `GetVersion`; host shim | **Win32 import thunk** (`THUNK_BASE`/`thunk_entry` + `shim`/`win32_*`); host-backed version | Reuse host OS-version shim; guest-remapped handles/values. |
| Command line / environment / startup info / module | `GetCommandLineA → 0x00C32554`; `Unresolved_004A6335` (returns `LPSTR`, likely cmdline/_pgmptr/environ); `Unresolved_004A5FD7` (returns `uint8*`, likely hPrev/startup arg); `GetStartupInfoA(&STARTUPINFOA)`; `GetModuleHandleA(NULL)`; `Unresolved_004A60E8/004A602F/004A5AA8/004A6467` CRT init | Obtain cmdline/env, STARTUPINFO (`dwFlags`, `wShowWindow`), HINSTANCE; run remaining CRT init (_cinit/_initterm/heap/env/fp) | kernel32 imports + several static CRT internals (`Unresolved_004A60E8`, `004A602F`, `004A5AA8`, `004A6467`, `004A6335`, `004A5FD7`); `_globalData_0093604c` | Win32 imports have host thunks; static CRT internals have none | **Host process/CRT startup HLE**: host-backed cmdline/module/startup-info/version + bounded CRT init (heap, env, fp, atexit/exit); map `wShowWindow`; the `Unresolved_*` init calls become host CRT init/no-ops or host heap/string services, NOT guest calls. |
| `AppMain_WinMain(module, 0, cmdline, showCmd)` | `0x0048F530`, `uint32_t(HINSTANCE,uint32_t,uint32_t)` (WinMain-like) | Run application WinMain; returns exit code | See Stage 1; this is the platform+game seam | recovered C11 body exists but is **not active** (Win32/funcptr/host-width gates) | Host startup HLE calls a native host WinMain/platform service; long-term promote `AppMain_WinMain` only after Win32/callback/context gates are addressed + fixtures. |
| `Crt_ProcessExit(code)` `0x004A5AD5`; `Unresolved_004A5E53` epilog | CRT process exit / SEH epilog | Terminate process with code; run exit/atexit + mutex/COM cleanup done by caller | kernel32 `ExitProcess`; `Crt_LongJmp`; SEH | Win32 import thunk for ExitProcess; static CRT exit internal | Host process-exit service (clean shutdown code), no guest. |
| Hot mem/string CRT used everywhere | `Crt_MemorySet 0x004ACD10`, `Crt_StringCompareInsensitive 0x004A5980`, plus `Crt_MemoryCopy/Alloc/Free`, `Crt_String*`, `_fsopen`, `_output`, `crt_floor`, `MathSys_Invoke*`, file/descriptor/locale helpers in range | memset/memcpy/str*/heap/file/format/math/locale | MSVC byte-digest HLE; gen.py routes matching bytes to host `rt_hle_*` in the **recompiled-guest** path | **Existing host HLE**: `crt_hle.c` `rt_hle_memset`/`rt_hle_stricmp`; `tools/recomp/gen.py:108-113` HLE table (addr→name,size,sha1; `IGI_HLE=0` A/B; hook emitted only on digest match, `gen.py:1985-2127`); `RET(esp,eax)` + `RD32/WR32/g_mem` contract | For strict native, expose an explicit audited CRT-HLE/anchor host table consulted at the dispatch wall for the reserved range, reusing `rt_hle_*` and adding only the missing startup/heap/string/file services — never guest x86. |

### Stage 1 — WinMain platform + configuration seam (`AppMain_WinMain 0x0048F530`)

Recovered body shows the exact OS/host surface and order. All Win32 calls are PE
imports (host thunk/shim layer in the guest/recompiled execution; the native
startup HLE must reuse the same host services / SDL backend, not reimplement
Win32 or Direct3D):

- **Process / sync / COM:** `CreateMutexA(0,1,"IGIMUTEX")`, `GetLastError`
  (`ERROR_ALREADY_EXISTS 0xB7`, error 6), `ReleaseMutex`, `CoInitialize(NULL)`,
  `CoUninitialize`. Single-instance error path uses `MessageBoxA` +
  `Crt_ProcessExit`.
- **Window / OS / cursor / metrics:** `GetForegroundWindow`,
  `RegisterClassA(WNDCLASSA{ style=3, lpfnWndProc=AppMain_WinProc 0x0048F970,
  hInstance, LoadIconA(0x7f00), LoadCursorA(0x7f00), hbrBackground,
  lpszMenuName/lpszClassName })`, `CreateWindowExA`, `ShowWindow`, `ShowCursor`,
  `SetForegroundWindow`, `GetSystemMetrics(0/1)`, `UnregisterClassA`,
  `MessageBoxA`, `GetModuleHandleA`.
- **App/context configuration (game globals, not OS):** many
  `AppContext_Set*` — `SetCmdLine`, `SethInstance`, `SetFileSysCfg`, `SetName`,
  `SetActive(1)`, `SetFullscreen(1)`, `SetDebugged(0)`, `SetCompileScripts(1)`,
  `SetDebugText(0)`, `SetLightmapsUsed(1)`, `SetTerrainLightmapsUsed(1)`,
  `SetWinInput(0)`, `SetPlayIntro(1)`, `SetGerman(0)`, `SetCountry`,
  `SetUnused44/4C/50`, plus zeroing a `0x30`-dword global block and initializing a
  small intrusive list (`0x5c8df0/df4/df8`). These are native game-config setters
  (candidate active C11 / host context), distinct from OS calls.
- **Command-line parsing with function-pointer callbacks:**
  `AppMain_ParseCmdLineArgs(switchString, Main_Parse*CB)` for Window, WinInput,
  Germany/USA (`Main_ParseUSACB 0x0048F950`), HardcoreGerman. The `Main_Parse*CB`
  are guest code pointers — a callback/indirect boundary (the same class as
  `takes-func-ptr`/`indirect-call` blockers); a host cmdline parser should map
  switches to host config and invoke guest callbacks only through an explicit,
  audited guest→host/host→guest thunk, never blind guest x86 in strict.
- **DirectX capability gate:** `DirectX_GetVersion(&v1,&v2)`
  (`0x00498480`, reference-verified); if version `< 0x700`,
  `Game_DataSymbolLoad(...)` + `MessageBoxA("...requires DirectX...")` +
  `Crt_ProcessExit(1)`.
- **FPU:** `FPU_SetTruncate()` (`0x00498460`); the nonzero-return / bad-rounding
  path calls `Error_Show` then spins (do not drive headless).
- **Game seam:** after window/show/foreground setup,
  `globalData_005c8de8 = Game_Start()` (`0x00401000`). `Game_Start` runs the
  engine/game; its return `0` triggers normal cleanup
  (`SetForegroundWindow`, `UnregisterClassA`, `CoUninitialize`, `ReleaseMutex`,
  return). The Win32 message pump / `AppMain_WinProc` (`0x0048F970`) and the
  DirectInput/DirectSound/DirectDraw/AVI import thunks
  (`ImportThunk_DirectInputCreateEx 0x4AE730`, `DirectInputCreateA 0x4AF740`,
  `DirectSoundCreate 0x4AF746`, `DirectDraw* 0x4AF74C-0x4AF752`,
  `AVIFile*/AVIStream*/IC* 0x4AF758-0x4AF7A6`, `RtlUnwind 0x4AE670`) belong to the
  engine/window/audio/video platform layer reached from `Game_Start`, not the
  CRT entry itself.

**Reuse, do not reimplement:** the PE import + COM/vtable path already has host
thunks — `THUNK_BASE=0xFE000000`, `THUNK_STRIDE=4`, `THUNK_MAX=8192`
(`runtime/include/runtime.h:22-24`), `thunk_entry`/`GuestFunc.fast`
(`runtime/src/cpu.c:408-432,459-482`), `find_import_thunk`
(`runtime/src/src_win32_bridge.c:41-68`), `src/win32_guest_remap.h`, and the
`shim/` + `runtime/src/win32_*` host implementations. The cross-platform
window/input/audio/GL backend is **SDL2 + OpenGL**; the host Win32/COM/D3D/AVI
thunks should be backed by SDL window/events/input/audio + GL and the existing
remap/handle table, with the SDL event loop feeding the guest WndProc/input model
— not a new Win32 message-pump or Direct3D implementation.

### Stage 2 — Game/engine layer (not CRT)

`Game_Start 0x00401000`, `FPU_SetTruncate 0x00498460`, and the per-frame
`*_Run / *_RunHandler / *_Update / *_Draw / *_Collide / *_Process / *_Emit /
*_Build / *_Task / *_Step` functions (vehicle/AI/human/weapon/fx/render/D3D/
qvm/menu/object/world) are engine + game logic. Many currently share the
`crt-or-reserved` reason via the `tick_rate` GATES/HOOKS instrumentation
reservation even though their addresses are outside the CRT range. They are
**not** process/CRT startup services; they belong to the normal native C11 +
Unicorn/ABI/fixture + runtime tick/dispatch/HLE path (the 1663 active hooks and
the verified batches already cover the leaf, fixture-deterministic subset).
Generator follow-up: split the reserved reason into e.g. `crt-anchor`
(range/`us-crt-anchor`/CRT-named/import-jump) vs `runtime-tick-hook`
(`tick_rate` GATES/HOOKS), and record host-HLE availability, so reports stop
conflating compiler/OS platform code with instrumented game ticks.

---

## 3. Minimal compatibility-service order for the future runtime workstream

Strict native (`IGI_EXEC_MODE=native`, no guest x86) can only pass the entry once
an explicit, **audited native host platform/CRT boundary** exists. Recommended
order (each step independently testable where headless; GUI/D3D/message-loop
steps require the live desktop/lldb session):

- **L0 — Host process/CRT startup HLE (headless-unit-testable in part).**
  Native host services for: version/cmdline/module/startup-info, bounded CRT
  init (heap/env/fp/atexit), security-cookie/SEH host-equivalent + exit/
  `Crt_ProcessExit`, and the missing mem/string/heap/file helpers beyond the
  existing `rt_hle_memset`/`rt_hle_stricmp`. Route the reserved CRT anchor range
  to an explicit HLE/host-service table consulted **before** the strict
  `rt_native_fail` wall (`cpu.c:396`, `cpu.c:459-482`); these are runtime-owned
  host implementations (`rt_hle_*` / startup HLE), never guest recompiled x86 and
  never a silent `g_native_allow_guest_ref` hole in production strict. Reuse the
  `RET(esp,eax)` + `RD32/WR32` + guest-handle-remap HLE ABI; match cdecl
  caller-cleanup vs Win32 stdcall `ret N`/thunk pop metadata per callee.
  Verification: Unicorn differential + `h.check`/ABI/fixture for each leaf
  HLE (mem/string/heap/cmdline/version/exit), extending the existing
  `tests/native` + `tests/test_us_native_batch.py` pattern; process bootstrap
  itself is not Unicorn-fixturable (circular SEH/heap/Win32/engine state).
- **L1 — OS/Win32/COM/window/input/audio host boundary (live GUI verification).**
  Reuse the PE import thunk + `src_win32_bridge` + `shim/`/`win32_*` + SDL2/GL
  backend for the `AppMain_WinMain` Win32/COM set and later
  DirectInput/DirectSound/DirectDraw/AVI imports; SDL event loop feeds
  `AppMain_WinProc` (`0x0048F970`) and the input/callback model; guest→host
  `Main_Parse*CB`/WndProc/COM-vtable callbacks go through explicit thunks.
  Verify on the real desktop/lldb boot (the headless stdio harness cannot drive
  window/D3D/message-loop). Keep `mode=hybrid` as the supported run until L0/L1
  host startup services exist; do not claim strict boot.
- **L2 — Game seam and native game/dispatch layer.** `FPU_SetTruncate`,
  `Game_Start`, and the active `rt_src_*` game/script/render/object/qtask
  natives + tick/dispatch/HLE; continue the evidence-backed C11 readability +
  Unicorn/ABI/fixture batches (Keys, Param_Range, AmmoType, Profile, ParamTable
  oracle, etc.) and the ParamTable CRT/allocator/ABI unblocks as separate
  reviewed slices. The `*_Run/*_Update/*_Draw/*_Handler` tick set is engine/game
  code, not CRT — nativeize/promote it through the verified C11 + hook path, not
  the CRT host table.

## 4. Guardrails / non-goals

- No guest x86 fallback is removed from `hybrid`/`original`; strict `native`
  remains the no-guest frontier and is expected to halt at un-nativeized
  platform/CRT/Win32 boundaries until L0/L1 exist.
- Do not force-promote `Crt_WinMainStartup`/`AppMain_WinMain` or the reserved
  block merely because recovered C exists: they are `addressable=false`,
  `crt-or-reserved`, with unresolved CRT internals, SEH/GS, funcptr/callbacks,
  host-width `HINSTANCE/HWND/HMODULE/WNDCLASSA`, and no headless boot fixture.
- Do not stub `WinMain`/`Crt_WinMainStartup` to return success or globally set
  `g_native_allow_guest_ref` in production strict — that is the silent
  guest-fallback / fake-green the strict policy (`main.c:658-666`) and issue #19
  reject.
- PR #20 (`integration/develop-into-feature-refactor` → `develop`, head
  `c02d35b58`, `MERGEABLE`/`UNSTABLE`) integration validation, failure repair,
  CI verification, and merge decision belong to the dedicated integration
  agent/worktree (`/private/var/folders/.../opencode/igi-integration`); this
  develop-side map does not merge, push, or modify that branch. The CRT/HLE
  runtime implementation is a separate workstream scheduled after PR #20
  merges.

---

## 5. Reuse audit — upstream `igi-recomp` (MIT), inspected 2026-12-19

Upstream: https://github.com/HenryKun55/igi-recomp — `LICENSE`: MIT,
Copyright (c) 2026 HenryKun55; inspected shallow clone HEAD `278eaf6`. Our
attribution/provenance file: `THIRD_PARTY_LICENSE` (same MIT notice).
`project-igi-reversed` is the same recompiler+shim lineage (CMake: "portable
SDL2/OpenGL runtime adapted from igi-recomp"). **No new upstream code was copied
in this audit**; this table records what is reused/extended vs genuinely missing,
per the reuse-first directive (inspect → reuse second → implement only what is
missing → test).

| Startup/CRT/OS service | Upstream source (`HenryKun55/igi-recomp`) | Destination in `project-igi-reversed` | Status / action |
|---|---|---|---|
| Hot CRT HLE: `stricmp`, `memset` | `runtime/src/crt_hle.c:16,53` (`rt_hle_stricmp`, `rt_hle_memset`); digest HLE table `tools/recomp/gen.py:80-82` (`0x004A5980` size140 `b74eac9d…`, `0x004ACD10` size88 `4fd4d112…`) | `runtime/src/crt_hle.c:16,55`; `tools/recomp/gen.py:111-113` (same addrs/sizes/sha1) | **Already ported — SKIP.** Identical HLE + MSVC-byte digest routing; ours is slightly extended. MIT. |
| Win32/OS/process/heap host shims: `GetVersion`, `GetCommandLineA`, `GetStartupInfoA`, `GetModuleHandleA`, `ExitProcess`, `GetLastError`, `CreateMutexA`/`ReleaseMutex`, `GetEnvironmentVariable`, `GetStdHandle`, `HeapAlloc/HeapFree`, `VirtualAlloc` | `shim/src/kernel32.c:119-373` (1181 lines); heap/CRT support `runtime/src/memory.c:205`; plus `shim/src/{user32,win32,com,ole32,ddraw,dinput,dsound,winmm,avifil32,platform_sdl,render_gl,render_backend,video_ffmpeg}.c` | `shim/src/kernel32.c` (**1201 lines, ported + extended**), `runtime/src/memory.c` (**258 lines, extended**), `runtime/src/src_win32_bridge.c:41,68` (`find_import_thunk`), `src/win32_guest_remap.h`, matching `shim/src/{user32,win32,com,ole32,ddraw,dinput,dsound,winmm,avifil32,platform_sdl,render_gl,video_ffmpeg}.c`, `THUNK_BASE=0xFE000000` import/COM thunks (`runtime/include/runtime.h:22-24`, `cpu.c:408-482`) | **Already ported — reuse/extend, do NOT duplicate.** OS/process/heap/window/input/audio/AVI host services and the SDL2/OpenGL backend are present; CMake already links `SDL2::SDL2` + `OpenGL::GL` and builds `shim/` + `runtime/`. MIT. |
| Static MSVC CRT process-bootstrap internals: SEH/`ExceptionList`/GS security-cookie/`_initterm`/heap/env/startup-info plumbing, `Unresolved_004Axxxx` init/SEH/heap calls, `SetJmp3 0x4A5000`/`LongJmp 0x4A507C`, `Crt_ProcessExit 0x4A5AD5`, and strict no-guest anchor dispatch for `0x4A5000–0x4AF7B0` | **Not present as host code.** Upstream runs the whole CRT/startup/Win32/D3D block as recompiled guest `f_*` (`tools/recomp/gen.py` whole-image; only memset/stricmp hot-HLE). Grep of upstream `runtime/ shim/ tools/` found **no** `rt_native_strict`, `RT_EXEC_NATIVE`, `g_native_allow_guest_ref`, `IGI_EXEC_MODE`, or "guest game code forbidden" strict policy. | No host startup/SEH/heap-init HLE and no audited strict platform/anchor table in our tree either; strict `IGI_EXEC_MODE=native` fatals at `Crt_WinMainStartup 0x004A50F5` (`crt-or-reserved`, no `rt_src_` hook, guest forbidden). | **GENUINELY MISSING in both — NEW work, not an upstream copy.** This is the map §3 **L0 host CRT/process-startup service + strict anchor HLE/audit table** and **L1 Win32/SDL host-startup seam**; large runtime/Win32/SEH/heap/import effort, live GUI/lldb-verified (not headless-Unicorn boot-fixturable). Separate post-PR-#20 workstream. Do not force-promote the reserved decompiled body, stub WinMain, or silently set `g_native_allow_guest_ref`. |

**Provenance / modifications record.** No new upstream source was copied in this audit; the reusable MIT host/CRT/OS/SDL implementations were already ported into `project-igi-reversed` and retain `Copyright (c) 2026 HenryKun55` via `THIRD_PARTY_LICENSE`. Project-side modifications/extensions (not in upstream) include: the `rt_src_*`/`src_dispatch` native C11 hook layer and 1663 active hooks, the ORIGINAL/HYBRID/NATIVE config + `rt_native_strict`/`g_native_allow_guest_ref` oracle gate, `src_win32_bridge` + `win32_guest_remap`, extended `memory.c`/`kernel32.c`, the Unicorn/ABI/fixture + `h.check` differential harness and `tools/recomp` digest HLE routing, and the Workstream A/B/C test/docs. Any **future** port from `HenryKun55/igi-recomp` must: preserve the MIT notice and `THIRD_PARTY_LICENSE`, record `upstream path → destination path + local modifications` in this table, extend (not replace) an existing equivalent, and land with Unicorn/ABI/fixture or host-boot verification. The strict-native process-startup boundary has no drop-in upstream implementation; it is new host-platform runtime work, so it is intentionally not mass-ported or faked green here.
