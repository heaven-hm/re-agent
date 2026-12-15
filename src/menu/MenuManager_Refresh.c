/*
 * Project I.G.I. (2000) - decompiled function 00417590
 *
 * Name      : MenuManager_Refresh
 * Module    : menu
 * Signature : uint32_t MenuManager_Refresh(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuManager_Refresh(int32_t arg1, int32_t arg2)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t * uPtr5;

  if (arg2 == 0) {
    iVal3 = *(int32_t *)(arg1 + 0x30);
    iVal4 = MenuWindow_GetUpdateTextEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)] != (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)*(uint16_t *)(iVal3 + 0x1c)])(iVal3);
    }
  }
  else {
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
      MenuManager_ArrangeWindow(arg1,*(uint32_t *)(arg1 + 0x30));
      return;
    }
  }
  MenuManager_ArrangeWindow(arg1,*(uint32_t *)(arg1 + 0x30));
  return;
}
