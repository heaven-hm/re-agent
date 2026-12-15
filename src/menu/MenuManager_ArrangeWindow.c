/*
 * Project I.G.I. (2000) - decompiled function 00417660
 *
 * Name      : MenuManager_ArrangeWindow
 * Module    : menu
 * Signature : void MenuManager_ArrangeWindow(uint32_t parameter1,int32_t parameter2)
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

void MenuManager_ArrangeWindow(uint32_t parameter1,int32_t parameter2)
{
  int32_t integerValue1;

  if (parameter2 != 0) {
    integerValue1 = MenuWindow_GetArrangeEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[integerValue1 * 0x180 + (uint32_t)*(uint16_t *)(parameter2 + 0x1c)])(parameter2);
  }
  return;
}
