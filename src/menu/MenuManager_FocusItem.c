/*
 * Project I.G.I. (2000) - decompiled function 00418FE0
 *
 * Name      : MenuManager_FocusItem
 * Module    : menu
 * Signature : uint32_t MenuManager_FocusItem(int32_t arg1, int32_t arg2)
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

uint32_t MenuManager_FocusItem(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t * ptrVal2;

  iVal1 = 0;
  if (0 < *(int32_t *)(arg1 + 0xbc)) {
    ptrVal2 = (int32_t *)(arg1 + 0x3c);
    while (*ptrVal2 != arg2) {
      iVal1 = iVal1 + 1;
      ptrVal2 = ptrVal2 + 1;
      if (*(int32_t *)(arg1 + 0xbc) <= iVal1) {
        return;
      }
    }
    if (*(int32_t *)(arg1 + 0xc0) != iVal1) {
      MenuManager_SetFocus(arg1,iVal1);
      Sound_PlayName(string_menu_high_00539a70,0,0);
    }
  }
  return;
}
