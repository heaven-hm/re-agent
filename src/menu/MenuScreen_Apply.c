/*
 * Project I.G.I. (2000) - decompiled function 00422300
 *
 * Name      : MenuScreen_Apply
 * Module    : menu
 * Signature : void MenuScreen_Apply(MenuScreen * menuScreen)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuScreen_Apply(MenuScreen * menuScreen)
{
  int32_t milliseconds = (int32_t)igi_guest_addr((const void *)(menuScreen));
  int32_t * ptrVal1;
  char expr;
  uint32_t uintValue3;
  int32_t saveEvent;
  uint32_t * uintPtr5;

  expr = VarString_HasExpr((VarString *)(uintptr_t)(milliseconds + 0x14c));
  if (expr != '\0') {
    VarString_EvalReal((VarString *)(uintptr_t)(milliseconds + 0x14c), (Task *)(uintptr_t)(milliseconds));
  }
  uintPtr5 = *(uint32_t **)(milliseconds + 8);
  if ((*uintPtr5 != 0) && (uintPtr5 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr5;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      saveEvent = MenuWindow_GetSaveEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[saveEvent * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[saveEvent * 0x180 + (uint32_t)(uint16_t)uintPtr5[7]])(uintPtr5);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr5 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr5 != (uint32_t *)0x0);
  }
  return;

}
