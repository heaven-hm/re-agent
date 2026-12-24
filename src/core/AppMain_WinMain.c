/*
 * Project I.G.I. (2000) - decompiled function 0048F530
 *
 * Name      : AppMain_WinMain
 * Module    : core
 * Signature : uint32_t __stdcall AppMain_WinMain(HINSTANCE instance, uint32_t previous_instance,
 *             uint32_t command_line, int32_t show_command)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 *
 * The regions below are cited where the C does not make them obvious, all read from
 * this function's own instructions:
 *
 *   FPU self-check   0x0048F7A5 call 0x00498460 (fnstcw / or 0xC00 / fldcw: RC=truncate)
 *                    0x0048F7E5 mov [esp+0x10], 0xbfe00000   float -1.75
 *                    0x0048F7ED mov [esp+0x24], 0xffffffff   expected -1
 *                    0x0048F7F5 fld m32 / 0x0048F7F9 fistp m64
 *                    0x0048F805 cmp eax, ecx / 0x0048F807 jne 0x0048F8E1
 *   message loop     0x0048F84E PeekMessageA   0x0048F85F GetMessageA
 *                    0x0048F86E TranslateMessage 0x0048F875 DispatchMessageA
 *                    WM_QUIT (GetMessageA == 0) carries msg.wParam into the return value
 *   teardown         0x0048F8AC SetForegroundWindow  0x0048F8B9 UnregisterClassA
 *                    0x0048F8BF CoUninitialize        0x0048F8CA ReleaseMutex
 *                    0x0048F8DE ret 0x10 (callee pops four argument dwords: stdcall)
 *
 * The four arguments come from the only call site, 0x004A51BE inside the CRT startup
 * 0x004A50F5, which pushes them in the standard WinMain order:
 *
 *   arg4 0x004A51A2-0x004A51B1  STARTUPINFO.dwFlags & STARTF_USESHOWWINDOW ?
 *                               STARTUPINFO.wShowWindow (0x004A51A8 movzx word [ebp-0x2c]) :
 *                               SW_SHOWDEFAULT, 10 (0x004A51AE push 0xa) -- nCmdShow
 *   arg3 0x004A51B2             push [ebp-0x64], the command line the CRT stored at 0x004A519F
 *   arg2 0x004A51B5             push esi -- hPrevInstance, which the CRT keeps at zero
 *   arg1 0x004A51BD             push eax -- GetModuleHandleA(0) at 0x004A51B7, hInstance
 *
 * The body never reads arg4, so its type comes from that caller, not from a stack slot:
 * a small non-negative show code. `ret 0x10` is what proves there are four dwords at all,
 * and the runtime's own CRT anchor (runtime/src/crt_startup.c) passes the same four.
 */
#include "core.h"

#include <stdio.h>

/* Buffer for the DirectX capability-missing message (the recovered
 * body's 1024-byte stack array; file scope so the src bridge safety
 * gate accepts the function). */
static CHAR directx_msg[1024];

