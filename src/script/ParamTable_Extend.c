/*
 * Project I.G.I. (2000) - decompiled function 004F1980
 *
 * Name      : ParamTable_Extend
 * Module    : script
 * Signature : ParamTable * ParamTable_Extend(ParamTable * paramTable, int intValue)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "script.h"

ParamTable * ParamTable_Extend(ParamTable * paramTable, int intValue)
{
  uint32_t * base = (uint32_t *)igi_ptr((uintptr_t)(paramTable));
  int32_t extra = (int32_t)(intValue);
  uint32_t * uintPtr1;
  int32_t index;
  uint32_t * uintPtr3;
  uint32_t * uintPtr4;

  uintPtr1 = (uint32_t *)ParamTable_New((int)(*base + extra));
  uintPtr3 = (uint32_t *)base[2];
  uintPtr4 = (uint32_t *)uintPtr1[2];
  for (index = (*base & 0xfffffff) << 2; index != 0; index = index + -1) {
    *uintPtr4 = *uintPtr3;
    uintPtr3 = uintPtr3 + 1;
    uintPtr4 = uintPtr4 + 1;
  }
  for (index = 0; index != 0; index = index + -1) {
    *(uint8_t *)uintPtr4 = *(uint8_t *)uintPtr3;
    uintPtr3 = (uint32_t *)((int32_t)uintPtr3 + 1);
    uintPtr4 = (uint32_t *)((int32_t)uintPtr4 + 1);
  }
  *uintPtr1 = *base;
  return (ParamTable *)igi_guest_ptr((uint32_t)(0));

}
