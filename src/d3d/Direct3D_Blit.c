/*
 * Project I.G.I. (2000) - decompiled function 00494C50
 *
 * Name      : Direct3D_Blit
 * Module    : d3d
 * Signature : uint32_t Direct3D_Blit(int32_t arg1)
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

uint32_t Direct3D_Blit(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int16_t * sPtr3;
  HWND pHVar4;
  int32_t iVal5;
  int16_t * sPtr6;
  uint32_t uVal7;
  int32_t unaffESI;
  uint32_t unaffEDI;
  uint32_t * uPtr8;
  LPRECT lpRect;
  LPPOINT ptrVal9;
  int32_t * ptrVal10;
  int16_t * sPtr11;
  LONG LStack_4b8;
  tagPOINT tStack_4b4;
  int32_t stackI_4ac;
  int32_t stackI_4a8;
  uint32_t stackU_4a4;
  uint32_t stackU_4a0;
  int32_t stackI_49c;
  int32_t stackI_498;
  uint32_t stackU_484;
  uint32_t stackU_480;
  uint32_t stackArr_47c [7];
  int16_t * stackSPtr_460;
  uint32_t stackU_438;
  int32_t stackI_434;
  int32_t stackI_430;
  int32_t stackI_42c;
  int32_t stackI_428;
  int32_t stackI_424;
  uint32_t stackU_41c;
  uint8_t stackArr_418 [16];
  uint8_t stackArr_408 [1032];

  if (*(int32_t *)(arg1 + 0x24) == 0) {
    tStack_4b4.x = (LONG)globalData_005ca100;
  }
  else {
    tStack_4b4.x = (LONG)globalData_005ca0fc;
  }
  uPtr8 = stackArr_47c;
  for (iVal5 = 0x1f; iVal5 != 0; iVal5 = iVal5 + -1) {
    *uPtr8 = 0;
    uPtr8 = uPtr8 + 1;
  }
  stackI_434 = 0x20;
  iVal5 = (**(CodePointer **)(uintptr_t)(int64_t)((*(int32_t *)tStack_4b4.x + 0x54)))(tStack_4b4.x);
  if (iVal5 != 0) {
    Game_DataSymbolLoad(stackArr_408,string_Couldn_t_read_pixel_format_005422c4);
    uVal2 = DDraw_GetErrorString(iVal5);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_408,uVal2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uVal7 = (uint32_t)(*(int32_t *)(arg1 + 0x18) * stackI_430) >> 3;
  Mem_PushMode(1);
  sPtr3 = (int16_t *)Mem_Alloc(*(int32_t *)(arg1 + 0x1c) * uVal7,4);
  sPtr11 = sPtr3;
  if (((((stackU_438 & 0x40) == 0) || (stackI_430 != 0x20)) || (stackI_42c != 0xff0000)) ||
     ((stackI_428 != 0xff00 || (stackI_424 != 0xff)))) {
    if (((((stackU_438 & 0x40) != 0) && ((stackI_430 == 0x10 && (stackI_42c == 0xf800)))) &&
        (stackI_428 == 0x7e0)) &&
       ((stackI_424 == 0x1f && (iVal5 = 0, 0 < *(int32_t *)(arg1 + 0x1c) * *(int32_t *)(arg1 + 0x18)))
       )) {
      sPtr6 = sPtr3;
      do {
        uVal1 = *(uint32_t *)(*(int32_t *)(arg1 + 0x20) + iVal5 * 4);
        iVal5 = iVal5 + 1;
        *sPtr6 = (((uint16_t)(uVal1 >> 0x13) & 0x1f) * 0x40 + ((uint16_t)(uVal1 >> 10) & 0x3f)) * 0x20
                  + ((uint16_t)(uVal1 >> 3) & 0x1f);
        sPtr6 = sPtr6 + 1;
      } while (iVal5 < *(int32_t *)(arg1 + 0x1c) * *(int32_t *)(arg1 + 0x18));
    }
  }
  else {
    iVal5 = 0;
    if (0 < *(int32_t *)(arg1 + 0x1c) * *(int32_t *)(arg1 + 0x18)) {
      do {
        sPtr11 = *(int16_t **)(*(int32_t *)(arg1 + 0x20) + iVal5 * 4);
        *(uint32_t *)(sPtr3 + iVal5 * 2) =
             ((((uint32_t)sPtr11 >> 0x10 & 0xff) - 0x100) * 0x100 + ((uint32_t)sPtr11 >> 8 & 0xff)) *
             0x100 + ((uint32_t)sPtr11 & 0xff);
        iVal5 = iVal5 + 1;
      } while (iVal5 < *(int32_t *)(arg1 + 0x1c) * *(int32_t *)(arg1 + 0x18));
    }
  }
  stackArr_47c[0] = *(uint32_t *)(arg1 + 0x1c);
  stackArr_47c[1] = *(uint32_t *)(arg1 + 0x18);
  stackU_484 = 0x7c;
  stackU_480 = 0x180f;
  stackU_41c = 0x1800;
  ptrVal10 = globalData_005ca10c;
  stackArr_47c[2] = uVal7;
  stackSPtr_460 = sPtr3;
  iVal5 = (**(CodePointer **)(*globalData_005ca10c + 0x18))(globalData_005ca10c,&stackU_484,&LStack_4b8,0);
  if (iVal5 != 0) {
    Game_DataSymbolLoad(stackArr_418,string_Couldn_t_create_texture_surface_005422f0);
    uVal2 = DDraw_GetErrorString(iVal5);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_418,uVal2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (*(int32_t *)(arg1 + 0x24) == 0) {
    unaffESI = 0;
    sPtr11 = (int16_t *)0x0;
    LStack_4b8 = 0;
  }
  else {
    lpRect = (LPRECT)(stackArr_47c + -0x12);
    pHVar4 = (HWND)AppContext_GethWnd();
    GetClientRect(pHVar4,lpRect);
    ptrVal9 = (LPPOINT)(stackArr_47c + -0x12);
    pHVar4 = (HWND)AppContext_GethWnd();
    ClientToScreen(pHVar4,ptrVal9);
    ptrVal9 = (LPPOINT)(stackArr_47c + -0x10);
    pHVar4 = (HWND)AppContext_GethWnd();
    ClientToScreen(pHVar4,ptrVal9);
  }
  stackI_49c = *(int32_t *)(arg1 + 0x18);
  tStack_4b4.x = *(int32_t *)(arg1 + 0x10) + unaffESI;
  stackI_498 = *(int32_t *)(arg1 + 0x1c);
  tStack_4b4.y = *(int32_t *)(arg1 + 0x14) + (int32_t)sPtr11;
  stackI_4a8 = tStack_4b4.y + stackI_498;
  stackI_4ac = tStack_4b4.x + stackI_49c;
  stackU_4a4 = 0;
  stackU_4a0 = 0;
  (**(CodePointer **)(stackI_434 + 0x14))(&stackI_434,&tStack_4b4,unaffEDI,&stackU_4a4,0,0);
  (**(CodePointer **)(*ptrVal10 + 8))(ptrVal10);
  Mem_Free(sPtr3);
  Mem_PopMode();
  return;
}