uint32_t AppMain_WinMain(HINSTANCE instance, uint32_t previous_instance, uint32_t command_line, int32_t show_command)
{
  rt_native_method_enter(0x0048F530u, "AppMain_WinMain", 4u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((instance))))), (uint64_t)(uint32_t)(previous_instance), (uint64_t)(uint32_t)(command_line), (uint64_t)(uint32_t)(show_command));
  DWORD DVar1;
  int32_t intValue2;
  int32_t fullscreen;
  int32_t intValue4;
  int32_t nWidth;
  int32_t nHeight;
  void * windowHandle;
  void * hMenu;
  char * lpText;
  char * lpCaption;
  void * lpParam;
  UINT uType;
  uint32_t localVar_464;
  uint32_t localVar_460;
  void * windowHandle2;
  void * windowHandle3;
  void * objectHandle;
  uint32_t localVar_450;
  uint64_t localVar_424;
  /* The structures Win32 writes through live in GUEST memory: the shim imports read
   * and write guest addresses, so a host address there makes them interpret host bytes
   * as guest bytes. scratch_alloc (runtime/src/memory.c, a known external in
   * tools/verify_sources.py) is the runtime's guest-memory allocator, and retail keeps
   * the same objects on its own stack. */
  extern uint32_t scratch_alloc(uint32_t size, uint32_t align);

  uint32_t windowClassAddr = scratch_alloc(40u, 4u);  /* retail WNDCLASSA: ten dwords */
  uint32_t dxVersionAddr = scratch_alloc(sizeof(DWORD), 4);
  uint32_t dxWindowAddr = scratch_alloc(sizeof(HWND), 4);
  uint32_t messageAddr = scratch_alloc(sizeof(MSG), 4);
  DWORD *dxVersion = (DWORD *)igi_ptr((uintptr_t)dxVersionAddr);
  HWND *dxWindow = (HWND *)igi_ptr((uintptr_t)dxWindowAddr);
  MSG *message = (MSG *)igi_ptr((uintptr_t)messageAddr);

  objectHandle = igi_ptr((uintptr_t)(CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,1,string_IGIMUTEX_00541ecc)));
  localVar_460 = 0;
  if (((objectHandle == (void *)0) || (DVar1 = GetLastError(), DVar1 == 0xb7)) ||
     (DVar1 = GetLastError(), DVar1 == 6)) {
    uType = 0x10;
    lpCaption = (char *)igi_ptr((uintptr_t)(string_Error_00541e60));
    lpText = (char *)igi_ptr((uintptr_t)(string_IGI_is_already_running_00541dbc));
  }
  else {
    CoInitialize((LPVOID)0x0);
    windowHandle3 = igi_ptr((uintptr_t)(GetForegroundWindow()));
    /* The WNDCLASSA fields are written as ten guest words at the retail offsets. The
     * host struct in src/win32.h has 64-bit pointer members, so writing through
     * `windowClass->field` uses a 72-byte host layout whose offsets do not match the
     * retail 40-byte structure that the shim reads as RD32(wc + 36) (class name) and
     * RD32(wc + 4) (window procedure). */
    uint32_t *windowClassField = (uint32_t *)igi_ptr((uintptr_t)windowClassAddr);
    windowClassField[0] = 3u;                                                    /* style */
    windowClassField[1] = 0x0048F970u;                                           /* lpfnWndProc */
    windowClassField[2] = 0u;                                                    /* cbClsExtra */
    windowClassField[3] = 0u;                                                    /* cbWndExtra */
    windowClassField[4] = igi_guest_addr(instance);                                /* hInstance */
    windowClassField[5] = igi_guest_addr(LoadIconA(instance,(LPCSTR)0x7f00));      /* hIcon */
    windowClassField[6] = igi_guest_addr(LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00));  /* hCursor */
    windowClassField[7] = 0x00000007u;                                           /* hbrBackground */
    windowClassField[8] = globalPointer_string_Innerloop_00541d68;               /* lpszMenuName */
    windowClassField[9] = globalPointer_string_Innerloop_00541d68;               /* lpszClassName */
    RegisterClassA(((WNDCLASSA *)igi_ptr((uintptr_t)((uint32_t)windowClassAddr))));
    AppContext_SetCmdLine((const char *)igi_ptr((uintptr_t)(command_line)));
    AppContext_SethInstance(instance);
    AppContext_SetFileSysCfg((const char *)igi_ptr((uintptr_t)(string_filesys_cfg_00541ec0)));
    AppContext_SetName((const char *)igi_ptr((uintptr_t)(string_Innerloop_0053b534)));
    AppContext_SetActive((int)(1));
    AppContext_SetFullscreen((char)(1));
    AppContext_SetDebugged((char)(0));
    AppContext_SetCompileScripts((char)(1));
    AppContext_SetDebugText((char)(0));
    AppContext_SetLightmapsUsed((char)(1));
    AppContext_SetTerrainLightmapsUsed((char)(1));
    AppContext_SetWinInput((int)(0));
    AppContext_SetUnused4C((int)(0));
    AppContext_SetUnused50((int)(0));
    AppContext_SetPlayIntro(1);
    AppContext_SetGerman((int)(0));
    AppContext_SetCountry((const char *)igi_ptr((uintptr_t)0x00567C74u));
    AppContext_SetUnused44((int)(0));
    for (intValue4 = 0; intValue4 != 0x30; intValue4 = intValue4 + 1) {
      *(uint32_t *)igi_ptr((uintptr_t)(0x005C8D28u + (uint32_t)intValue4 * 4u)) = 0;
    }
    globalData_005c8df0 = 0x005C8DF4u;
    _globalData_005c8df8 = 0x005C8DF0u;
    _globalData_005c8df4 = 0;
    AppMain_ParseCmdLineArgs(((void *)igi_ptr((uintptr_t)(string_Window_00541eb8))),(void **)igi_ptr((uintptr_t)0x0048F350u));
    AppMain_ParseCmdLineArgs(((void *)igi_ptr((uintptr_t)(string_WinInput_00541eac))),(void **)igi_ptr((uintptr_t)0x0048F920u));
    AppMain_ParseCmdLineArgs(((void *)igi_ptr((uintptr_t)(string_Germany_00541d60))),(void **)igi_ptr((uintptr_t)0x0048F930u));
    AppMain_ParseCmdLineArgs((char *)igi_ptr((uintptr_t)0x005382C8u),(void **)igi_ptr((uintptr_t)0x0048F950u));
    DirectX_GetVersion(((DWORD *)igi_ptr((uintptr_t)(dxVersionAddr))), ((DWORD *)igi_ptr((uintptr_t)(dxWindowAddr))));
    localVar_464 = *dxVersion;
    lpParam = 0;
    if (localVar_464 < 0x700) {
      /* 0x0048F702 calls 0x004A53B3, which is the CRT's formatted output builtin
       * (`_output` over a dest buffer), and 0x004A53B3 is reserved/crt-or-reserved:
       * it can never be an active native, so the host's own formatter is the boundary
       * here. The format string is a guest address, so it is translated first. */
      sprintf((char *)igi_ptr((uintptr_t)(directx_msg)),
              (const char *)igi_ptr((uintptr_t)(string_This_application_requires_Direct_00541e68)), 7);
      MessageBoxA((HWND)0x0,directx_msg,(const char *)igi_ptr((uintptr_t)(string_Error_00541e60)),0x10);
      lpParam = ((void *)igi_ptr((uintptr_t)(1)));
      /* 0x0048F71D push 1; call 0x004A5AD5, also reserved/crt-or-reserved. The host
       * boundary is the runtime's own exit path, the same one the retail chain reaches. */
      ExitProcess(1);
    }
    hMenu = 0;
    windowHandle = 0;
    nHeight = 0x1e0;
    nWidth = 0x280;
    intValue4 = GetSystemMetrics(1);
    intValue4 = (intValue4 + -0x1e0) / 2;
    intValue2 = GetSystemMetrics(0);
    intValue2 = (intValue2 + -0x280) / 2;
    fullscreen = AppContext_IsFullscreen();
    windowHandle = igi_ptr((uintptr_t)(CreateWindowExA(0,globalPointer_string_Innerloop_00541d68,globalPointer_string_Innerloop_00541d68,
                             (-(uint32_t)(fullscreen != 0) & 0x5e380000) + 0x37c80000,intValue2,intValue4,nWidth,
                             nHeight,windowHandle,hMenu,instance,lpParam)));
    uType = 0;
    if (windowHandle != 0) {
      windowHandle2 = windowHandle;
      ShowCursor(0);
      ShowWindow(windowHandle,10);
      AppContext_SethWnd(windowHandle);
      FPU_SetTruncate();
      globalData_005c8de8 = Game_Start();
      AppMain_ParseCmdLineArgs(((void *)igi_ptr((uintptr_t)(string_HardcoreGerman_00541e38))),(void **)igi_ptr((uintptr_t)0x0048F960u));
      if (globalData_005c8de8 == '\0') {
        goto teardown;
      }
      do {
        localVar_464 = 0xbfe00000;
        localVar_450 = 0xffffffff;
        {
          /* Retail's FPU self-check (0x0048F7F5 fld m32, 0x0048F7F9 fistp m64) converts
             the single-precision -1.75 at 0xbfe00000 to a 64-bit integer under the guest
             control word and compares it with -1. FPU_SetTruncate, reached by call 0x00498460, runs
             just before this block and at the end of every pass, so the rounding control
             is truncation in the retail run and retail's fistp yields -1. This reads the
             same guest word and rounds the way fistp does -- truncation and ceil give -1,
             floor and nearest-even give -2 -- so the error branch is taken exactly when
             retail's check would take it. A compile-time fold to -1 would pass whatever
             the control word said, which is the same check with its teeth pulled. */
          uint32_t roundingControl = (igi_x87_control() >> 10) & 3u;
          uint32_t roundedUp = 0u;
          if (roundingControl == 1u || roundingControl == 0u) {
            localVar_424 = 0xfffffffffffffffeULL;
          }
          else {
            localVar_424 = 0xffffffffffffffffULL;
            roundedUp = 1u;
          }
          /* fistp of -1.75 is inexact, so it also leaves state in the guest status word:
             the precision exception bit (PE, 0x20) is raised, C1 records the direction it
             rounded (set when the result went up, toward zero here), and C0, C2 and C3 are
             cleared. Retail code that reads the word afterwards through fnstsw sees those
             bits, so the body writes them; leaving them untouched would report an exact
             conversion. */
          uint32_t statusWord = igi_x87_status();
          statusWord &= ~0x4700u;   /* C0, C1, C2 and C3 */
          statusWord |= 0x20u;      /* PE: the conversion lost the fraction */
          if (roundedUp != 0u) {
            statusWord |= 0x0200u;  /* C1: rounded toward zero */
          }
          igi_x87_set_status(statusWord);
        }
        if ((uint32_t)localVar_424 != localVar_450) {
          Error_Show((const char *)igi_ptr((uintptr_t)(string_Invalid_FPU_rounding_mode_May_b_00541dd4)));
          do {
                        // WARNING: Do nothing block with infinite loop
          } while( true );
        }
        FPU_SetTruncate();
        if (AppContext_IsActive() == 0) {
          Sleep(500);
        }
        else {
          Game_Update();
        }
        if (globalData_005c8de8 == '\0') {
          DestroyWindow(windowHandle);
        }
        while (PeekMessageA(((void *)igi_ptr((uintptr_t)(message))),(HWND)0x0,0,0,0) != 0) {
          if (GetMessageA(((void *)igi_ptr((uintptr_t)(message))),(HWND)0x0,0,0) == 0) {
            localVar_460 = (uint32_t)message->wParam;
            globalData_005c8de8 = 0;
            goto teardown;
          }
          TranslateMessage(((void *)igi_ptr((uintptr_t)(message))));
          DispatchMessageA(((void *)igi_ptr((uintptr_t)(message))));
        }
      } while (globalData_005c8de8 != '\0');
teardown:
      SetForegroundWindow(windowHandle3);
      UnregisterClassA((const char *)igi_ptr((uintptr_t)(globalPointer_string_Innerloop_00541d68)),instance);
      CoUninitialize();
      ReleaseMutex(objectHandle);
      return localVar_460;
    }
    lpCaption = (char *)igi_ptr((uintptr_t)(string_Innerloop_0053b534));
    lpText = (char *)igi_ptr((uintptr_t)(string_Couldn_t_open_window_00541e48));
    windowHandle2 = 0;
  }
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  return 0;
}
