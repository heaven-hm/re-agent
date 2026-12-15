/*
 * Project I.G.I. (2000) - decompiled function 00468DE0
 *
 * Name      : ComputerLog_Add
 * Module    : menu
 * Signature : uint32_t ComputerLog_Add(uint32_t arg1)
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

uint32_t ComputerLog_Add(uint32_t arg1)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  iVal1 = globalData_005bdd6c;
  if (globalData_005bdd6c < 0x32) {
    (&globalData_005bdc9c)[globalData_005bdd6c] = arg1;
    globalData_005bdd6c = globalData_005bdd6c + 1;
    return;
  }
  uPtr2 = &globalData_005bdc9c;
  do {
    *uPtr2 = uPtr2[1];
    uPtr2 = uPtr2 + 1;
  } while ((int32_t)uPtr2 < 0x5bdd60);
  *(uint32_t *)(&globalData_005bdc98 + iVal1 * 2) = arg1;
  return;
}
