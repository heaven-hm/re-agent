/*
 * Project I.G.I. (2000) - decompiled function 00491D40
 *
 * Name      : Display_GetAspect
 * Module    : display
 * Signature : long double Display_GetAspect(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

long double Display_GetAspect(void)
{
  int32_t mode;
  int32_t mode2;

  mode = Display_GetMode();
  mode = *(int32_t *)(mode + 4);
  mode2 = Display_GetMode();
  return ((long double)*(int32_t *)(mode2 + 8) * (long double)4.0) / ((long double)mode * (long double)3.0);
}
