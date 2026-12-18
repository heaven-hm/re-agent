/*
 * Project I.G.I. (2000) - decompiled function 00494C50
 *
 * Name      : Direct3D_Blit
 * Module    : d3d
 * Signature : void Direct3D_Blit(BlitArgs * blitArgs)
 * Evidence  : CFG gate PASS, structural score 0.625, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3D_Blit(BlitArgs * blitArgs)
{
  int32_t valueA = (int32_t)igi_guest_addr((const void *)(blitArgs));
  uint32_t uintValue1;
  uint32_t errorString;
  int16_t * alloc;
  HWND hWnd;
  int32_t intValue5;
  int16_t * shortPtr6;
  uint32_t uintValue7;
  int32_t unaffESI;
  uint32_t unaffEDI;
  uint32_t * uintPtr8;
  LPRECT lpRect;
  LPPOINT ptrVal9;
  int32_t * ptrVal10;
  int16_t * shortPtr11;
  LONG LStack_4b8;
  tagPOINT tStack_4b4;
  int32_t stackInt_4ac;
  int32_t stackInt_4a8;
  uint32_t stackUint_4a4;
  uint32_t stackUint_4a0;
  int32_t stackInt_49c;
  int32_t stackInt_498;
  uint32_t stackUint_484;
  uint32_t stackUint_480;
  uint32_t stackBytes_47c [7];
  int16_t * stackShortPtr_460;
  uint32_t stackUint_438;
  int32_t stackInt_434;
  int32_t stackInt_430;
  int32_t stackInt_42c;
  int32_t stackInt_428;
  int32_t stackInt_424;
  uint32_t stackUint_41c;
  uint8_t stackBytes_418 [16];
  uint8_t stackBytes_408 [1032];

  if (*(int32_t *)(valueA + 0x24) == 0) {
    tStack_4b4.x = (LONG)globalData_005ca100;
  }
  else {
    tStack_4b4.x = (LONG)globalData_005ca0fc;
  }
  uintPtr8 = stackBytes_47c;
  for (intValue5 = 0x1f; intValue5 != 0; intValue5 = intValue5 + -1) {
    *uintPtr8 = 0;
    uintPtr8 = uintPtr8 + 1;
  }
  stackInt_434 = 0x20;
  intValue5 = (**(CodePointer **)(uintptr_t)(int64_t)((*(int32_t *)tStack_4b4.x + 0x54)))(tStack_4b4.x);
  if (intValue5 != 0) {
    Game_DataSymbolLoad(stackBytes_408,string_Couldn_t_read_pixel_format_005422c4);
    errorString = DDraw_GetErrorString(intValue5);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_408, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uintValue7 = (uint32_t)(*(int32_t *)(valueA + 0x18) * stackInt_430) >> 3;
  Mem_PushMode(1);
  alloc = (int16_t *)Mem_Alloc(*(int32_t *)(valueA + 0x1c) * uintValue7,4);
  shortPtr11 = alloc;
  if (((((stackUint_438 & 0x40) == 0) || (stackInt_430 != 0x20)) || (stackInt_42c != 0xff0000)) ||
     ((stackInt_428 != 0xff00 || (stackInt_424 != 0xff)))) {
    if (((((stackUint_438 & 0x40) != 0) && ((stackInt_430 == 0x10 && (stackInt_42c == 0xf800)))) &&
        (stackInt_428 == 0x7e0)) &&
       ((stackInt_424 == 0x1f && (intValue5 = 0, 0 < *(int32_t *)(valueA + 0x1c) * *(int32_t *)(valueA + 0x18)))
       )) {
      shortPtr6 = alloc;
      do {
        uintValue1 = *(uint32_t *)(*(int32_t *)(valueA + 0x20) + intValue5 * 4);
        intValue5 = intValue5 + 1;
        *shortPtr6 = (((uint16_t)(uintValue1 >> 0x13) & 0x1f) * 0x40 + ((uint16_t)(uintValue1 >> 10) & 0x3f)) * 0x20
                  + ((uint16_t)(uintValue1 >> 3) & 0x1f);
        shortPtr6 = shortPtr6 + 1;
      } while (intValue5 < *(int32_t *)(valueA + 0x1c) * *(int32_t *)(valueA + 0x18));
    }
  }
  else {
    intValue5 = 0;
    if (0 < *(int32_t *)(valueA + 0x1c) * *(int32_t *)(valueA + 0x18)) {
      do {
        shortPtr11 = *(int16_t **)(*(int32_t *)(valueA + 0x20) + intValue5 * 4);
        *(uint32_t *)(alloc + intValue5 * 2) =
             ((((uint32_t)shortPtr11 >> 0x10 & 0xff) - 0x100) * 0x100 + ((uint32_t)shortPtr11 >> 8 & 0xff)) *
             0x100 + ((uint32_t)shortPtr11 & 0xff);
        intValue5 = intValue5 + 1;
      } while (intValue5 < *(int32_t *)(valueA + 0x1c) * *(int32_t *)(valueA + 0x18));
    }
  }
  stackBytes_47c[0] = *(uint32_t *)(valueA + 0x1c);
  stackBytes_47c[1] = *(uint32_t *)(valueA + 0x18);
  stackUint_484 = 0x7c;
  stackUint_480 = 0x180f;
  stackUint_41c = 0x1800;
  ptrVal10 = globalData_005ca10c;
  stackBytes_47c[2] = uintValue7;
  stackShortPtr_460 = alloc;
  intValue5 = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca10c)) + 0x18))(globalData_005ca10c,&stackUint_484,&LStack_4b8,0);
  if (intValue5 != 0) {
    Game_DataSymbolLoad(stackBytes_418,string_Couldn_t_create_texture_surface_005422f0);
    errorString = DDraw_GetErrorString(intValue5);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_418, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (*(int32_t *)(valueA + 0x24) == 0) {
    unaffESI = 0;
    shortPtr11 = (int16_t *)0x0;
    LStack_4b8 = 0;
  }
  else {
    lpRect = (LPRECT)(stackBytes_47c + -0x12);
    hWnd = (HWND)AppContext_GethWnd();
    GetClientRect(hWnd,lpRect);
    ptrVal9 = (LPPOINT)(stackBytes_47c + -0x12);
    hWnd = (HWND)AppContext_GethWnd();
    ClientToScreen(hWnd,ptrVal9);
    ptrVal9 = (LPPOINT)(stackBytes_47c + -0x10);
    hWnd = (HWND)AppContext_GethWnd();
    ClientToScreen(hWnd,ptrVal9);
  }
  stackInt_49c = *(int32_t *)(valueA + 0x18);
  tStack_4b4.x = *(int32_t *)(valueA + 0x10) + unaffESI;
  stackInt_498 = *(int32_t *)(valueA + 0x1c);
  tStack_4b4.y = *(int32_t *)(valueA + 0x14) + (int32_t)shortPtr11;
  stackInt_4a8 = tStack_4b4.y + stackInt_498;
  stackInt_4ac = tStack_4b4.x + stackInt_49c;
  stackUint_4a4 = 0;
  stackUint_4a0 = 0;
  (**(CodePointer **)(stackInt_434 + 0x14))(&stackInt_434,&tStack_4b4,unaffEDI,&stackUint_4a4,0,0);
  (**(CodePointer **)(*ptrVal10 + 8))(ptrVal10);
  Mem_Free((void *)(uintptr_t)(alloc));
  Mem_PopMode();
  return;

}
