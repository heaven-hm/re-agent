/*
 * Project I.G.I. (2000) - decompiled function 00504A90
 *
 * Name      : AreaActivate_RemoveCriteria
 * Module    : world
 * Signature : void AreaActivate_RemoveCriteria(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void AreaActivate_RemoveCriteria(uint32_t parameter1)
{
  int32_t integerValue1;

  integerValue1 = 0;
  for (; (parameter1 & 1) == 0; parameter1 = (int32_t)parameter1 >> 1) {
    integerValue1 = integerValue1 + 1;
  }
  (&globalData_00a7a640)[integerValue1 * 0xc] = 0;
  Script_UnregisterSymbol((&globalData_00a7a644)[integerValue1 * 3]);
  return;
}
