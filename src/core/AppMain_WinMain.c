/*
 * Project I.G.I. (2000) - decompiled function 0048F530
 *
 * Name      : AppMain_WinMain
 * Module    : core
 * Signature : uint32_t AppMain_WinMain(HINSTANCE param1, uint32_t param2, uint32_t param3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

/* Buffer for the DirectX capability-missing message (the recovered
 * body's 1024-byte stack array; file scope so the src bridge safety
 * gate accepts the function). */
static CHAR directx_msg[1024];

uint32_t AppMain_WinMain(HINSTANCE param1, uint32_t param2, uint32_t param3)
{
  DWORD DVar1;
  int32_t intValue2;
  int32_t fullscreen;
  int32_t intValue4;
  uint32_t * uintPtr5;
  int32_t nWidth;
  int32_t nHeight;
  HWND windowHandle;
  HMENU hMenu;
  char * lpText;
  HINSTANCE hInstance;
  char * lpCaption;
  LPVOID lpParam;
  UINT uType;
  uint32_t localVar_464;
  uint32_t localVar_460;
  HWND windowHandle2;
  HWND windowHandle3;
  HANDLE objectHandle;
  uint32_t localVar_450;
  WNDCLASSA localVar_44c;
  uint64_t localVar_424;

  objectHandle = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,1,string_IGIMUTEX_00541ecc);
  localVar_460 = 0;
  if (((objectHandle == (HANDLE)0x0) || (DVar1 = GetLastError(), DVar1 == 0xb7)) ||
     (DVar1 = GetLastError(), DVar1 == 6)) {
    uType = 0x10;
    lpCaption = string_Error_00541e60;
    lpText = string_IGI_is_already_running_00541dbc;
  }
  else {
    CoInitialize((LPVOID)0x0);
    windowHandle3 = GetForegroundWindow();
    localVar_44c.style = 3;
    localVar_44c.lpfnWndProc = AppMain_WinProc;
    localVar_44c.cbClsExtra = 0;
    localVar_44c.cbWndExtra = 0;
    localVar_44c.hInstance = param1;
    localVar_44c.hIcon = LoadIconA(param1,(LPCSTR)0x7f00);
    localVar_44c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    localVar_44c.hbrBackground = (HBRUSH)&globalData_00000007;
    localVar_44c.lpszMenuName = globalPointer_string_Innerloop_00541d68;
    localVar_44c.lpszClassName = globalPointer_string_Innerloop_00541d68;
    RegisterClassA(&localVar_44c);
    AppContext_SetCmdLine((const char *)(uintptr_t)(param3));
    AppContext_SethInstance(param1);
    AppContext_SetFileSysCfg((const char *)(uintptr_t)(string_filesys_cfg_00541ec0));
    AppContext_SetName((const char *)(uintptr_t)(string_Innerloop_0053b534));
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
    AppContext_SetCountry((const char *)(uintptr_t)(&globalData_00567c74));
    AppContext_SetUnused44((int)(0));
    uintPtr5 = &globalData_005c8d28;
    for (intValue4 = 0x30; intValue4 != 0; intValue4 = intValue4 + -1) {
      *uintPtr5 = 0;
      uintPtr5 = uintPtr5 + 1;
    }
    globalData_005c8df0 = &globalData_005c8df4;
    _globalData_005c8df8 = &globalData_005c8df0;
    _globalData_005c8df4 = 0;
    AppMain_ParseCmdLineArgs(string_Window_00541eb8,Main_ParseWindowCB);
    AppMain_ParseCmdLineArgs(string_WinInput_00541eac,Main_ParseWinInputCB);
    AppMain_ParseCmdLineArgs(string_Germany_00541d60,Main_ParseGermanyCB);
    AppMain_ParseCmdLineArgs(&globalPointer_005382c8,Main_ParseUSACB);
    DirectX_GetVersion((DWORD *)(uintptr_t)(&localVar_464), (DWORD *)(uintptr_t)(&windowHandle2));
    lpParam = (LPVOID)0x0;
    if (localVar_464 < 0x700) {
      Game_DataSymbolLoad(directx_msg,string_This_application_requires_Direct_00541e68,7);
      MessageBoxA((HWND)0x0,directx_msg,string_Error_00541e60,0x10);
      lpParam = (LPVOID)0x1;
      Crt_ProcessExit();
    }
    hMenu = (HMENU)0x0;
    windowHandle = (HWND)0x0;
    nHeight = 0x1e0;
    nWidth = 0x280;
    hInstance = param1;
    intValue4 = GetSystemMetrics(1);
    intValue4 = (intValue4 + -0x1e0) / 2;
    intValue2 = GetSystemMetrics(0);
    intValue2 = (intValue2 + -0x280) / 2;
    fullscreen = AppContext_IsFullscreen();
    windowHandle = CreateWindowExA(0,globalPointer_string_Innerloop_00541d68,globalPointer_string_Innerloop_00541d68,
                             (-(uint32_t)(fullscreen != 0) & 0x5e380000) + 0x37c80000,intValue2,intValue4,nWidth,
                             nHeight,windowHandle,hMenu,hInstance,lpParam);
    uType = 0;
    if (windowHandle != (HWND)0x0) {
      windowHandle2 = windowHandle;
      ShowCursor(0);
      ShowWindow(windowHandle,10);
      AppContext_SethWnd(windowHandle);
      FPU_SetTruncate();
      globalData_005c8de8 = Game_Start();
      AppMain_ParseCmdLineArgs(string_HardcoreGerman_00541e38,Main_ParseHardcoreGermanCB);
      if (globalData_005c8de8 == '\0') {
        SetForegroundWindow(windowHandle3);
        UnregisterClassA(globalPointer_string_Innerloop_00541d68,param1);
        CoUninitialize();
        ReleaseMutex(objectHandle);
        return localVar_460;
      }
      localVar_464 = 0xbfe00000;
      localVar_450 = 0xffffffff;
      localVar_424 = 0xfffffffffffffffe;
      Error_Show((const char *)(uintptr_t)(string_Invalid_FPU_rounding_mode_May_b_00541dd4));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    lpCaption = string_Innerloop_0053b534;
    lpText = string_Couldn_t_open_window_00541e48;
    windowHandle2 = (HWND)0x0;
  }
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  return 0;
}
