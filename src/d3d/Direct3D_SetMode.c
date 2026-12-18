/*
 * Project I.G.I. (2000) - decompiled function 00493D50
 *
 * Name      : Direct3D_SetMode
 * Module    : d3d
 * Signature : void Direct3D_SetMode(DisplayMode * displayMode)
 * Evidence  : CFG gate PASS, structural score 0.688, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3D_SetMode(DisplayMode * displayMode)
{
  uint32_t * mode = (uint32_t *)igi_ptr((uintptr_t)(displayMode));
  char charValue1;
  int32_t fullscreen;
  uint32_t * mode2;
  int32_t * ptrVal4;
  DWORD DVar5;
  WPARAM WVar6;
  HWND windowHandle;
  uint32_t errorString;
  BOOL BVar9;
  int32_t mode3;
  uint32_t uintValue11;
  uint32_t uintValue12;
  uint32_t * uintPtr13;
  char * charPtr14;
  char * charPtr15;
  tagMSG tStack_f08;
  int32_t * piStack_eec;
  char * stackCharPtr_ee8;
  char * errorString2;
  int32_t * piStack_ee0;
  uint8_t * hWnd;
  int32_t * piStack_ed8;
  uint8_t stackBytes_ec2 [6];
  int32_t aiStack_ebc [2];
  HWND__ aHStack_eb4 [2];
  uint8_t stackBytes_eac [12];
  uint8_t stackBytes_ea0 [12];
  uint8_t stackBytes_e94 [1024];
  char acStack_a94 [128];
  int32_t stackInt_a14;
  char * stackCharPtr_a10;
  uint8_t * stackUintPtr_a08;
  int32_t * piStack_a04;
  uint8_t stackBytes_4f8 [256];
  char * stackCharPtr_3f8;

  piStack_ed8 = (int32_t *)0x493d5f;
  fullscreen = AppContext_IsFullscreen();
  aiStack_ebc[0] = 0;
  piStack_ed8 = (int32_t *)0x493d6e;
  mode2 = (uint32_t *)Display_GetMode();
  uintPtr13 = mode;
  for (mode3 = 0x47; mode3 != 0; mode3 = mode3 + -1) {
    *mode2 = *uintPtr13;
    uintPtr13 = uintPtr13 + 1;
    mode2 = mode2 + 1;
  }
  stackUintPtr_a08 = stackBytes_4f8;
  piStack_a04 = aiStack_ebc;
  stackCharPtr_a10 = (char *)(mode + 7);
  mode3 = -1;
  stackInt_a14 = 0;
  charPtr14 = stackCharPtr_a10;
  do {
    if (mode3 == 0) break;
    mode3 = mode3 + -1;
    charValue1 = *charPtr14;
    charPtr14 = charPtr14 + 1;
  } while (charValue1 != '\0');
  if (mode3 == -2) {
    errorString2 = (char *)0x0;
    piStack_ee0 = (int32_t *)0x0;
    hWnd = (uint8_t *)0x0;
    stackCharPtr_ee8 = acStack_a94;
    piStack_ed8 = (int32_t *)0x0;
    piStack_eec = (int32_t *)0x493ddd;
    Guid_ToString();
    stackCharPtr_a10 = acStack_a94;
  }
  charPtr14 = stackCharPtr_a10;
  if (stackCharPtr_a10 == (char *)0x0) {
    charPtr14 = &globalData_00567c74;
  }
  piStack_ed8 = (int32_t *)0x493dfe;
  mode3 = Display_GetMode();
  uintValue11 = 0xffffffff;
  do {
    charPtr15 = charPtr14;
    if (uintValue11 == 0) break;
    uintValue11 = uintValue11 - 1;
    charPtr15 = charPtr14 + 1;
    charValue1 = *charPtr14;
    charPtr14 = charPtr15;
  } while (charValue1 != '\0');
  uintValue11 = ~uintValue11;
  charPtr14 = charPtr15 + -uintValue11;
  charPtr15 = (char *)(mode3 + 0x1c);
  for (uintValue12 = uintValue11 >> 2; uintValue12 != 0; uintValue12 = uintValue12 - 1) {
    *(uint32_t *)charPtr15 = *(uint32_t *)charPtr14;
    charPtr14 = charPtr14 + 4;
    charPtr15 = charPtr15 + 4;
  }
  for (uintValue11 = uintValue11 & 3; uintValue11 != 0; uintValue11 = uintValue11 - 1) {
    *charPtr15 = *charPtr14;
    charPtr14 = charPtr14 + 1;
    charPtr15 = charPtr15 + 1;
  }
  piStack_ed8 = &stackInt_a14;
  hWnd = (uint8_t *)(uintptr_t)(int64_t)(0x493e2d);
  Display_EnumDrivers();
  if (aiStack_ebc[0] == 0) {
    piStack_ed8 = (int32_t *)string_Direct3D_device_not_found_005437c4;
    hWnd = (uint8_t *)(uintptr_t)(int64_t)(0x493e42);
    Error_Show((const char *)(uintptr_t)((const char *)0));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uintPtr13 = &globalData_005349e0;
  if (globalData_00bcad74 == 0) {
    uintPtr13 = &globalData_00534a00;
  }
  if (globalData_005ca10c == (int32_t *)0x0) {
    piStack_ed8 = globalData_005ca10c;
    hWnd = &globalData_00534a50;
    piStack_ee0 = (int32_t *)&globalData_005ca10c;
    errorString2 = stackCharPtr_3f8;
    stackCharPtr_ee8 = (char *)(uintptr_t)(int64_t)(0x493e7b);
    ptrVal4 = (int32_t *)ImportThunk_DirectDrawCreateEx();
    if (ptrVal4 != (int32_t *)0x0) {
      hWnd = stackBytes_e94;
      piStack_ed8 = (int32_t *)string_Couldn_t_create_DirectDraw_objec_005424c8;
      piStack_ee0 = (int32_t *)(uintptr_t)(int64_t)(0x493e90);
      Game_DataSymbolLoad();
      errorString2 = (char *)(uintptr_t)(int64_t)(0x493e96);
      piStack_ee0 = ptrVal4;
      errorString2 = (char *)DDraw_GetErrorString();
      stackCharPtr_ee8 = stackBytes_e94;
      piStack_eec = (int32_t *)string_s_DirectX_error_message_s_005422a4;
      tStack_f08.pt.y = 0x493ea6;
      Error_Show((const char *)(uintptr_t)((const char *)0));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  mode3 = (*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c));
  if (fullscreen == 0) {
    piStack_ed8 = (int32_t *)0x1008;
    hWnd = (uint8_t *)0x493ed4;
    hWnd = (uint8_t *)AppContext_GethWnd();
  }
  else {
    piStack_ed8 = (int32_t *)0x1011;
    hWnd = (uint8_t *)0x493ec0;
    hWnd = (uint8_t *)AppContext_GethWnd();
  }
  errorString2 = (char *)0x493ede;
  piStack_ee0 = globalData_005ca10c;
  ptrVal4 = (int32_t *)(**(CodePointer **)(mode3 + 0x50))();
  if (ptrVal4 != (int32_t *)0x0) {
    stackCharPtr_ee8 = stackBytes_ea0;
    errorString2 = string_Couldn_t_set_cooperative_level_005436f4;
    piStack_eec = (int32_t *)0x493ef5;
    Game_DataSymbolLoad();
    tStack_f08.pt.y = 0x493efb;
    piStack_eec = ptrVal4;
    tStack_f08.pt.y = DDraw_GetErrorString();
    tStack_f08.pt.x = (LONG)stackBytes_ea0;
    tStack_f08.time = (DWORD)string_s_DirectX_error_message_s_005422a4;
    tStack_f08.lParam = 0x493f0b;
    Error_Show((const char *)(uintptr_t)((const char *)0));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  errorString2 = (char *)&globalData_005ca110;
  stackCharPtr_ee8 = &globalData_00534a20;
  piStack_eec = globalData_005ca10c;
  tStack_f08.pt.y = 0x493f24;
  DVar5 = (**(CodePointer **)(*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)))();
  if (DVar5 != 0) {
    tStack_f08.pt.x = (LONG)stackBytes_eac;
    tStack_f08.pt.y = (LONG)string_Couldn_t_get_the_Direct3D_interf_005424a4;
    tStack_f08.time = 0x493f39;
    Game_DataSymbolLoad();
    tStack_f08.lParam = 0x493f3f;
    tStack_f08.time = DVar5;
    tStack_f08.lParam = DDraw_GetErrorString();
    tStack_f08.wParam = (WPARAM)stackBytes_eac;
    tStack_f08.message = (UINT)string_s_DirectX_error_message_s_005422a4;
    tStack_f08.hwnd = (HWND)0x493f4f;
    Error_Show((const char *)(uintptr_t)((const char *)0));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  tStack_f08.pt.x = (LONG)mode;
  tStack_f08.time = 0xffffffff;
  tStack_f08.lParam = -1;
  tStack_f08.wParam = 0xffffffff;
  tStack_f08.message = 0xffffffff;
  tStack_f08.hwnd = (HWND)0x493f63;
  tStack_f08.pt.y = (LONG)uintPtr13;
  fullscreen = Direct3D_CreateDevice();
  if (fullscreen == -0x7789ff6f) {
    tStack_f08.wParam = 0xffffffff;
    tStack_f08.message = 0x10;
  }
  else {
    if (fullscreen == 0) goto label_0049400d;
    tStack_f08.wParam = 0x10;
    tStack_f08.message = 0xffffffff;
  }
  tStack_f08.pt.x = (LONG)mode;
  tStack_f08.time = 0xffffffff;
  tStack_f08.lParam = -1;
  tStack_f08.hwnd = (HWND)0x493f90;
  tStack_f08.pt.y = (LONG)uintPtr13;
  fullscreen = Direct3D_CreateDevice();
  if (fullscreen != 0) {
    tStack_f08.pt.x = (LONG)mode;
    tStack_f08.time = 0xffffffff;
    tStack_f08.lParam = -1;
    tStack_f08.wParam = 0x10;
    tStack_f08.message = 0x10;
    tStack_f08.hwnd = (HWND)0x493fa6;
    tStack_f08.pt.y = (LONG)uintPtr13;
    fullscreen = Direct3D_CreateDevice();
    if (fullscreen != 0) {
      tStack_f08.pt.x = (LONG)mode;
      tStack_f08.time = 0x1e0;
      tStack_f08.lParam = 0x280;
      tStack_f08.wParam = 0x10;
      tStack_f08.message = 0x10;
      tStack_f08.hwnd = (HWND)0x493fc2;
      tStack_f08.pt.y = (LONG)uintPtr13;
      DVar5 = Direct3D_CreateDevice();
      tStack_f08.pt.y = 0x493fcc;
      fullscreen = Display_GetMode();
      *(uint32_t *)(fullscreen + 4) = 0x280;
      tStack_f08.pt.y = 0x493fd8;
      fullscreen = Display_GetMode();
      *(uint32_t *)(fullscreen + 8) = 0x1e0;
      if (DVar5 != 0) {
        tStack_f08.pt.x = (LONG)stackBytes_eac;
        tStack_f08.pt.y = (LONG)string_Couldn_t_create_device_005437ac;
        tStack_f08.time = 0x493ff2;
        Game_DataSymbolLoad();
        tStack_f08.lParam = 0x493ff8;
        tStack_f08.time = DVar5;
        tStack_f08.lParam = DDraw_GetErrorString();
        tStack_f08.wParam = (WPARAM)stackBytes_eac;
        tStack_f08.message = (UINT)string_s_DirectX_error_message_s_005422a4;
        tStack_f08.hwnd = (HWND)0x494008;
        Error_Show((const char *)(uintptr_t)((const char *)0));
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
    }
  }
label_0049400d:
  tStack_f08.pt.y = (LONG)&globalData_00bcac00;
  tStack_f08.pt.x = (LONG)globalData_005ca114;
  tStack_f08.time = 0x49401d;
  WVar6 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0xc))();
  if (WVar6 != 0) {
    tStack_f08.lParam = (LPARAM)aHStack_eb4;
    tStack_f08.time = (DWORD)string_Couldn_t_get_device_caps_00542844;
    tStack_f08.wParam = 0x494032;
    Game_DataSymbolLoad();
    tStack_f08.message = 0x494038;
    tStack_f08.wParam = WVar6;
    tStack_f08.message = DDraw_GetErrorString();
    tStack_f08.hwnd = aHStack_eb4;
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4));
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  tStack_f08.time = (DWORD)&piStack_ed8;
  piStack_ed8 = (int32_t *)0x0;
  tStack_f08.lParam = (LPARAM)globalData_005ca114;
  tStack_f08.wParam = 0x49408c;
  windowHandle = (HWND)(**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x34))();
  if (windowHandle != (HWND)0x0) {
    tStack_f08.message = (UINT)aiStack_ebc;
    tStack_f08.wParam = (WPARAM)string_Couldn_t_set_viewport_00543794;
    tStack_f08.hwnd = (HWND)0x4940a1;
    Game_DataSymbolLoad();
    tStack_f08.hwnd = windowHandle;
    errorString = DDraw_GetErrorString();
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), aiStack_ebc, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  tStack_f08.message = (UINT)&piStack_eec;
  tStack_f08.wParam = 0;
  tStack_f08.hwnd = (HWND)0x0;
  fullscreen = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 0x10))(globalData_005ca10c);
  if (fullscreen != 0) {
    Game_DataSymbolLoad(stackBytes_ec2 + -10,string_Couldn_t_create_clipper_0054377c);
    errorString = DDraw_GetErrorString(fullscreen);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_ec2 + -10, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  fullscreen = *(int32_t *)(uintptr_t)(int64_t)(tStack_f08.lParam);
  ptrVal4 = (int32_t *)AppContext_GethWnd();
  fullscreen = (**(CodePointer **)(fullscreen + 0x20))(tStack_f08.lParam,0);
  if (fullscreen != 0) {
    Game_DataSymbolLoad(&piStack_ed8,string_Couldn_t_set_clipper_s_hWnd_00543760);
    errorString = DDraw_GetErrorString(fullscreen);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &piStack_ed8, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  fullscreen = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca0fc)) + 0x70))(globalData_005ca0fc,tStack_f08.hwnd);
  if (fullscreen != 0) {
    Game_DataSymbolLoad(&piStack_ee0,string_Couldn_t_set_clipper_00543748);
    errorString = DDraw_GetErrorString(fullscreen);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &piStack_ee0, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  (**(CodePointer **)(*ptrVal4 + 8))(ptrVal4);
  if ((globalData_005ca114 != (int32_t *)0x0) &&
     (fullscreen = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x14))(globalData_005ca114), fullscreen != 0)) {
    Game_DataSymbolLoad(&errorString2,string_BeginScene_failed_00543734);
    errorString = DDraw_GetErrorString(fullscreen);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &errorString2, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  tStack_f08.pt.x = (LONG)(float)globalData_005ca0d8;
  tStack_f08.lParam = 0;
  tStack_f08.pt.y = (LONG)(float)globalData_005ca044;
  tStack_f08.time = 0;
  Direct3D_ClipWindow((ClipRect *)(uintptr_t)(&tStack_f08));
  Display_RunCallbacks((DisplayCallback *)(uintptr_t)(globalData_005ca118));
  Direct3D_CreateVertexBuffers();
  fullscreen = PeekMessageA(&tStack_f08,(HWND)0x0,0,0,0);
  while (fullscreen != 0) {
    BVar9 = GetMessageA(&tStack_f08,(HWND)0x0,0,0);
    if (BVar9 != 0) {
      TranslateMessage(&tStack_f08);
      DispatchMessageA(&tStack_f08);
    }
    fullscreen = PeekMessageA(&tStack_f08,(HWND)0x0,0,0,0);
  }
  FPU_SetTruncate();
  Direct3D_ResetLists();
  return;

}
