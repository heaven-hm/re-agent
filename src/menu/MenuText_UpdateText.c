/*
 * Project I.G.I. (2000) - decompiled function 00420BC0
 *
 * Name      : MenuText_UpdateText
 * Module    : menu
 * Signature : uint32_t MenuText_UpdateText(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t MenuText_UpdateText(int32_t arg1)
{
  int32_t * ptrVal1;
  uint32_t uVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;

  *(uint32_t *)(arg1 + 0x28) = 0;
  *(uint32_t *)(arg1 + 0x2c) = 0;
  if ((*(int32_t *)(arg1 + 0x44) != 0) && (*(int32_t *)(arg1 + 0x114) != 0)) {
    uVal2 = MenuManager_GetString(*(int32_t *)(arg1 + 0x44),arg1 + 0x54);
    Text_SetString(*(uint32_t *)(arg1 + 0x114),uVal2);
    uVal2 = Text_GetWidth(*(uint32_t *)(arg1 + 0x114));
    *(uint32_t *)(arg1 + 0x28) = uVal2;
    uVal2 = Text_GetHeight(*(uint32_t *)(arg1 + 0x114));
    *(uint32_t *)(arg1 + 0x2c) = uVal2;
  }
  uPtr5 = *(uint32_t **)(arg1 + 8);
  if ((*uPtr5 != 0) && (uPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uVal3 = 0;
      }
      else {
        uVal3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      iVal4 = MenuWindow_GetUpdateTextEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)(uint16_t)uPtr5[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[iVal4 * 0x180 + (uint32_t)(uint16_t)uPtr5[7]])(uPtr5);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uPtr5 != (uint32_t *)0x0);
  }
  return;
}
