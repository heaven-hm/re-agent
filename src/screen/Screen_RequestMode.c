/*
 * Project I.G.I. (2000) - decompiled function 004E7540
 *
 * Name      : Screen_RequestMode
 * Module    : screen
 * Signature : uint32_t Screen_RequestMode(uint32_t *arg1, uint32_t arg2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "screen.h"

uint32_t Screen_RequestMode(uint32_t *arg1, uint32_t arg2)
{
  int32_t iVal1;
  uint32_t * uPtr2;

  if (globalData_00a5ea65 != '\0') {
    return 0;
  }
  uPtr2 = &globalData_00a5e620;
  for (iVal1 = 0x47; iVal1 != 0; iVal1 = iVal1 + -1) {
    *uPtr2 = *arg1;
    arg1 = arg1 + 1;
    uPtr2 = uPtr2 + 1;
  }
  globalData_00a5ea64 = arg2;
  globalData_00a5ea65 = 1;
  return 1;
}
