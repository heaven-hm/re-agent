/*
 * Project I.G.I. (2000) - decompiled function 00493D50
 *
 * Name      : Direct3D_SetMode
 * Module    : d3d
 * Signature : void Direct3D_SetMode(uint32_t *parameter1)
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

void Direct3D_SetMode(uint32_t *parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  uint32_t *unsignedPointer3;
  int32_t *pointerValue4;
  DWORD DVar5;
  WPARAM WVar6;
  HWND pHVar7;
  uint32_t unsignedValue8;
  BOOL BVar9;
  int32_t integerValue10;
  uint32_t unsignedValue11;
  uint32_t unsignedValue12;
  uint32_t *unsignedPointer13;
  char *codePointer14;
  char *codePointer15;
  tagMSG tStack_f08;
  int32_t *piStack_eec;
  char *stackCodePointer_ee8;
  char *stackCodePointer_ee4;
  int32_t *piStack_ee0;
  uint8_t *stackUnsignedPointer_edc;
  int32_t *piStack_ed8;
  uint8_t stackArray_ec2 [6];
  int32_t aiStack_ebc [2];
  HWND__ aHStack_eb4 [2];
  uint8_t stackArray_eac [12];
  uint8_t stackArray_ea0 [12];
  uint8_t stackArray_e94 [1024];
  char acStack_a94 [128];
  int32_t stackIntegerValue_a14;
  char *stackCodePointer_a10;
  uint8_t *stackUnsignedPointer_a08;
  int32_t *piStack_a04;
  uint8_t stackArray_4f8 [256];
  char *stackCodePointer_3f8;

  piStack_ed8 = (int32_t *)0x493d5f;
  integerValue2 = AppContext_IsFullscreen();
  aiStack_ebc[0] = 0;
  piStack_ed8 = (int32_t *)0x493d6e;
  unsignedPointer3 = (uint32_t *)Display_GetMode();
  unsignedPointer13 = parameter1;
  for (integerValue10 = 0x47; integerValue10 != 0; integerValue10 = integerValue10 + -1) {
    *unsignedPointer3 = *unsignedPointer13;
    unsignedPointer13 = unsignedPointer13 + 1;
    unsignedPointer3 = unsignedPointer3 + 1;
  }
  stackUnsignedPointer_a08 = stackArray_4f8;
  piStack_a04 = aiStack_ebc;
  stackCodePointer_a10 = (char *)(parameter1 + 7);
  integerValue10 = -1;
  stackIntegerValue_a14 = 0;
  codePointer14 = stackCodePointer_a10;
  do {
    if (integerValue10 == 0) break;
    integerValue10 = integerValue10 + -1;
    characterValue1 = *codePointer14;
    codePointer14 = codePointer14 + 1;
  } while (characterValue1 != '\0');
  if (integerValue10 == -2) {
    stackCodePointer_ee4 = (char *)0x0;
    piStack_ee0 = (int32_t *)0x0;
    stackUnsignedPointer_edc = (uint8_t *)0x0;
    stackCodePointer_ee8 = acStack_a94;
    piStack_ed8 = (int32_t *)0x0;
    piStack_eec = (int32_t *)0x493ddd;
    Guid_ToString();
    stackCodePointer_a10 = acStack_a94;
  }
  codePointer14 = stackCodePointer_a10;
  if (stackCodePointer_a10 == (char *)0x0) {
    codePointer14 = &globalData_00567c74;
  }
  piStack_ed8 = (int32_t *)0x493dfe;
  integerValue10 = Display_GetMode();
  unsignedValue11 = 0xffffffff;
  do {
    codePointer15 = codePointer14;
    if (unsignedValue11 == 0) break;
    unsignedValue11 = unsignedValue11 - 1;
    codePointer15 = codePointer14 + 1;
    characterValue1 = *codePointer14;
    codePointer14 = codePointer15;
  } while (characterValue1 != '\0');
  unsignedValue11 = ~unsignedValue11;
  codePointer14 = codePointer15 + -unsignedValue11;
  codePointer15 = (char *)(integerValue10 + 0x1c);
  for (unsignedValue12 = unsignedValue11 >> 2; unsignedValue12 != 0; unsignedValue12 = unsignedValue12 - 1) {
    *(uint32_t *)codePointer15 = *(uint32_t *)codePointer14;
    codePointer14 = codePointer14 + 4;
    codePointer15 = codePointer15 + 4;
  }
  for (unsignedValue11 = unsignedValue11 & 3; unsignedValue11 != 0; unsignedValue11 = unsignedValue11 - 1) {
    *codePointer15 = *codePointer14;
    codePointer14 = codePointer14 + 1;
    codePointer15 = codePointer15 + 1;
  }
  piStack_ed8 = &stackIntegerValue_a14;
  stackUnsignedPointer_edc = (uint8_t *)0x493e2d;
  Display_EnumDrivers();
  if (aiStack_ebc[0] == 0) {
    piStack_ed8 = (int32_t *)string_Direct3D_device_not_found_005437c4;
    stackUnsignedPointer_edc = (uint8_t *)0x493e42;
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  unsignedPointer13 = &globalData_005349e0;
  if (globalData_00bcad74 == 0) {
    unsignedPointer13 = &globalData_00534a00;
  }
  if (globalData_005ca10c == (int32_t *)0x0) {
    piStack_ed8 = globalData_005ca10c;
    stackUnsignedPointer_edc = &globalData_00534a50;
    piStack_ee0 = (int32_t *)&globalData_005ca10c;
    stackCodePointer_ee4 = stackCodePointer_3f8;
    stackCodePointer_ee8 = (char *)0x493e7b;
    pointerValue4 = (int32_t *)Unresolved_004AF752();
    if (pointerValue4 != (int32_t *)0x0) {
      stackUnsignedPointer_edc = stackArray_e94;
      piStack_ed8 = (int32_t *)string_Couldn_t_create_DirectDraw_objec_005424c8;
      piStack_ee0 = (int32_t *)0x493e90;
      Game_DataSymbolLoad();
      stackCodePointer_ee4 = (char *)0x493e96;
      piStack_ee0 = pointerValue4;
      stackCodePointer_ee4 = (char *)DDraw_GetErrorString();
      stackCodePointer_ee8 = stackArray_e94;
      piStack_eec = (int32_t *)string_s_DirectX_error_message_s_005422a4;
      tStack_f08.pt.y = 0x493ea6;
      Error_Show();
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
  integerValue10 = *globalData_005ca10c;
  if (integerValue2 == 0) {
    piStack_ed8 = (int32_t *)0x1008;
    stackUnsignedPointer_edc = (uint8_t *)0x493ed4;
    stackUnsignedPointer_edc = (uint8_t *)AppContext_GethWnd();
  }
  else {
    piStack_ed8 = (int32_t *)0x1011;
    stackUnsignedPointer_edc = (uint8_t *)0x493ec0;
    stackUnsignedPointer_edc = (uint8_t *)AppContext_GethWnd();
  }
  stackCodePointer_ee4 = (char *)0x493ede;
  piStack_ee0 = globalData_005ca10c;
  pointerValue4 = (int32_t *)(**(CodePointer **)(integerValue10 + 0x50))();
  if (pointerValue4 != (int32_t *)0x0) {
    stackCodePointer_ee8 = stackArray_ea0;
    stackCodePointer_ee4 = string_Couldn_t_set_cooperative_level_005436f4;
    piStack_eec = (int32_t *)0x493ef5;
    Game_DataSymbolLoad();
    tStack_f08.pt.y = 0x493efb;
    piStack_eec = pointerValue4;
    tStack_f08.pt.y = DDraw_GetErrorString();
    tStack_f08.pt.x = (LONG)stackArray_ea0;
    tStack_f08.time = (DWORD)string_s_DirectX_error_message_s_005422a4;
    tStack_f08.lParam = 0x493f0b;
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  stackCodePointer_ee4 = (char *)&globalData_005ca110;
  stackCodePointer_ee8 = &globalData_00534a20;
  piStack_eec = globalData_005ca10c;
  tStack_f08.pt.y = 0x493f24;
  DVar5 = (**(CodePointer **)*globalData_005ca10c)();
  if (DVar5 != 0) {
    tStack_f08.pt.x = (LONG)stackArray_eac;
    tStack_f08.pt.y = (LONG)string_Couldn_t_get_the_Direct3D_interf_005424a4;
    tStack_f08.time = 0x493f39;
    Game_DataSymbolLoad();
    tStack_f08.lParam = 0x493f3f;
    tStack_f08.time = DVar5;
    tStack_f08.lParam = DDraw_GetErrorString();
    tStack_f08.wParam = (WPARAM)stackArray_eac;
    tStack_f08.message = (UINT)string_s_DirectX_error_message_s_005422a4;
    tStack_f08.hwnd = (HWND)0x493f4f;
    Error_Show();
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  tStack_f08.pt.x = (LONG)parameter1;
  tStack_f08.time = 0xffffffff;
  tStack_f08.lParam = -1;
  tStack_f08.wParam = 0xffffffff;
  tStack_f08.message = 0xffffffff;
  tStack_f08.hwnd = (HWND)0x493f63;
  tStack_f08.pt.y = (LONG)unsignedPointer13;
  integerValue2 = Display_Display();
  if (integerValue2 == -0x7789ff6f) {
    tStack_f08.wParam = 0xffffffff;
    tStack_f08.message = 0x10;
  }
  else {
    if (integerValue2 == 0) goto label_0049400d;
    tStack_f08.wParam = 0x10;
    tStack_f08.message = 0xffffffff;
  }
  tStack_f08.pt.x = (LONG)parameter1;
  tStack_f08.time = 0xffffffff;
  tStack_f08.lParam = -1;
  tStack_f08.hwnd = (HWND)0x493f90;
  tStack_f08.pt.y = (LONG)unsignedPointer13;
  integerValue2 = Display_Display();
  if (integerValue2 != 0) {
    tStack_f08.pt.x = (LONG)parameter1;
    tStack_f08.time = 0xffffffff;
    tStack_f08.lParam = -1;
    tStack_f08.wParam = 0x10;
    tStack_f08.message = 0x10;
    tStack_f08.hwnd = (HWND)0x493fa6;
    tStack_f08.pt.y = (LONG)unsignedPointer13;
    integerValue2 = Display_Display();
    if (integerValue2 != 0) {
      tStack_f08.pt.x = (LONG)parameter1;
      tStack_f08.time = 0x1e0;
      tStack_f08.lParam = 0x280;
      tStack_f08.wParam = 0x10;
      tStack_f08.message = 0x10;
      tStack_f08.hwnd = (HWND)0x493fc2;
      tStack_f08.pt.y = (LONG)unsignedPointer13;
      DVar5 = Display_Display();
      tStack_f08.pt.y = 0x493fcc;
      integerValue2 = Display_GetMode();
      *(uint32_t *)(integerValue2 + 4) = 0x280;
      tStack_f08.pt.y = 0x493fd8;
      integerValue2 = Display_GetMode();
      *(uint32_t *)(integerValue2 + 8) = 0x1e0;
      if (DVar5 != 0) {
        tStack_f08.pt.x = (LONG)stackArray_eac;
        tStack_f08.pt.y = (LONG)string_Couldn_t_create_device_005437ac;
        tStack_f08.time = 0x493ff2;
        Game_DataSymbolLoad();
        tStack_f08.lParam = 0x493ff8;
        tStack_f08.time = DVar5;
        tStack_f08.lParam = DDraw_GetErrorString();
        tStack_f08.wParam = (WPARAM)stackArray_eac;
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
    unsignedValue8 = DDraw_GetErrorString();
    Error_Show(string_s_DirectX_error_message_s_005422a4,aiStack_ebc,unsignedValue8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  tStack_f08.message = (UINT)&piStack_eec;
  tStack_f08.wParam = 0;
  tStack_f08.hwnd = (HWND)0x0;
  integerValue2 = (**(CodePointer **)(*globalData_005ca10c + 0x10))(globalData_005ca10c);
  if (integerValue2 != 0) {
    Game_DataSymbolLoad(stackArray_ec2 + -10,string_Couldn_t_create_clipper_0054377c);
    unsignedValue8 = DDraw_GetErrorString(integerValue2);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_ec2 + -10,unsignedValue8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue2 = *(int32_t *)tStack_f08.lParam;
  pointerValue4 = (int32_t *)AppContext_GethWnd();
  integerValue2 = (**(CodePointer **)(integerValue2 + 0x20))(tStack_f08.lParam,0);
  if (integerValue2 != 0) {
    Game_DataSymbolLoad(&piStack_ed8,string_Couldn_t_set_clipper_s_hWnd_00543760);
    unsignedValue8 = DDraw_GetErrorString(integerValue2);
    Error_Show(string_s_DirectX_error_message_s_005422a4,&piStack_ed8,unsignedValue8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  integerValue2 = (**(CodePointer **)(*globalData_005ca0fc + 0x70))(globalData_005ca0fc,tStack_f08.hwnd);
  if (integerValue2 != 0) {
    Game_DataSymbolLoad(&piStack_ee0,string_Couldn_t_set_clipper_00543748);
    unsignedValue8 = DDraw_GetErrorString(integerValue2);
    Error_Show(string_s_DirectX_error_message_s_005422a4,&piStack_ee0,unsignedValue8);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  (**(CodePointer **)(*pointerValue4 + 8))(pointerValue4);
  if ((globalData_005ca114 != (int32_t *)0x0) &&
     (integerValue2 = (**(CodePointer **)(*globalData_005ca114 + 0x14))(globalData_005ca114), integerValue2 != 0)) {
    Game_DataSymbolLoad(&stackCodePointer_ee4,string_BeginScene_failed_00543734);
    unsignedValue8 = DDraw_GetErrorString(integerValue2);
    Error_Show(string_s_DirectX_error_message_s_005422a4,&stackCodePointer_ee4,unsignedValue8);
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
  integerValue2 = PeekMessageA(&tStack_f08,(HWND)0x0,0,0,0);
  while (integerValue2 != 0) {
    BVar9 = GetMessageA(&tStack_f08,(HWND)0x0,0,0);
    if (BVar9 != 0) {
      TranslateMessage(&tStack_f08);
      DispatchMessageA(&tStack_f08);
    }
    integerValue2 = PeekMessageA(&tStack_f08,(HWND)0x0,0,0,0);
  }
  FPU_SetTruncate();
  Direct3D_ResetLists();
  return;
}
