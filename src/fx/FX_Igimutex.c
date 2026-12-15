/*
 * Project I.G.I. (2000) - decompiled function 0048F530
 *
 * Name      : FX_Igimutex
 * Module    : fx
 * Signature : uint32_t FX_Igimutex(HINSTANCE parameter1,uint32_t parameter2,uint32_t parameter3)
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

uint32_t FX_Igimutex(HINSTANCE parameter1,uint32_t parameter2,uint32_t parameter3)
{
  DWORD DVar1;
  int32_t integerValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  int32_t nWidth;
  int32_t nHeight;
  HWND pHVar6;
  HMENU hMenu;
  char *lpText;
  HINSTANCE hInstance;
  char *lpCaption;
  LPVOID lpParam;
  UINT uType;
  uint32_t localValue_464;
  uint32_t localValue_460;
  HWND localValue_45c;
  HWND localValue_458;
  HANDLE localValue_454;
  uint32_t localValue_450;
  WNDCLASSA localValue_44c;
  uint64_t localValue_424;
  CHAR localValue_400 [1024];

  localValue_454 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,1,string_IGIMUTEX_00541ecc);
  localValue_460 = 0;
  if (((localValue_454 == (HANDLE)0x0) || (DVar1 = GetLastError(), DVar1 == 0xb7)) ||
     (DVar1 = GetLastError(), DVar1 == 6)) {
    uType = 0x10;
    lpCaption = string_Error_00541e60;
    lpText = string_IGI_is_already_running_00541dbc;
  }
  else {
    CoInitialize((LPVOID)0x0);
    localValue_458 = GetForegroundWindow();
    localValue_44c.style = 3;
    localValue_44c.lpfnWndProc = Input_GetDIErrStr;
    localValue_44c.cbClsExtra = 0;
    localValue_44c.cbWndExtra = 0;
    localValue_44c.hInstance = parameter1;
    localValue_44c.hIcon = LoadIconA(parameter1,(LPCSTR)0x7f00);
    localValue_44c.hCursor = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
    localValue_44c.hbrBackground = (HBRUSH)&globalData_00000007;
    localValue_44c.lpszMenuName = globalPointer_string_Innerloop_00541d68;
    localValue_44c.lpszClassName = globalPointer_string_Innerloop_00541d68;
    RegisterClassA(&localValue_44c);
    AppContext_SetCmdLine(parameter3);
    AppContext_SethInstance(parameter1);
    AppContext_SetFileSysCfg(string_filesys_cfg_00541ec0);
    AppContext_SetName(string_Innerloop_0053b534);
    AppContext_SetActive(1);
    AppContext_SetFullscreen(1);
    App_ContextSetDebugged(0);
    AppContext_SetCompileScripts(1);
    App_ContextSetDebugtextState(0);
    App_ContextSetLightmapsUsed(1);
    App_ContextSetTerrainLightmapsUsed(1);
    AppContext_SetWinInput(0);
    AppContext_SetUnused4C(0);
    AppContext_SetUnused50(0);
    AppContext_SetPlayIntro(1);
    AppContext_SetGerman(0);
    AppContext_SetCountry(&globalData_00567c74);
    AppContext_SetUnused44(0);
    unsignedPointer5 = &globalData_005c8d28;
    for (integerValue4 = 0x30; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
      *unsignedPointer5 = 0;
      unsignedPointer5 = unsignedPointer5 + 1;
    }
    globalData_005c8df0 = &globalData_005c8df4;
    _globalData_005c8df8 = &globalData_005c8df0;
    _globalData_005c8df4 = 0;
    AppMain_ParseCmdLineArgs(string_Window_00541eb8,CombatState_Invoke23);
    AppMain_ParseCmdLineArgs(string_WinInput_00541eac,CombatState_ProcessGermany);
    AppMain_ParseCmdLineArgs(string_Germany_00541d60,Main_ParseGermanyCB);
    AppMain_ParseCmdLineArgs(&globalPointer_005382c8,Input_CheckDIErrCode);
    Display_DinputDll(&localValue_464,&localValue_45c);
    lpParam = (LPVOID)0x0;
    if (localValue_464 < 0x700) {
      Game_DataSymbolLoad(localValue_400,string_This_application_requires_Direct_00541e68,7);
      MessageBoxA((HWND)0x0,localValue_400,string_Error_00541e60,0x10);
      lpParam = (LPVOID)0x1;
      Unresolved_004A5AD5();
    }
    hMenu = (HMENU)0x0;
    pHVar6 = (HWND)0x0;
    nHeight = 0x1e0;
    nWidth = 0x280;
    hInstance = parameter1;
    integerValue4 = GetSystemMetrics(1);
    integerValue4 = (integerValue4 + -0x1e0) / 2;
    integerValue2 = GetSystemMetrics(0);
    integerValue2 = (integerValue2 + -0x280) / 2;
    integerValue3 = AppContext_IsFullscreen();
    pHVar6 = CreateWindowExA(0,globalPointer_string_Innerloop_00541d68,globalPointer_string_Innerloop_00541d68,
                             (-(uint32_t)(integerValue3 != 0) & 0x5e380000) + 0x37c80000,integerValue2,integerValue4,nWidth,
                             nHeight,pHVar6,hMenu,hInstance,lpParam);
    uType = 0;
    if (pHVar6 != (HWND)0x0) {
      localValue_45c = pHVar6;
      ShowCursor(0);
      ShowWindow(pHVar6,10);
      AppContext_SethWnd(pHVar6);
      FPU_SetTruncate();
      globalData_005c8de8 = QTask_CreateTask();
      AppMain_ParseCmdLineArgs(string_HardcoreGerman_00541e38,Input_FormatDIErrString);
      if (globalData_005c8de8 == '\0') {
        SetForegroundWindow(localValue_458);
        UnregisterClassA(globalPointer_string_Innerloop_00541d68,parameter1);
        CoUninitialize();
        ReleaseMutex(localValue_454);
        return localValue_460;
      }
      localValue_464 = 0xbfe00000;
      localValue_450 = 0xffffffff;
      localValue_424 = 0xfffffffffffffffe;
      Error_Show(string_Invalid_FPU_rounding_mode_May_b_00541dd4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    lpCaption = string_Innerloop_0053b534;
    lpText = string_Couldn_t_open_window_00541e48;
    localValue_45c = (HWND)0x0;
  }
  MessageBoxA((HWND)0x0,lpText,lpCaption,uType);
  return 0;
}
