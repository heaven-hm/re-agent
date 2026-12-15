/*
 * Project I.G.I. (2000) - decompiled function 00493D50
 *
 * Name      : Direct3D_SetMode
 * Module    : d3d
 * Signature : uint32_t Direct3D_SetMode(uint32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 0.688, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

uint32_t Direct3D_SetMode(uint32_t *arg1)
{
  char cVal1;
  int32_t iVal2;
  uint32_t * uPtr3;
  int32_t * ptrVal4;
  DWORD DVar5;
  WPARAM WVar6;
  HWND pHVar7;
  uint32_t uVal8;
  BOOL BVar9;
  int32_t iVal10;
  uint32_t uVal11;
  uint32_t uVal12;
  uint32_t * uPtr13;
  char * cPtr14;
  char * cPtr15;
  tagMSG tStack_f08;
  int32_t * piStack_eec;
  char * stackCPtr_ee8;
  char * stackCPtr_ee4;
  int32_t * piStack_ee0;
  uint8_t * stackUPtr_edc;
  int32_t * piStack_ed8;
  uint8_t stackArr_ec2 [6];
  int32_t aiStack_ebc [2];
  HWND__ aHStack_eb4 [2];
  uint8_t stackArr_eac [12];
  uint8_t stackArr_ea0 [12];
  uint8_t stackArr_e94 [1024];
  char acStack_a94 [128];
  int32_t stackI_a14;
  char * stackCPtr_a10;
  uint8_t * stackUPtr_a08;
  int32_t * piStack_a04;
  uint8_t stackArr_4f8 [256];
  char * stackCPtr_3f8;

  piStack_ed8 = (int32_t *)0x493d5f;
  iVal2 = AppContext_IsFullscreen();
  aiStack_ebc[0] = 0;
  piStack_ed8 = (int32_t *)0x493d6e;
  uPtr3 = (uint32_t *)Display_GetMode();
  uPtr13 = arg1;
  for (iVal10 = 0x47; iVal10 != 0; iVal10 = iVal10 + -1) {
    *uPtr3 = *uPtr13;
    uPtr13 = uPtr13 + 1;
    uPtr3 = uPtr3 + 1;
  }
  stackUPtr_a08 = stackArr_4f8;
  piStack_a04 = aiStack_ebc;
  stackCPtr_a10 = (char *)(arg1 + 7);
  iVal10 = -1;
  stackI_a14 = 0;
  cPtr14 = stackCPtr_a10;
  do {
    if (iVal10 == 0) break;
    iVal10 = iVal10 + -1;
    cVal1 = *cPtr14;
    cPtr14 = cPtr14 + 1;
  } while (cVal1 != '\0');
  if (iVal10 == -2) {
    stackCPtr_ee4 = (char *)0x0;
    piStack_ee0 = (int32_t *)0x0;
    stackUPtr_edc = (uint8_t *)0x0;
    stackCPtr_ee8 = acStack_a94;
    piStack_ed8 = (int32_t *)0x0;
    piStack_eec = (int32_t *)0x493ddd;
    Guid_ToString();
    stackCPtr_a10 = acStack_a94;
  }
  cPtr14 = stackCPtr_a10;
  if (stackCPtr_a10 == (char *)0x0) {
    cPtr14 = &globalData_00567c74;
  }
  piStack_ed8 = (int32_t *)0x493dfe;
  iVal10 = Display_GetMode();
  uVal11 = 0xffffffff;
  do {
    cPtr15 = cPtr14;
    if (uVal11 == 0) break;
    uVal11 = uVal11 - 1;
    cPtr15 = cPtr14 + 1;
    cVal1 = *cPtr14;
    cPtr14 = cPtr15;
  } while (cVal1 != '\0');
  uVal11 = ~uVal11;
  cPtr14 = cPtr15 + -uVal11;
  cPtr15 = (char *)(iVal10 + 0x1c);
  for (uVal12 = uVal11 >> 2; uVal12 != 0; uVal12 = uVal12 - 1) {
    *(uint32_t *)cPtr15 = *(uint32_t *)cPtr14;
    cPtr14 = cPtr14 + 4;
    cPtr15 = cPtr15 + 4;
  }
  for (uVal11 = uVal11 & 3; uVal11 != 0; uVal11 = uVal11 - 1) {
    *cPtr15 = *cPtr14;
    cPtr14 = cPtr14 + 1;
    cPtr15 = cPtr15 + 1;
  }
  piStack_ed8 = &stackI_a14;
  stackUPtr_edc = (uint8_t *)(uintptr_t)(int64_t)(0x493e2d);
  Display_EnumDrivers();
  if (aiStack_ebc[0] == 0) {
    piStack_ed8 = (int32_t *)string_Direct3D_device_not_found_005437c4;
    stackUPtr_edc = (uint8_t *)(uintptr_t)(int64_t)(0x493e42);
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uPtr13 = &globalData_005349e0;
  if (globalData_00bcad74 == 0) {
    uPtr13 = &globalData_00534a00;
  }
  if (globalData_005ca10c == (int32_t *)0x0) {
    piStack_ed8 = globalData_005ca10c;
    stackUPtr_edc = &globalData_00534a50;
    piStack_ee0 = (int32_t *)&globalData_005ca10c;
    stackCPtr_ee4 = stackCPtr_3f8;
    stackCPtr_ee8 = (char *)(uintptr_t)(int64_t)(0x493e7b);
    ptrVal4 = (int32_t *)Unresolved_004AF752();
    if (ptrVal4 != (int32_t *)0x0) {
      stackUPtr_edc = stackArr_e94;
      piStack_ed8 = (int32_t *)string_Couldn_t_create_DirectDraw_objec_005424c8;
      piStack_ee0 = (int32_t *)(uintptr_t)(int64_t)(0x493e90);
      Game_DataSymbolLoad();
      stackCPtr_ee4 = (char *)(uintptr_t)(int64_t)(0x493e96);
      piStack_ee0 = ptrVal4;
      stackCPtr_ee4 = (char *)DDraw_GetErrorString();
      stackCPtr_ee8 = stackArr_e94;
      piStack_eec = (int32_t *)string_s_DirectX_error_message_s_005422a4;
      tStack_f08.pt.y = 0x493ea6;
      Error_Show();
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  iVal10 = *globalData_005ca10c;
  if (iVal2 == 0) {
    piStack_ed8 = (int32_t *)0x1008;
    stackUPtr_edc = (uint8_t *)0x493ed4;
    stackUPtr_edc = (uint8_t *)AppContext_GethWnd();
  }
  else {
    piStack_ed8 = (int32_t *)0x1011;
    stackUPtr_edc = (uint8_t *)0x493ec0;
    stackUPtr_edc = (uint8_t *)AppContext_GethWnd();
  }
  stackCPtr_ee4 = (char *)0x493ede;
  piStack_ee0 = globalData_005ca10c;
  ptrVal4 = (int32_t *)(**(CodePointer **)(iVal10 + 0x50))();
  if (ptrVal4 != (int32_t *)0x0) {
    stackCPtr_ee8 = stackArr_ea0;
    stackCPtr_ee4 = string_Couldn_t_set_cooperative_level_005436f4;
    piStack_eec = (int32_t *)0x493ef5;
    Game_DataSymbolLoad();
    tStack_f08.pt.y = 0x493efb;
    piStack_eec = ptrVal4;
    tStack_f08.pt.y = DDraw_GetErrorString();
    tStack_f08.pt.x = (LONG)stackArr_ea0;
    tStack_f08.time = (DWORD)string_s_DirectX_error_message_s_005422a4;
    tStack_f08.lParam = 0x493f0b;
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackCPtr_ee4 = (char *)&globalData_005ca110;
  stackCPtr_ee8 = &globalData_00534a20;
  piStack_eec = globalData_005ca10c;
  tStack_f08.pt.y = 0x493f24;
  DVar5 = (**(CodePointer **)*globalData_005ca10c)();
  if (DVar5 != 0) {
    tStack_f08.pt.x = (LONG)stackArr_eac;
    tStack_f08.pt.y = (LONG)string_Couldn_t_get_the_Direct3D_interf_005424a4;
    tStack_f08.time = 0x493f39;
    Game_DataSymbolLoad();
    tStack_f08.lParam = 0x493f3f;
    tStack_f08.time = DVar5;
    tStack_f08.lParam = DDraw_GetErrorString();
    tStack_f08.wParam = (WPARAM)stackArr_eac;
    tStack_f08.message = (UINT)string_s_DirectX_error_message_s_005422a4;
    tStack_f08.hwnd = (HWND)0x493f4f;
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  tStack_f08.pt.x = (LONG)arg1;
  tStack_f08.time = 0xffffffff;
  tStack_f08.lParam = -1;
  tStack_f08.wParam = 0xffffffff;
  tStack_f08.message = 0xffffffff;
  tStack_f08.hwnd = (HWND)0x493f63;
  tStack_f08.pt.y = (LONG)uPtr13;
  iVal2 = Display_Display();
  if (iVal2 == -0x7789ff6f) {
    tStack_f08.wParam = 0xffffffff;
    tStack_f08.message = 0x10;
  }
  else {
    if (iVal2 == 0) goto label_0049400d;
    tStack_f08.wParam = 0x10;
    tStack_f08.message = 0xffffffff;
  }
  tStack_f08.pt.x = (LONG)arg1;
  tStack_f08.time = 0xffffffff;
  tStack_f08.lParam = -1;
  tStack_f08.hwnd = (HWND)0x493f90;
  tStack_f08.pt.y = (LONG)uPtr13;
  iVal2 = Display_Display();
  if (iVal2 != 0) {
    tStack_f08.pt.x = (LONG)arg1;
    tStack_f08.time = 0xffffffff;
    tStack_f08.lParam = -1;
    tStack_f08.wParam = 0x10;
    tStack_f08.message = 0x10;
    tStack_f08.hwnd = (HWND)0x493fa6;
    tStack_f08.pt.y = (LONG)uPtr13;
    iVal2 = Display_Display();
    if (iVal2 != 0) {
      tStack_f08.pt.x = (LONG)arg1;
      tStack_f08.time = 0x1e0;
      tStack_f08.lParam = 0x280;
      tStack_f08.wParam = 0x10;
      tStack_f08.message = 0x10;
      tStack_f08.hwnd = (HWND)0x493fc2;
      tStack_f08.pt.y = (LONG)uPtr13;
      DVar5 = Display_Display();
      tStack_f08.pt.y = 0x493fcc;
      iVal2 = Display_GetMode();
      *(uint32_t *)(iVal2 + 4) = 0x280;
      tStack_f08.pt.y = 0x493fd8;
      iVal2 = Display_GetMode();
      *(uint32_t *)(iVal2 + 8) = 0x1e0;
      if (DVar5 != 0) {
        tStack_f08.pt.x = (LONG)stackArr_eac;
        tStack_f08.pt.y = (LONG)string_Couldn_t_create_device_005437ac;
        tStack_f08.time = 0x493ff2;
        Game_DataSymbolLoad();
        tStack_f08.lParam = 0x493ff8;
        tStack_f08.time = DVar5;
        tStack_f08.lParam = DDraw_GetErrorString();
        tStack_f08.wParam = (WPARAM)stackArr_eac;
        tStack_f08.message = (UINT)string_s_DirectX_error_message_s_005422a4;
        tStack_f08.hwnd = (HWND)0x494008;
        Error_Show();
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
  WVar6 = (**(CodePointer **)(*globalData_005ca114 + 0xc))();
  if (WVar6 != 0) {
    tStack_f08.lParam = (LPARAM)aHStack_eb4;
    tStack_f08.time = (DWORD)string_Couldn_t_get_device_caps_00542844;
    tStack_f08.wParam = 0x494032;
    Game_DataSymbolLoad();
    tStack_f08.message = 0x494038;
    tStack_f08.wParam = WVar6;
    tStack_f08.message = DDraw_GetErrorString();
    tStack_f08.hwnd = aHStack_eb4;
    Error_Show(string_s_DirectX_error_message_s_005422a4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  tStack_f08.time = (DWORD)&piStack_ed8;
  piStack_ed8 = (int32_t *)0x0;
  tStack_f08.lParam = (LPARAM)globalData_005ca114;
  tStack_f08.wParam = 0x49408c;
  pHVar7 = (HWND)(**(CodePointer **)(*globalData_005ca114 + 0x34))();
  if (pHVar7 != (HWND)0x0) {
    tStack_f08.message = (UINT)aiStack_ebc;
    tStack_f08.wParam = (WPARAM)string_Couldn_t_set_viewport_00543794;
    tStack_f08.hwnd = (HWND)0x4940a1;
    Game_DataSymbolLoad();
    tStack_f08.hwnd = pHVar7;
    uVal8 = DDraw_GetErrorString();
    Error_Show(string_s_DirectX_error_message_s_005422a4,aiStack_ebc,uVal8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  tStack_f08.message = (UINT)&piStack_eec;
  tStack_f08.wParam = 0;
  tStack_f08.hwnd = (HWND)0x0;
  iVal2 = (**(CodePointer **)(*globalData_005ca10c + 0x10))(globalData_005ca10c);
  if (iVal2 != 0) {
    Game_DataSymbolLoad(stackArr_ec2 + -10,string_Couldn_t_create_clipper_0054377c);
    uVal8 = DDraw_GetErrorString(iVal2);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_ec2 + -10,uVal8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal2 = *(int32_t *)(uintptr_t)(int64_t)(tStack_f08.lParam);
  ptrVal4 = (int32_t *)AppContext_GethWnd();
  iVal2 = (**(CodePointer **)(iVal2 + 0x20))(tStack_f08.lParam,0);
  if (iVal2 != 0) {
    Game_DataSymbolLoad(&piStack_ed8,string_Couldn_t_set_clipper_s_hWnd_00543760);
    uVal8 = DDraw_GetErrorString(iVal2);
    Error_Show(string_s_DirectX_error_message_s_005422a4,&piStack_ed8,uVal8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  iVal2 = (**(CodePointer **)(*globalData_005ca0fc + 0x70))(globalData_005ca0fc,tStack_f08.hwnd);
  if (iVal2 != 0) {
    Game_DataSymbolLoad(&piStack_ee0,string_Couldn_t_set_clipper_00543748);
    uVal8 = DDraw_GetErrorString(iVal2);
    Error_Show(string_s_DirectX_error_message_s_005422a4,&piStack_ee0,uVal8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  (**(CodePointer **)(*ptrVal4 + 8))(ptrVal4);
  if ((globalData_005ca114 != (int32_t *)0x0) &&
     (iVal2 = (**(CodePointer **)(*globalData_005ca114 + 0x14))(globalData_005ca114), iVal2 != 0)) {
    Game_DataSymbolLoad(&stackCPtr_ee4,string_BeginScene_failed_00543734);
    uVal8 = DDraw_GetErrorString(iVal2);
    Error_Show(string_s_DirectX_error_message_s_005422a4,&stackCPtr_ee4,uVal8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  tStack_f08.pt.x = (LONG)(float)globalData_005ca0d8;
  tStack_f08.lParam = 0;
  tStack_f08.pt.y = (LONG)(float)globalData_005ca044;
  tStack_f08.time = 0;
  Display_CouldnTSetClippingWi(&tStack_f08);
  Display_RunCallbacks(globalData_005ca118);
  Display_CouldnTCreateDynamic();
  iVal2 = PeekMessageA(&tStack_f08,(HWND)0x0,0,0,0);
  while (iVal2 != 0) {
    BVar9 = GetMessageA(&tStack_f08,(HWND)0x0,0,0);
    if (BVar9 != 0) {
      TranslateMessage(&tStack_f08);
      DispatchMessageA(&tStack_f08);
    }
    iVal2 = PeekMessageA(&tStack_f08,(HWND)0x0,0,0,0);
  }
  FPU_SetTruncate();
  Direct3D_ResetLists();
  return;
}
