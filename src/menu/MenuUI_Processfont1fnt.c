/*
 * Project I.G.I. (2000) - decompiled function 0041A410
 *
 * Name      : MenuUI_Processfont1fnt
 * Module    : menu
 * Signature : uint32_t MenuUI_Processfont1fnt(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuUI_Processfont1fnt(int32_t arg1)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  int32_t iVal6;
  int32_t iVal7;

  uPtr5 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal2 = 0;
      }
      else {
        uVal2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal3 = MenuWindow_GetUpdateTextEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)(uint16_t)uPtr5[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal3 * 0x180 + (uint32_t)(uint16_t)uPtr5[7]])(uPtr5);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr5 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(arg1 + 0x44) != 0) && (iVal3 = 0, 0 < *(int32_t *)(arg1 + 0x5c))) {
    iVal7 = 0;
    do {
      iVal6 = *(int32_t *)(arg1 + 0x58) + iVal7;
      if (*(int32_t *)(iVal6 + 0x18) == 0) {
        *(uint32_t *)(iVal6 + 0x20) = *(uint32_t *)(iVal6 + 0x1c);
      }
      else {
        uVal4 = MenuManager_GetString(*(uint32_t *)(arg1 + 0x44),*(uint32_t *)(iVal6 + 0x1c));
        *(uint32_t *)(iVal6 + 0x20) = uVal4;
      }
      iVal3 = iVal3 + 1;
      iVal7 = iVal7 + 0x24;
    } while (iVal3 < *(int32_t *)(arg1 + 0x5c));
  }
  return;
}
