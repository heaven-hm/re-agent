/*
 * Project I.G.I. (2000) - decompiled function 00469030
 *
 * Name      : ComputerObjectives_OnTab
 * Module    : menu
 * Signature : uint32_t ComputerObjectives_OnTab(uint32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ComputerObjectives_OnTab(uint32_t arg1, int32_t *arg2)
{
  uint32_t uVal1;

  uVal1 = ComputerMenu_GetPressed();
  if ((uVal1 & 0x10) != 0) {
    if (*arg2 == 1) {
      ComputerMenu_SetScreen(1);
    }
    else if (*arg2 == 2) {
      ComputerMenu_SetScreen(3);
      return;
    }
  }
  return;
}
