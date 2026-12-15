/*
 * Project I.G.I. (2000) - decompiled function 0048F530
 *
 * Name      : FX_Igimutex
 * Module    : fx
 * Signature : uint32_t FX_Igimutex(HINSTANCE arg1, uint32_t arg2, uint32_t arg3)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t FX_Igimutex(HINSTANCE arg1, uint32_t arg2, uint32_t arg3)
{
  DWORD DVar1;
  int32_t iVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  int32_t nWidth;
  int32_t nHeight;
  HWND pHVar6;
  HMENU hMenu;
  char * lpText;
  HINSTANCE hInstance;
  char * lpCaption;
  LPVOID lpParam;
  UINT uType;
  uint32_t local_464;
  uint32_t local_460;
  HWND local_45c;
  HWND local_458;
  HANDLE local_454;
  uint32_t local_450;
  WNDCLASSA local_44c;
  uint64_t local_424;
  CHAR local_400 [1024];

  local_454 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,1,string_IGIMUTEX_00541ecc);
  local_460 = 0;
  if (((local_454 == (HANDLE)0x0) || (DVar1 = GetLastError(), DVar1 == 0xb7)) ||
     (DVar1 = GetLastError(), DVar1 == 6)) {
    uType = 0x10;
    lpCaption = string_Error_00541e60;
    lpText = string_IGI_is_already_running_00541dbc;
  }
  else {
    CoInitialize((LPVOID)0x0);
    local_458 = GetForegroundWindow();
    local_44c.style = 3;
    local_44c.lpfnWndProc = AppMain_WinProc;
    local_44c.cbClsExtra = 0;
    local_44c.cbWndExtra = 0;
    local_44c.hInstance = arg1;
    local_44c.hIcon = LoadIconA(arg1,(LPCSTR)0x7f00);
    local_44c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    local_44c.hbrBackground = (HBRUSH)&globalData_00000007;
    local_44c.lpszMenuName = globalPointer_string_Innerloop_00541d68;
    local_44c.lpszClassName = globalPointer_string_Innerloop_00541d68;
    RegisterClassA(&local_44c);
    AppContext_SetCmdLine(arg3);
    AppContext_SethInstance(arg1);
    AppContext_SetFileSysCfg(string_filesys_cfg_00541ec0);
    AppContext_SetName(string_Innerloop_0053b534);
    AppContext_SetActive(1);
    AppContext_SetFullscreen(1);
    AppContext_SetDebugged(0);
    AppContext_SetCompileScripts(1);
    AppContext_SetDebugText(0);
    AppContext_SetLightmapsUsed(1);
    AppContext_SetTerrainLightmapsUsed(1);
    AppContext_SetWinInput(0);
    AppContext_SetUnused4C(0);
    AppContext_SetUnused50(0);
    AppContext_SetPlayIntro(1);
    AppContext_SetGerman(0);
    AppContext_SetCountry(&globalData_00567c74);
    AppContext_SetUnused44(0);
    uPtr5 = &globalData_005c8d28;
    for (iVal4 = 0x30; iVal4 != 0; iVal4 = iVal4 + -1) {
      *uPtr5 = 0;
      uPtr5 = uPtr5 + 1;
    }
    globalData_005c8df0 = &globalData_005c8df4;
    _globalData_005c8df8 = &globalData_005c8df0;
    _globalData_005c8df4 = 0;
    AppMain_ParseCmdLineArgs(string_Window_00541eb8,Main_ParseWindowCB);
    AppMain_ParseCmdLineArgs(string_WinInput_00541eac,Main_ParseWinInputCB);
    AppMain_ParseCmdLineArgs(string_Germany_00541d60,Main_ParseGermanyCB);
    AppMain_ParseCmdLineArgs(&globalPointer_005382c8,Main_ParseUSACB);
    DirectX_GetVersion(&local_464,&local_45c);
    lpParam = (LPVOID)0x0;
    if (local_464 < 0x700) {
      Game_DataSymbolLoad(local_400,string_This_application_requires_Direct_00541e68,7);
      MessageBoxA((HWND)0x0,local_400,string_Error_00541e60,0x10);
      lpParam = (LPVOID)0x1;
      Unresolved_004A5AD5();
    }
    hMenu = (HMENU)0x0;
    pHVar6 = (HWND)0x0;
    nHeight = 0x1e0;
    nWidth = 0x280;
    hInstance = arg1;
    iVal4 = GetSystemMetrics(1);
    iVal4 = (iVal4 + -0x1e0) / 2;
    iVal2 = GetSystemMetrics(0);
    iVal2 = (iVal2 + -0x280) / 2;
    iVal3 = AppContext_IsFullscreen();
    pHVar6 = CreateWindowExA(0,globalPointer_string_Innerloop_00541d68,globalPointer_string_Innerloop_00541d68,
                             (-(uint32_t)(iVal3 != 0) & 0x5e380000) + 0x37c80000,iVal2,iVal4,nWidth,
                             nHeight,pHVar6,hMenu,hInstance,lpParam);
    uType = 0;
    if (pHVar6 != (HWND)0x0) {
      local_45c = pHVar6;
      ShowCursor(0);
      ShowWindow(pHVar6,10);
      AppContext_SethWnd(pHVar6);
      FPU_SetTruncate();
      globalData_005c8de8 = Game_Start();
      AppMain_ParseCmdLineArgs(string_HardcoreGerman_00541e38,Main_ParseHardcoreGermanCB);
      if (globalData_005c8de8 == '\0') {
        SetForegroundWindow(local_458);
        UnregisterClassA(globalPointer_string_Innerloop_00541d68,arg1);
        CoUninitialize();
        ReleaseMutex(local_454);
        return local_460;
      }
      local_464 = 0xbfe00000;
      local_450 = 0xffffffff;
      local_424 = 0xfffffffffffffffe;
      Error_Show(string_Invalid_FPU_rounding_mode_May_b_00541dd4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    lpCaption = string_Innerloop_0053b534;
    lpText = string_Couldn_t_open_window_00541e48;
    local_45c = (HWND)0x0;
  }
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  return 0;
}
