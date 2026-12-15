/*
 * Project I.G.I. (2000) - decompiled function 00494C50
 *
 * Name      : Direct3D_Blit
 * Module    : d3d
 * Signature : void Direct3D_Blit(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 0.625, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3D_Blit(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int16_t *shortPointer3;
  HWND pHVar4;
  int32_t integerValue5;
  int16_t *shortPointer6;
  uint32_t unsignedValue7;
  int32_t unaffectedRegister;
  uint32_t unaffectedRegister;
  uint32_t *unsignedPointer8;
  LPRECT lpRect;
  LPPOINT pointerValue9;
  int32_t *pointerValue10;
  int16_t *shortPointer11;
  LONG LStack_4b8;
  tagPOINT tStack_4b4;
  int32_t stackIntegerValue_4ac;
  int32_t stackIntegerValue_4a8;
  uint32_t stackUnsignedValue_4a4;
  uint32_t stackUnsignedValue_4a0;
  int32_t stackIntegerValue_49c;
  int32_t stackIntegerValue_498;
  uint32_t stackUnsignedValue_484;
  uint32_t stackUnsignedValue_480;
  uint32_t stackArray_47c [7];
  int16_t *stackShortPointer_460;
  uint32_t stackUnsignedValue_438;
  int32_t stackIntegerValue_434;
  int32_t stackIntegerValue_430;
  int32_t stackIntegerValue_42c;
  int32_t stackIntegerValue_428;
  int32_t stackIntegerValue_424;
  uint32_t stackUnsignedValue_41c;
  uint8_t stackArray_418 [16];
  uint8_t stackArray_408 [1032];

  if (*(int32_t *)(parameter1 + 0x24) == 0) {
    tStack_4b4.x = (LONG)globalData_005ca100;
  }
  else {
    tStack_4b4.x = (LONG)globalData_005ca0fc;
  }
  unsignedPointer8 = stackArray_47c;
  for (integerValue5 = 0x1f; integerValue5 != 0; integerValue5 = integerValue5 + -1) {
    *unsignedPointer8 = 0;
    unsignedPointer8 = unsignedPointer8 + 1;
  }
  stackIntegerValue_434 = 0x20;
  integerValue5 = (**(CodePointer **)(*(int32_t *)tStack_4b4.x + 0x54))(tStack_4b4.x);
  if (integerValue5 != 0) {
    Game_DataSymbolLoad(stackArray_408,string_Couldn_t_read_pixel_format_005422c4);
    unsignedValue2 = DDraw_GetErrorString(integerValue5);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_408,unsignedValue2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  unsignedValue7 = (uint32_t)(*(int32_t *)(parameter1 + 0x18) * stackIntegerValue_430) >> 3;
  Mem_PushMode(1);
  shortPointer3 = (int16_t *)Mem_Alloc(*(int32_t *)(parameter1 + 0x1c) * unsignedValue7,4);
  shortPointer11 = shortPointer3;
  if (((((stackUnsignedValue_438 & 0x40) == 0) || (stackIntegerValue_430 != 0x20)) || (stackIntegerValue_42c != 0xff0000)) ||
     ((stackIntegerValue_428 != 0xff00 || (stackIntegerValue_424 != 0xff)))) {
    if (((((stackUnsignedValue_438 & 0x40) != 0) && ((stackIntegerValue_430 == 0x10 && (stackIntegerValue_42c == 0xf800)))) &&
        (stackIntegerValue_428 == 0x7e0)) &&
       ((stackIntegerValue_424 == 0x1f && (integerValue5 = 0, 0 < *(int32_t *)(parameter1 + 0x1c) * *(int32_t *)(parameter1 + 0x18)))
       )) {
      shortPointer6 = shortPointer3;
      do {
        unsignedValue1 = *(uint32_t *)(*(int32_t *)(parameter1 + 0x20) + integerValue5 * 4);
        integerValue5 = integerValue5 + 1;
        *shortPointer6 = (((uint16_t)(unsignedValue1 >> 0x13) & 0x1f) * 0x40 + ((uint16_t)(unsignedValue1 >> 10) & 0x3f)) * 0x20
                  + ((uint16_t)(unsignedValue1 >> 3) & 0x1f);
        shortPointer6 = shortPointer6 + 1;
      } while (integerValue5 < *(int32_t *)(parameter1 + 0x1c) * *(int32_t *)(parameter1 + 0x18));
    }
  }
  else {
    integerValue5 = 0;
    if (0 < *(int32_t *)(parameter1 + 0x1c) * *(int32_t *)(parameter1 + 0x18)) {
      do {
        shortPointer11 = *(int16_t **)(*(int32_t *)(parameter1 + 0x20) + integerValue5 * 4);
        *(uint32_t *)(shortPointer3 + integerValue5 * 2) =
             ((((uint32_t)shortPointer11 >> 0x10 & 0xff) - 0x100) * 0x100 + ((uint32_t)shortPointer11 >> 8 & 0xff)) *
             0x100 + ((uint32_t)shortPointer11 & 0xff);
        integerValue5 = integerValue5 + 1;
      } while (integerValue5 < *(int32_t *)(parameter1 + 0x1c) * *(int32_t *)(parameter1 + 0x18));
    }
  }
  stackArray_47c[0] = *(uint32_t *)(parameter1 + 0x1c);
  stackArray_47c[1] = *(uint32_t *)(parameter1 + 0x18);
  stackUnsignedValue_484 = 0x7c;
  stackUnsignedValue_480 = 0x180f;
  stackUnsignedValue_41c = 0x1800;
  pointerValue10 = globalData_005ca10c;
  stackArray_47c[2] = unsignedValue7;
  stackShortPointer_460 = shortPointer3;
  integerValue5 = (**(CodePointer **)(*globalData_005ca10c + 0x18))(globalData_005ca10c,&stackUnsignedValue_484,&LStack_4b8,0);
  if (integerValue5 != 0) {
    Game_DataSymbolLoad(stackArray_418,string_Couldn_t_create_texture_surface_005422f0);
    unsignedValue2 = DDraw_GetErrorString(integerValue5);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_418,unsignedValue2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (*(int32_t *)(parameter1 + 0x24) == 0) {
    unaffectedRegister = 0;
    shortPointer11 = (int16_t *)0x0;
    LStack_4b8 = 0;
  }
  else {
    lpRect = (LPRECT)(stackArray_47c + -0x12);
    pHVar4 = (HWND)AppContext_GethWnd();
    GetClientRect(pHVar4,lpRect);
    pointerValue9 = (LPPOINT)(stackArray_47c + -0x12);
    pHVar4 = (HWND)AppContext_GethWnd();
    ClientToScreen(pHVar4,pointerValue9);
    pointerValue9 = (LPPOINT)(stackArray_47c + -0x10);
    pHVar4 = (HWND)AppContext_GethWnd();
    ClientToScreen(pHVar4,pointerValue9);
  }
  stackIntegerValue_49c = *(int32_t *)(parameter1 + 0x18);
  tStack_4b4.x = *(int32_t *)(parameter1 + 0x10) + unaffectedRegister;
  stackIntegerValue_498 = *(int32_t *)(parameter1 + 0x1c);
  tStack_4b4.y = *(int32_t *)(parameter1 + 0x14) + (int32_t)shortPointer11;
  stackIntegerValue_4a8 = tStack_4b4.y + stackIntegerValue_498;
  stackIntegerValue_4ac = tStack_4b4.x + stackIntegerValue_49c;
  stackUnsignedValue_4a4 = 0;
  stackUnsignedValue_4a0 = 0;
  (**(CodePointer **)(stackIntegerValue_434 + 0x14))(&stackIntegerValue_434,&tStack_4b4,unaffectedRegister,&stackUnsignedValue_4a4,0,0);
  (**(CodePointer **)(*pointerValue10 + 8))(pointerValue10);
  Mem_Free(shortPointer3);
  Mem_PopMode();
  return;
}
