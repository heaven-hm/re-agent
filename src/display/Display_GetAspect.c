/*
 * Project I.G.I. (2000) - decompiled function 00491D40
 *
 * Name      : Display_GetAspect
 * Module    : display
 * Signature : long double Display_GetAspect(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

long double Display_GetAspect(void)
{
  int32_t integerValue1;
  int32_t integerValue2;

  integerValue1 = Display_GetActiveMode();
  integerValue1 = *(int32_t *)(integerValue1 + 4);
  integerValue2 = Display_GetActiveMode();
  return ((long double)*(int32_t *)(integerValue2 + 8) * (long double)4.0) / ((long double)integerValue1 * (long double)3.0);
}
