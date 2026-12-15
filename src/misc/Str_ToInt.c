/*
 * Project I.G.I. (2000) - decompiled function 00517510
 *
 * Name      : Str_ToInt
 * Module    : misc
 * Signature : int32_t Str_ToInt(char *arg1)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t Str_ToInt(char *arg1)
{
  uint8_t bVal1;
  int32_t iVal2;

  if (*arg1 != '$') {
    if ((*arg1 != '0') || ((arg1[1] != 'x' && (arg1[1] != 'X')))) {
      iVal2 = Unresolved_004A5490(arg1);
      return iVal2;
    }
    arg1 = arg1 + 1;
  }
  iVal2 = 0;
  bVal1 = arg1[1];
  while (bVal1 != 0) {
    if ((char)bVal1 < ':') {
      iVal2 = iVal2 * 0x10 + (bVal1 & 0xf);
    }
    else {
      iVal2 = iVal2 * 0x10 + 9 + (bVal1 & 0xf);
    }
    bVal1 = arg1[2];
    arg1 = arg1 + 1;
  }
  return iVal2;
}
