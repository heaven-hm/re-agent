/*
 * Project I.G.I. (2000) - decompiled function 004E7790
 *
 * Name      : TextWin_NewLine
 * Module    : menu
 * Signature : uint32_t TextWin_NewLine(int32_t *arg1, int32_t arg2)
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

uint32_t TextWin_NewLine(int32_t *arg1, int32_t arg2)
{
  int32_t iVal1;
  int32_t iVal2;

  if (arg2 != 0) {
    do {
      iVal1 = arg1[7];
      iVal2 = iVal1 + 1;
      arg1[6] = 0;
      arg1[7] = iVal2;
      if (*(int16_t *)(*arg1 + 6) <= iVal2) {
        arg1[7] = iVal1;
        TextWin_Scroll(arg1);
      }
      arg2 = arg2 + -1;
    } while (arg2 != 0);
  }
  return;
}
