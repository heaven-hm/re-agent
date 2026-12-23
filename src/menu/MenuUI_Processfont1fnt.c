/*
 * Project I.G.I. (2000) - decompiled function 0041A410
 *
 * Name      : MenuUI_Processfont1fnt
 * Module    : menu
 * Signature : uint32_t MenuUI_Processfont1fnt(int32_t param1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuUI_Processfont1fnt(int32_t param1)
{
  int32_t * ptrVal1;
  uint32_t uintValue2;
  int32_t updateTextEvent;
  uint32_t string;
  uint32_t * uintPtr5;
  int32_t intValue6;
  int32_t intValue7;

  uintPtr5 = *(uint32_t **)(param1 + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue2 = 0;
      }
      else {
        uintValue2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      updateTextEvent = MenuWindow_GetUpdateTextEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[updateTextEvent * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[updateTextEvent * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]])(uintPtr5);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  if ((*(int32_t *)(param1 + 0x44) != 0) && (updateTextEvent = 0, 0 < *(int32_t *)(param1 + 0x5c))) {
    intValue7 = 0;
    do {
      intValue6 = *(int32_t *)(param1 + 0x58) + intValue7;
      if (*(int32_t *)(intValue6 + 0x18) == 0) {
        *(uint32_t *)(intValue6 + 0x20) = *(uint32_t *)(intValue6 + 0x1c);
      }
      else {
        string = MenuManager_GetString((MenuManager *)(uintptr_t)(*(uint32_t *)(param1 + 0x44)), (const char *)(uintptr_t)(*(uint32_t *)(intValue6 + 0x1c)));
        *(uint32_t *)(intValue6 + 0x20) = string;
      }
      updateTextEvent = updateTextEvent + 1;
      intValue7 = intValue7 + 0x24;
    } while (updateTextEvent < *(int32_t *)(param1 + 0x5c));
  }
  return 0;
}
