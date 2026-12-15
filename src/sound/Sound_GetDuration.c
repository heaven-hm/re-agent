/*
 * Project I.G.I. (2000) - decompiled function 00496DB0
 *
 * Name      : Sound_GetDuration
 * Module    : sound
 * Signature : long double Sound_GetDuration(uint32_t parameter1,uint32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

long double Sound_GetDuration(uint32_t parameter1,uint32_t parameter2)
{
  int32_t integerValue1;

  if (globalData_006840e9 == '\0') {
    return (long double)0.0;
  }
  integerValue1 = Sound_Find(parameter1,parameter2);
  if (integerValue1 == 0) {
    return (long double)0.0;
  }
  return (long double)*(uint32_t *)(integerValue1 + 0x20) / (long double)*(int32_t *)(integerValue1 + 0x1c);
}
