/*
 * Project I.G.I. (2000) - decompiled function 004E7710
 *
 * Name      : TextWin_Print
 * Module    : menu
 * Signature : uint32_t TextWin_Print(int32_t *arg1, char *arg2)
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

uint32_t TextWin_Print(int32_t *arg1, char *arg2)
{
  int32_t iVal1;
  char cVal2;
  bool bVal3;
  uint32_t uVal4;
  int32_t iVal5;

  if (*arg1 == 0) {
    return;
  }
  do {
    if (arg2 == (char *)0x0) {
      return;
    }
    bVal3 = false;
    iVal5 = 0;
    cVal2 = *arg2;
    while (cVal2 != '\0') {
      if (cVal2 == '\n') {
        arg2[iVal5] = '\0';
        bVal3 = true;
        break;
      }
      iVal1 = iVal5 + 1;
      iVal5 = iVal5 + 1;
      cVal2 = arg2[iVal1];
    }
    Grid_Print(*arg1,arg2,arg1[6],arg1[7]);
    if (!bVal3) {
      uVal4 = 0xffffffff;
      break;
    }
    TextWin_NewLine(arg1,1);
    arg2 = arg2 + iVal5 + 1;
  } while( true );
  while( true ) {
    uVal4 = uVal4 - 1;
    cVal2 = *arg2;
    arg2 = arg2 + 1;
    if (cVal2 == '\0') break;
    if (uVal4 == 0) break;
  }
  TextWin_Advance(arg1,~uVal4 - 1);
  return;
}
